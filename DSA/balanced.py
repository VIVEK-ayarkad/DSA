'''program to check if a given expression has balanced parenthesis using a stack.The expression can contain the following types of parenthesi:(),{},[].the program should return true if the parenthesis are balanced and false otherwise'''

def balanced(expression):
    stack = []
    pairs = {')': '(', '}': '{', ']': '['}

    for char in expression:
        if char in "({[":
            stack.append(char)
        elif char in ")}]":
            if not stack or stack[-1] != pairs[char]:
                return False
            stack.pop()

    return len(stack) == 0

expr = input("Enter the expression:")
print(balanced(expr)) 