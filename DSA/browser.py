
'''program to simulate browser history using stack.implement the following operations:
visit a new page:push the url of the new page onto the stack
back:pop the top url from the stack and return it as the current page
current page :return the url of the current page without modifying stack'''

stack = []
def visit(url):
	stack.append(url)

def back():
    if stack:
        stack.pop()
    if stack:
        return stack[-1]
    else:
        return "No current page"

def current_page():
        if stack:
            return stack[-1]
        else:
            return "No current page"








while True:
	print("1.Visit 2.Back 3.Current Page 4.Exit")
	ch = input("Enter choice: ")

	if ch == "1":
		visit(input("Enter url: "))
	elif ch == "2":
		print(back())
	elif ch == "3":
		print(current_page())
	elif ch == "4":
		break
	else:
		print("Invalid choice")
