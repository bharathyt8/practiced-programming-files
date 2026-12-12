import random
words = ["apple","bannana","mango","orange"]
live = 7
chosen_word = random.choice(words)
#print(chosen_word)
dislay =[]
for i in range(len(chosen_word)):
         dislay +="_"
print(dislay)  
game_over = False
while not game_over:
    guessed_letter = input("Hint is this are furits enter a letter :")    
    for position in range(len(chosen_word)):
        letter = chosen_word[position]
        if letter == guessed_letter:
           dislay[position] =guessed_letter
    print(dislay)
    if guessed_letter not in chosen_word:
         live -= 1
         if live == 0:
              game_over = True
              print("you lose!")
    if '_' not in dislay:
         game_over = True
         print("you win")
