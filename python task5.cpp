# Task 5(a): Student Record Search (Linear & Binary Search)

print("========== STUDENT RECORD SEARCH ==========")

# Step 1: Create list of roll numbers
roll_numbers = [102, 105, 101, 108, 110, 104, 107]
print("Roll Numbers:", roll_numbers)

# Step 2: Input the roll number to search
search_roll = int(input("\nEnter roll number to search: "))

# Step 3: Linear Search
found = False
for roll in roll_numbers:
    if roll == search_roll:
        found = True
        break

if found:
    print(f"? Roll Number {search_roll} found using Linear Search.")
else:
    print(f"? Roll Number {search_roll} not found using Linear Search.")

# Step 4: Binary Search
roll_numbers.sort()
low, high = 0, len(roll_numbers) - 1
found_binary = False

while low <= high:
    mid = (low + high) // 2
    if roll_numbers[mid] == search_roll:
        found_binary = True
        break
    elif roll_numbers[mid] < search_roll:
        low = mid + 1
    else:
        high = mid - 1

if found_binary:
    print(f"? Roll Number {search_roll} found using Binary Search.")
else:
    print(f"? Roll Number {search_roll} not found using Binary Search.")

print("\nSorted Roll Numbers:", roll_numbers)
print("=========================================")

