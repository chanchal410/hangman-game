# Stock prices
stocks = {
    "AAPL": 180,
    "TSLA": 250,
    "GOOG": 150
}

# User input
stock_name = input("Enter stock name (AAPL, TSLA, GOOG): ").upper()
quantity = int(input("Enter quantity: "))

# Calculate investment
if stock_name in stocks:
    total = stocks[stock_name] * quantity

    print("Stock:", stock_name)
    print("Price per share:", stocks[stock_name])
    print("Quantity:", quantity)
    print("Total Investment:", total)

    # Save result to a text file
    file = open("investment.txt", "w")
    file.write(f"Stock: {stock_name}\n")
    file.write(f"Quantity: {quantity}\n")
    file.write(f"Total Investment: {total}")
    file.close()

    print("Result saved in investment.txt")

else:
    print("Stock not found!")