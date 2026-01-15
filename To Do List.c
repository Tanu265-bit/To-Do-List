
tasks = []

def show_menu():
    print("\n========== TO-DO LIST ==========")
    print("1. Add Task")
    print("2. View Tasks")
    print("3. Mark Task as Done")
    print("4. Delete Task")
    print("5. Exit")

def add_task():
    task = input("Enter task: ").strip()
    if task == "":
        print("❌ Task cannot be empty!")
        return
    tasks.append({"task": task, "done": False})
    print("✅ Task added successfully!")

def view_tasks():
    if len(tasks) == 0:
        print("\n📌 No tasks available.")
        return

    print("\n------ Your Tasks ------")
    for i, t in enumerate(tasks, start=1):
        status = "✅ Done" if t["done"] else "❌ Not Done"
        print(f"{i}. {t['task']}  [{status}]")

def mark_done():
    view_tasks()
    if len(tasks) == 0:
        return

    try:
        num = int(input("Enter task number to mark as done: "))
        if num < 1 or num > len(tasks):
            print("❌ Invalid task number!")
            return
        tasks[num - 1]["done"] = True
        print("✅ Task marked as done!")
    except ValueError:
        print("❌ Please enter a valid number!")

def delete_task():
    view_tasks()
    if len(tasks) == 0:
        return

    try:
        num = int(input("Enter task number to delete: "))
        if num < 1 or num > len(tasks):
            print("❌ Invalid task number!")
            return
        deleted = tasks.pop(num - 1)
        print(f"✅ Deleted task: {deleted['task']}")
    except ValueError:
        print("❌ Please enter a valid number!")

def main():
    while True:
        show_menu()
        choice = input("Enter your choice: ").strip()

        if choice == "1":
            add_task()
        elif choice == "2":
            view_tasks()
        elif choice == "3":
            mark_done()
        elif choice == "4":
            delete_task()
        elif choice == "5":
            print("Exiting... Thank you!")
            break
        else:
            print("❌ Invalid choice! Try again.")

main()
