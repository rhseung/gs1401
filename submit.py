import argparse
import paramiko
import json
from scp import SCPClient
from pathlib import Path, PurePosixPath

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Auto Submit")
    parser.add_argument("local_file_path", help="path of local file to submit")

    args = parser.parse_args()
    with open("security.json") as f:
        security = json.load(f)

    student_id = f"s{security['id']}"
    passwd = security['passwd']
    class_number = security['class_number']

    local_file_path = Path(args.local_file_path)
    remote_dir_path = PurePosixPath(f"/home/{student_id[:5]}/{student_id}")
    print(f"{local_file_path} => {remote_dir_path}")

    if local_file_path.suffix != ".c":
        raise NameError(f"{local_file_path} should be C file")

    ssh = paramiko.SSHClient()
    ssh.set_missing_host_key_policy(paramiko.AutoAddPolicy())
    ssh.connect("cse.gist.ac.kr", username=student_id, password=passwd)

    scp = SCPClient(ssh.get_transport())
    scp.put(str(local_file_path), str(remote_dir_path))

    file_name: str = local_file_path.name
    lab_number = int(file_name.split('_')[0][2:])
    print(f"~gs1401/bin/submit/ Lab{lab_number}_{class_number} {file_name}")
    ssh.exec_command(f"~gs1401/bin/submit/ Lab{lab_number}_{class_number} {file_name}")

    stdin, stdout, stderr = ssh.exec_command("~gs1401/bin/submit -check")
    print(stdout.read().decode())

    print("Submitted!")

    scp.close()
    ssh.close()
