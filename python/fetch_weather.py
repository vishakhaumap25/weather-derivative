import requests
import csv

url = "https://archive-api.open-meteo.com/v1/archive"

params = {
    "latitude": 19.0,
    "longitude": 73.3,
    "start_date": "2025-01-01",
    "end_date": "2025-01-31",
    "daily": "temperature_2m_mean",
    "timezone": "auto"
}

response = requests.get(url, params=params)
data = response.json()

dates = data["daily"]["time"]
temps = data["daily"]["temperature_2m_mean"]

with open("data/weather.csv", "w", newline="") as file:
    writer = csv.writer(file)
    writer.writerow(["Date", "Temperature"])

    for i in range(len(dates)):
        writer.writerow([dates[i], temps[i]])

print("Weather data saved.")