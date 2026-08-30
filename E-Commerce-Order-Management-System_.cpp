#include <iostream>
#include <string>
using namespace std;


// ================= ENUMS =================

enum Category
{
    ELECTRONICS,
    CLOTHING,
    GROCERIES,
    BOOKS
};

enum OrderStatus
{
    PENDING,
    CONFIRMED,
    SHIPPED,
    DELIVERED,
    CANCELLED
};

enum PaymentStatus
{
    PAYMENT_PENDING,
    PAYMENT_SUCCESS,
    PAYMENT_FAILED
};

enum PaymentMethod
{
    CREDIT_CARD,
    UPI,
    CASH
};


// ================= UNION =================

union PaymentInfo
{
    char cardLast4[5];
    char upiID[50];
};


// ================= PRODUCT CLASS =================

class Product
{
private:
    int productID;
    string name;
    double price;
    int stock;
    Category category;

public:

    // Constructor
    Product()
    {
        productID = 0;
        name = "";
        price = 0;
        stock = 0;
        category = ELECTRONICS;
    }

    Product(int id, string n, double p, int s, Category c)
    {
        productID = id;
        name = n;
        price = p;
        stock = s;
        category = c;
    }
        
    Product& operator=(const Product& other)
    {
        if (this != &other)
        {
            productID = other.productID;
            name = other.name;
            price = other.price;
            stock = other.stock;
            category = other.category;
        }
        return *this;
    }

    // Display Product
    void displayProduct()
    {
        cout << "\nProduct ID : " << productID;
        cout << "\nName       : " << name;
        cout << "\nPrice      : " << price;
        cout << "\nStock      : " << stock;

        cout << "\nCategory   : ";

        if (category == ELECTRONICS)
            cout << "Electronics";
        else if (category == CLOTHING)
            cout << "Clothing";
        else if (category == GROCERIES)
            cout << "Groceries";
        else
            cout << "Books";

        cout << "\n";
    }

    // Update Stock
    void updateStock(int quantity)
    {
        if (stock + quantity < 0)
        {
            cout << "Invalid stock update.\n";
        }
        else
        {
            stock = stock + quantity;
            cout << "Stock updated successfully.\n";
        }
    }

    // Check Availability
    bool checkAvailability(int quantity)
    {
        if (stock >= quantity)
            return true;
        else
            return false;
    }

    // Get Product ID
    int getProductID()
    {
        return productID;
    }

    // Get Price
    double getPrice()
    {
        return price;
    }

    // Reduce Stock
    void reduceStock(int quantity)
    {
        stock = stock - quantity;
    }

    // Increase Stock
    void increaseStock(int quantity)
    {
        stock = stock + quantity;
    }
};


// ================= CUSTOMER CLASS =================

class Customer
{
private:
    int customerID;
    string name;
    string email;
    string phone;
    string address;

public:

    // Constructor
    Customer()
    {
        customerID = 0;
        name = "";
        email = "";
        phone = "";
        address = "";
    }

    Customer(int id, string n, string e, string p, string a)
    {
        customerID = id;
        name = n;
        email = e;
        phone = p;
        address = a;
    }

    Customer& operator=(const Customer& other)
    {
        if (this != &other)
        {
            customerID = other.customerID;
            name = other.name;
            email = other.email;
            phone = other.phone;
            address = other.address;
        }
        return *this;
    }

    // Display Customer
    void displayCustomer()
    {
        cout << "\nCustomer ID : " << customerID;
        cout << "\nName        : " << name;
        cout << "\nEmail       : " << email;
        cout << "\nPhone       : " << phone;
        cout << "\nAddress     : " << address;
        cout << "\n";
    }

    // Update Customer
    void updateCustomer()
    {
        cout << "\nEnter new name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter new email: ";
        getline(cin, email);

        cout << "Enter new phone: ";
        getline(cin, phone);

        cout << "Enter new address: ";
        getline(cin, address);

        cout << "Customer details updated successfully.\n";
    }

    // Get Customer ID
    int getCustomerID()
    {
        return customerID;
    }
};


