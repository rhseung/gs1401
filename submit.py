import argparse
import json
import subprocess
import pyperclip
from pathlib import Path, PurePosixPath

if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Auto Submit")
    parser.add_argument("lab_dir", help="path of lab directory to submit")

    args = parser.parse_args()
    with open("security.json") as f:
        security = json.load(f)

    student_id = f"s{security['id']}"
    class_number = security['class_number']

    # ex. /Users/rhseung/Documents/GitHub/c/Lab7
    local_dir_path = Path(args.lab_dir)
    # ex. /home/s2025/s20255070/Lab7
    remote_dir_path = PurePosixPath(f"/home/{student_id[:5]}/{student_id}/{local_dir_path.name}")

    if not local_dir_path.is_dir():
        raise NameError(f"{local_dir_path}는 디렉토리여야 합니다.")
    elif not any(f.suffix == '.c' for f in local_dir_path.iterdir()):
        raise NameError(f"{local_dir_path}에는 .c 파일이 없습니다.")

    print("ssh running...")
    subprocess.run(["ssh", f"{student_id}@cse.gist.ac.kr", f"mkdir -p {remote_dir_path}"])

    print("scp running...")
    subprocess.run(["scp", "-r", str(local_dir_path), f"{student_id}@cse.gist.ac.kr:{remote_dir_path.parent}"])

    print("\nsubmitting...")
    cmd = (f"cd {remote_dir_path.name} && "
           f"~gs1401/bin/submit {local_dir_path.name}_{class_number} "
           f"{' '.join(f.name for f in local_dir_path.iterdir() if f.suffix == '.c')} && "
           f"~gs1401/bin/submit -check")
    pyperclip.copy(cmd)
    print(cmd)
