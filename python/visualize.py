import matplotlib.pyplot as plt

payouts = []

with open("../results/output.txt", "r") as file:

    for line in file:

        try:
            payouts.append(float(line.strip()))
        except:
            pass

plt.hist(payouts, bins=30)

plt.title("Weather Derivative Payout Distribution")
plt.xlabel("Payout")
plt.ylabel("Frequency")

plt.show()