import argparse
import paramiko
import json
from scp import SCPClient
from pathlib import Path, PurePosixPath

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Auto Submit")
    parser.add_argument("lab_dir", help="path of lab directory to submit")

    args = parser.parse_args()
    with open("security.json") as f:
        security = json.load(f)

    student_id = f"s{security['id']}"
    passwd = security['passwd']
    class_number = security['class_number']

    local_dir_path = Path(args.lab_dir)
    remote_dir_path = PurePosixPath(f"/home/{student_id[:5]}/{student_id}/{local_dir_path.name}")

    if not local_dir_path.is_dir():
        raise NameError(f"{local_dir_path} should be directory")
    elif not all(f.suffix == '.c' for f in local_dir_path.iterdir()):
        raise NameError(f"{local_dir_path} should be directory of C files")

    ssh = paramiko.SSHClient()
    ssh.set_missing_host_key_policy(paramiko.AutoAddPolicy())
    ssh.connect("cse.gist.ac.kr", username=student_id, password=passwd)

    scp = SCPClient(ssh.get_transport())
    ssh.exec_command(f"mkdir {local_dir_path.name}")

    remote_files = []
    for local_f in local_dir_path.iterdir():
        remote_f = PurePosixPath(local_dir_path.name) / local_f.name
        remote_files.append(remote_f)
        print(f"{local_f} => {remote_f}")
        scp.put(str(local_f), str(remote_f))

    print()
    cmd = f"~gs1401/bin/submit/ {local_dir_path.name}_{class_number} {' '.join(map(str, remote_files))}"
    print(cmd)
    ssh.exec_command(cmd)

    stdin, stdout, stderr = ssh.exec_command("~gs1401/bin/submit -check")
    print(stdout.read().decode())

    print("Submitted!")

    scp.close()
    ssh.close()
