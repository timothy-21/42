#   asks for number of days since last watering
#   if more than 2 days, print "Water the plants!"...

def ft_water_reminder() -> None:
    dslw:   int = int(input("Days since last watering: "))
    print("Water the plants!" if dslw > 2 else "Plants are fine")