// ================= ORDER STRUCT =================

struct Order
{
    int orderID;
    int customerID;
    int productID;
    int quantity;
    double totalAmount;

    OrderStatus orderStatus;
    PaymentStatus paymentStatus;

    PaymentMethod paymentMethod;
    PaymentInfo paymentInfo;

    // Constructor
    Order()
    {
        orderID = 0;
        customerID = 0;
        productID = 0;
        quantity = 0;
        totalAmount = 0;

        orderStatus = PENDING;
        paymentStatus = PAYMENT_PENDING;
        paymentMethod = CASH;
    }

    // Display Order
    void displayOrder()
    {
        cout << "\n-----------------------------";

        cout << "\nOrder ID       : " << orderID;
        cout << "\nCustomer ID    : " << customerID;
        cout << "\nProduct ID     : " << productID;
        cout << "\nQuantity       : " << quantity;
        cout << "\nTotal Amount   : " << totalAmount;

        cout << "\nOrder Status   : ";

        if (orderStatus == PENDING)
            cout << "Pending";
        else if (orderStatus == CONFIRMED)
            cout << "Confirmed";
        else if (orderStatus == SHIPPED)
            cout << "Shipped";
        else if (orderStatus == DELIVERED)
            cout << "Delivered";
        else
            cout << "Cancelled";

        cout << "\nPayment Status : ";

        if (paymentStatus == PAYMENT_PENDING)
            cout << "Pending";
        else if (paymentStatus == PAYMENT_SUCCESS)
            cout << "Success";
        else
            cout << "Failed";

        if (paymentStatus == PAYMENT_SUCCESS)
        {
            cout << "\nPayment Method : ";

            if (paymentMethod == CREDIT_CARD)
            {
                cout << "Credit Card";
                cout << "\nLast 4 Digits : " << paymentInfo.cardLast4;
            }
            else if (paymentMethod == UPI)
            {
                cout << "UPI";
                cout << "\nUPI ID         : " << paymentInfo.upiID;
            }
            else
            {
                cout << "Cash";
            }
        }

        cout << "\n-----------------------------\n";
    }
};


// ================= MAIN FUNCTION =================

