import random as rd

def gen_choice():
  choices = ["rock", "paper", "siccors"]
  comp = rd.choice(choices)
  player = input("Enter your choice :")
  print(f"You chose {player} and computer chose {comp}")
  dict_choice = {"computer" : comp, "player" : player}
  return dict_choice

def check_win(computer, player):
  if computer == player:
    print("It's a tie bitch")
    return
  
  if player == "rock":
    if computer == "siccors":
      print("You win!")
    else:
      print("You lost")

  elif player == "scissor":
    if computer == "paper":
      print("You win!")
    else:
      print("You lost")
  
  else:
    if computer == "rock":
      print("You win!")
    else:
      print("You lost")


choice = gen_choice()
check_win(choice["computer"], choice["player"])

""" this is a comment """