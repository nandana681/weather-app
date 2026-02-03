weather_data = {}

def add_city():
    city = input("City Name: ")
    temp = float(input("Temperature (°C): "))
    weather_data[city] = temp
    print("Data added")

def view_weather():
    if not weather_data:
        print("No data available")
        return
    for city, temp in weather_data.items():
        print(f"{city}: {temp}°C")

def update_city():
    city = input("City to update: ")
    if city in weather_data:
        temp = float(input("New Temperature: "))
        weather_data[city] = temp
        print("Updated")
    else:
        print("City not found")

while True:
    print("\n1.Add City 2.View Weather 3.Update City 4.Exit")
    choice = input("Choice: ")

    if choice == "1":
        add_city()
    elif choice == "2":
        view_weather()
    elif choice == "3":
        update_city()
    elif choice == "4":
        break
    else:
        print("Invalid choice")