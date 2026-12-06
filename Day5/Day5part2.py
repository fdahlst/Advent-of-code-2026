def add(value, display):
    if(display>999):
        return display
    display = display*10+value
    return display

def mult(value, display):
    if(display*value>9999):
        return display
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
    if(display>4095):
        return display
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
possible_values = [0]
all_displays = [0]
counter = 0
while(len(all_displays)>0):
    new_all_displays = []
    for display in all_displays:
        for button in buttons:
            new_display = press_button(button,display)
            if(new_display!=display and new_display not in possible_values):
                new_all_displays.append(new_display)
    all_displays = list(set(new_all_displays))
    possible_values += all_displays
    counter +=1
    print(f"Number of buttons: {counter}, number of values: {len(all_displays)}")

#remove duplicates
possible_values = list(set(possible_values))

print(sum(possible_values))
