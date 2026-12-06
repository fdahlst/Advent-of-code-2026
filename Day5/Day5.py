def add(value, display):
    display = display*10+value
    return display

def mult(value, display):
    return display*value

def div(value, display):
    return display//value

def switch(old, new, display):
    digits = [int(d) for d in str(display)]
    digits.reverse()
    display = 0
    for pos, d in enumerate(digits):
        if(d==old):
            d=new
        display += d*10**pos
    return display

def octal(display):
    display = int(format(display, 'o'))
    return display

def bksp(display):
    display = display//10
    return display

def press_button(button, display):
    if(button == '[bksp]'):
        return bksp(display)
    
    if(button == '[oct]'):
        return octal(display)
    
    button = list(button)

    if(len(button)==3):
        return add(int(button[1]),display)
    if(button[1]=='*'):
        return mult(int(button[2]),display)
    if(button[1]=='/'):
        return div(int(button[2]),display)
    #if it was no other button assume it is switch
    return switch(int(button[1]),int(button[4]),display)



with open("input", 'r') as file:
    buttons = file.read()

buttons = buttons.rstrip('\n').split(' ')
possible_values = []

for button1 in buttons:
    for button2 in buttons:
        for button3 in buttons:
            display = 0
            display = press_button(button1,display)
            display = press_button(button2,display)
            display = press_button(button3,display)
            possible_values.append(display)
#remove duplicates
possible_values = list(set(possible_values))

print(sum(possible_values))