int main()
{
    Product products[50];
    Customer customers[50];
    Order orders[50];

    int totalProducts = 0;
    int totalCustomers = 0;
    int totalOrders = 0;

    int choice;

    do
    {
        cout << "\n====================================";
        cout << "\n   E-COMMERCE ORDER MANAGEMENT";
        cout << "\n====================================";

        cout << "\n1. Add Product";
        cout << "\n2. Display Products";
        cout << "\n3. Update Product Stock";

        cout << "\n4. Add Customer";
        cout << "\n5. Display Customers";
        cout << "\n6. Update Customer Details";

        cout << "\n7. Create Order";
        cout << "\n8. Display Orders";
        cout << "\n9. Update Order Status";

        cout << "\n10. Make Payment";
        cout << "\n11. Confirm Order";
        cout << "\n12. Cancel Order";

        cout << "\n0. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;


        // ================= ADD PRODUCT =================

        if (choice == 1)
        {
            int id;
            string name;
            double price;
            int stock;
            int categoryChoice;

            cout << "\nEnter Product ID: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].getProductID() == id)
                {
                    found = true;
                }
            }

            if (found)
            {
                cout << "Invalid Product ID. ID already exists.\n";
                continue;
            }

            cin.ignore();

            cout << "Enter Product Name: ";
            getline(cin, name);

            cout << "Enter Price: ";
            cin >> price;

            if (price < 0)
            {
                cout << "Invalid price.\n";
                continue;
            }

            cout << "Enter Stock: ";
            cin >> stock;

            if (stock < 0)
            {
                cout << "Invalid stock.\n";
                continue;
            }

            cout << "\n1. Electronics";
            cout << "\n2. Clothing";
            cout << "\n3. Groceries";
            cout << "\n4. Books";

            cout << "\nEnter Category: ";
            cin >> categoryChoice;

            if (categoryChoice < 1 || categoryChoice > 4)
            {
                cout << "Invalid category.\n";
                continue;
            }

            Category category;

            if (categoryChoice == 1)
                category = ELECTRONICS;
            else if (categoryChoice == 2)
                category = CLOTHING;
            else if (categoryChoice == 3)
                category = GROCERIES;
            else
                category = BOOKS;

            products[totalProducts] =
                Product(id, name, price, stock, category);

            totalProducts++;

            cout << "Product added successfully.\n";
        }


        // ================= DISPLAY PRODUCTS =================

        else if (choice == 2)
        {
            if (totalProducts == 0)
            {
                cout << "No products available.\n";
            }
            else
            {
                for (int i = 0; i < totalProducts; i++)
                {
                    products[i].displayProduct();
                }
            }
        }


        // ================= UPDATE STOCK =================

        else if (choice == 3)
        {
            int id;
            int quantity;

            cout << "\nEnter Product ID: ";
            cin >> id;

            int index = -1;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].getProductID() == id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                cout << "Invalid Product ID.\n";
                continue;
            }

            cout << "Enter quantity to add/remove: ";
            cin >> quantity;

            products[index].updateStock(quantity);
        }


        // ================= ADD CUSTOMER =================

        else if (choice == 4)
        {
            int id;
            string name;
            string email;
            string phone;
            string address;

            cout << "\nEnter Customer ID: ";
            cin >> id;

            bool found = false;

            for (int i = 0; i < totalCustomers; i++)
            {
                if (customers[i].getCustomerID() == id)
                {
                    found = true;
                }
            }

            if (found)
            {
                cout << "Invalid Customer ID. ID already exists.\n";
                continue;
            }

            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Email: ";
            getline(cin, email);

            cout << "Enter Phone: ";
            getline(cin, phone);

            cout << "Enter Address: ";
            getline(cin, address);

            customers[totalCustomers] =
                Customer(id, name, email, phone, address);

            totalCustomers++;

            cout << "Customer added successfully.\n";
        }


        // ================= DISPLAY CUSTOMERS =================

        else if (choice == 5)
        {
            if (totalCustomers == 0)
            {
                cout << "No customers available.\n";
            }
            else
            {
                for (int i = 0; i < totalCustomers; i++)
                {
                    customers[i].displayCustomer();
                }
            }
        }


        // ================= UPDATE CUSTOMER =================

        else if (choice == 6)
        {
            int id;

            cout << "\nEnter Customer ID: ";
            cin >> id;

            int index = -1;

            for (int i = 0; i < totalCustomers; i++)
            {
                if (customers[i].getCustomerID() == id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                cout << "Invalid Customer ID.\n";
                continue;
            }

            customers[index].updateCustomer();
        }


        // ================= CREATE ORDER =================

        else if (choice == 7)
        {
            int orderID;
            int customerID;
            int productID;
            int quantity;

            cout << "\nEnter Order ID: ";
            cin >> orderID;

            bool orderFound = false;

            for (int i = 0; i < totalOrders; i++)
            {
                if (orders[i].orderID == orderID)
                {
                    orderFound = true;
                }
            }

            if (orderFound)
            {
                cout << "Invalid Order ID. ID already exists.\n";
                continue;
            }

            cout << "Enter Customer ID: ";
            cin >> customerID;

            int customerIndex = -1;

            for (int i = 0; i < totalCustomers; i++)
            {
                if (customers[i].getCustomerID() == customerID)
                {
                    customerIndex = i;
                }
            }

            if (customerIndex == -1)
            {
                cout << "Invalid Customer ID.\n";
                continue;
            }

            cout << "Enter Product ID: ";
            cin >> productID;

            int productIndex = -1;

            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].getProductID() == productID)
                {
                    productIndex = i;
                }
            }

            if (productIndex == -1)
            {
                cout << "Invalid Product ID.\n";
                continue;
            }

            cout << "Enter Quantity: ";
            cin >> quantity;

            if (quantity <= 0)
            {
                cout << "Invalid quantity.\n";
                continue;
            }

            // Product out of stock
            if (!products[productIndex].checkAvailability(quantity))
            {
                cout << "Product is out of stock or insufficient stock.\n";
                continue;
            }

            double totalAmount =
                products[productIndex].getPrice() * quantity;

            products[productIndex].reduceStock(quantity);

            orders[totalOrders].orderID = orderID;
            orders[totalOrders].customerID = customerID;
            orders[totalOrders].productID = productID;
            orders[totalOrders].quantity = quantity;
            orders[totalOrders].totalAmount = totalAmount;

            orders[totalOrders].orderStatus = PENDING;
            orders[totalOrders].paymentStatus = PAYMENT_PENDING;

            totalOrders++;

            cout << "\nOrder created successfully.";
            cout << "\nTotal Amount: " << totalAmount << "\n";
        }


        // ================= DISPLAY ORDERS =================

        else if (choice == 8)
        {
            if (totalOrders == 0)
            {
                cout << "No orders available.\n";
            }
            else
            {
                for (int i = 0; i < totalOrders; i++)
                {
                    orders[i].displayOrder();
                }
            }
        }


        // ================= UPDATE ORDER =================

        else if (choice == 9)
        {
            int id;
            int statusChoice;

            cout << "\nEnter Order ID: ";
            cin >> id;

            int index = -1;

            for (int i = 0; i < totalOrders; i++)
            {
                if (orders[i].orderID == id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                cout << "Invalid Order ID.\n";
                continue;
            }

            if (orders[index].orderStatus == CANCELLED)
            {
                cout << "Cancelled order cannot be updated.\n";
                continue;
            }

            cout << "\n1. Pending";
            cout << "\n2. Confirmed";
            cout << "\n3. Shipped";
            cout << "\n4. Delivered";
            cout << "\n5. Cancelled";

            cout << "\nEnter new status: ";
            cin >> statusChoice;

            if (statusChoice < 1 || statusChoice > 5)
            {
                cout << "Invalid status.\n";
                continue;
            }

            if (statusChoice == 2 &&
                orders[index].paymentStatus != PAYMENT_SUCCESS)
            {
                cout << "Order cannot be confirmed because payment failed or is pending.\n";
                continue;
            }

            if (statusChoice == 5 &&
                orders[index].orderStatus == DELIVERED)
            {
                cout << "Cannot cancel a delivered order.\n";
                continue;
            }

            if (statusChoice == 1)
                orders[index].orderStatus = PENDING;
            else if (statusChoice == 2)
                orders[index].orderStatus = CONFIRMED;
            else if (statusChoice == 3)
                orders[index].orderStatus = SHIPPED;
            else if (statusChoice == 4)
                orders[index].orderStatus = DELIVERED;
            else
                orders[index].orderStatus = CANCELLED;

            cout << "Order status updated successfully.\n";
        }


        // ================= PAYMENT =================

        else if (choice == 10)
        {
            int id;
            int methodChoice;

            cout << "\nEnter Order ID: ";
            cin >> id;

            int index = -1;

            for (int i = 0; i < totalOrders; i++)
            {
                if (orders[i].orderID == id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                cout << "Invalid Order ID.\n";
                continue;
            }

            // Payment for cancelled order
            if (orders[index].orderStatus == CANCELLED)
            {
                cout << "Payment cannot be made for a cancelled order.\n";
                continue;
            }

            cout << "\n1. Credit Card";
            cout << "\n2. UPI";
            cout << "\n3. Cash";

            cout << "\nEnter Payment Method: ";
            cin >> methodChoice;

            if (methodChoice < 1 || methodChoice > 3)
            {
                cout << "Invalid payment method.\n";
                orders[index].paymentStatus = PAYMENT_FAILED;
                continue;
            }


            // CREDIT CARD

            if (methodChoice == 1)
            {
                string card;

                cout << "Enter last 4 digits of card: ";
                cin >> card;

                if (card.length() != 4)
                {
                    cout << "Invalid card information.\n";
                    orders[index].paymentStatus = PAYMENT_FAILED;
                    continue;
                }

                bool valid = true;

                for (int i = 0; i < 4; i++)
                {
                    if (card[i] < '0' || card[i] > '9')
                    {
                        valid = false;
                    }
                }

                if (!valid)
                {
                    cout << "Invalid card information.\n";
                    orders[index].paymentStatus = PAYMENT_FAILED;
                    continue;
                }

                for (int i = 0; i < 4; i++)
                {
                    orders[index].paymentInfo.cardLast4[i] = card[i];
                }

                orders[index].paymentInfo.cardLast4[4] = '\0';

                orders[index].paymentMethod = CREDIT_CARD;
                orders[index].paymentStatus = PAYMENT_SUCCESS;

                cout << "Credit Card payment successful.\n";
            }


            // UPI

            else if (methodChoice == 2)
            {
                string upi;

                cout << "Enter UPI ID: ";
                cin >> upi;

                if (upi.empty() || upi.find('@') == string::npos)
                {
                    cout << "Invalid UPI ID.\n";
                    orders[index].paymentStatus = PAYMENT_FAILED;
                    continue;
                }

                if (upi.length() >= 49)
                {
                    cout << "UPI ID is too long.\n";
                    orders[index].paymentStatus = PAYMENT_FAILED;
                    continue;
                }

                for (string::size_type i = 0; i < upi.length(); i++)
                {
                    orders[index].paymentInfo.upiID[i] = upi[i];
                }

                orders[index].paymentInfo.upiID[upi.length()] = '\0';

                orders[index].paymentMethod = UPI;
                orders[index].paymentStatus = PAYMENT_SUCCESS;

                cout << "UPI payment successful.\n";
            }


            // CASH

            else
            {
                orders[index].paymentMethod = CASH;
                orders[index].paymentStatus = PAYMENT_SUCCESS;

                cout << "Cash payment successful.\n";
            }
        }


        // ================= CONFIRM ORDER =================

        else if (choice == 11)
        {
            int id;

            cout << "\nEnter Order ID: ";
            cin >> id;

            int index = -1;

            for (int i = 0; i < totalOrders; i++)
            {
                if (orders[i].orderID == id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                cout << "Invalid Order ID.\n";
                continue;
            }

            if (orders[index].orderStatus == CANCELLED)
            {
                cout << "Cancelled order cannot be confirmed.\n";
                continue;
            }

            if (orders[index].paymentStatus != PAYMENT_SUCCESS)
            {
                cout << "Order cannot be confirmed because payment failed or is pending.\n";
                continue;
            }

            orders[index].orderStatus = CONFIRMED;

            cout << "Order confirmed successfully.\n";
        }


        // ================= CANCEL ORDER =================

        else if (choice == 12)
        {
            int id;

            cout << "\nEnter Order ID: ";
            cin >> id;

            int index = -1;

            for (int i = 0; i < totalOrders; i++)
            {
                if (orders[i].orderID == id)
                {
                    index = i;
                }
            }

            if (index == -1)
            {
                cout << "Invalid Order ID.\n";
                continue;
            }

            // Delivered order
            if (orders[index].orderStatus == DELIVERED)
            {
                cout << "Cannot cancel a delivered order.\n";
                continue;
            }

            // Already cancelled
            if (orders[index].orderStatus == CANCELLED)
            {
                cout << "Order is already cancelled.\n";
                continue;
            }

            // Return product to stock
            for (int i = 0; i < totalProducts; i++)
            {
                if (products[i].getProductID() == orders[index].productID)
                {
                    products[i].increaseStock(orders[index].quantity);
                }
            }

            orders[index].orderStatus = CANCELLED;

            cout << "Order cancelled successfully.\n";
            cout << "Product stock has been restored.\n";
        }


        // ================= EXIT =================

        else if (choice == 0)
        {
            cout << "\nThank you for using the system!\n";
        }


        // ================= INVALID MENU CHOICE =================

        else
        {
            cout << "\nInvalid menu choice.\n";
        }

    } while (choice != 0);


    return 0;
}
