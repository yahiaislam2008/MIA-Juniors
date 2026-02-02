def filter_guests (guests_list):
    vowels = "AEIOU"
    
    filtered_guests = []
    for guest in guests_list:
        if guest[0].upper() not in vowels:
            filtered_guests.append(guest)
           
    return filtered_guests



guests_list = (input("Enter guest names separated by spaces: ")).split()

filtered_guests = filter_guests(guests_list)
print("Filtered guest list:", *filtered_guests)