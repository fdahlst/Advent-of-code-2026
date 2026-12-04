import math

code = []


with open("input", 'r') as file:
    line = file.readline()

    while(line):
        code.append(list(line.rstrip('\n'))) 
        line = file.readline()
flat_code = []

for xs in code:
    for x in xs:
        flat_code.append(x)
code = flat_code

max_len = len(code)
for len_instruction in range(1,max_len+1):
    instruction = code[:len_instruction]
    for idx in range(len_instruction):
        counter = 0
        while(instruction[idx]=='?' and idx+counter*len_instruction<len(code)):
            instruction[idx]=code[idx+counter*len_instruction]
            counter += 1
    correct = True
    for idx in range(len(code)):
        if(code[idx]!=instruction[idx%len_instruction] and code[idx]!='?'):
            correct = False
    if(correct):
        break
print(f"length of instructions: {len(instruction)}, instruction: {"".join(instruction)}")
                

