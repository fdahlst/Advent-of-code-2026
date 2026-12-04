import math

codes = []


with open("input", 'r') as file:
    line = file.readline()

    while(line):
        code = list(line)
        codes.append(list(line.rstrip('\n'))) 
        line = file.readline()

max_len = 0
for code in codes:
    if(len(code)>max_len):
        max_len = len(code)

correct_instructions = []
total_instructions = 0
for code in codes:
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
                print(f"Error: {instruction},index:{idx}, v: {code[idx]} code:{code}")
        if(correct):
                break


    correct_instructions.append(instruction)
    total_instructions+=len(instruction)


                
            
                    
                    
                    



for idx in range(len(codes)):
    print(f"{codes[idx]} instruction: {correct_instructions[idx]}, instruction length: {len(correct_instructions[idx])}")

print(f"Total number of instructions: {total_instructions}")
                


