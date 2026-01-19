import random

def give_output(user,computer):
    if user == computer:
        return None
    
    # water vs Gun:
    if user == "w" and computer == "g":
        return True
    if user == "g" and computer == "w":
        return False
    
    # snake vs water :
    if user == "s" and computer == "w":
        return True
    if user == "w" and computer == "s":
        return False
    
    # Gun vs snake:
    if user == "g" and computer == "s":
        return True
    if user == "s" and computer == "g":
        return False


rand_num = random.randint(1,3)

print("Computer Turn Snake(s) , Water(w) , Gun(g)")
if rand_num == 1:
    computer = "s"
elif rand_num == 2:
    computer = "w"
else:
    computer = "g"

user = input("User's Turn : Snanke(s) , Water(s) , Gun(g) :-")

result = give_output(user,computer)

print(f"Computer Selected {computer}")
print(f"User Selected {user}")

if result is None:
    print("it's draw")
elif result:
    print("You win")
else:
    print("You Loose")
