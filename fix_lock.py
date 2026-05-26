import os
lock_path = os.path.join(os.path.dirname(os.path.abspath(__file__)), ".git", "index.lock")
if os.path.exists(lock_path):
    os.remove(lock_path)
    print("lock removed")
else:
    print("lock not found")
