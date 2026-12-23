#include "Employee.h"
#include "FilesHelper.h"

void Employee::addClient(Client &client)
{
    int lastId = FilesHelper::getLast(LAST_CLIENT_ID);
    client.Set_Id(lastId + 1);
    FilesHelper::saveClient(client);
    FilesHelper::saveLast(LAST_CLIENT_ID, client.Get_Id());
    cout << "Client added with ID: " << client.Get_Id() << endl;
}

Client *Employee::searchClient(int id)
{
    clients = FilesHelper::getAllClients();
    for (int i = 0; i < clients.size(); i++)
    {
        if (clients[i].Get_Id() == id)
        {
            return &clients[i];
        }
    }
    return nullptr;
}

void Employee::listClient()
{
    clients = FilesHelper::getAllClients();
    cout << "--- Listing All Clients Managed by " << Get_Name() << " ---" << endl;
    if (clients.empty())
    {
        cout << "No clients found." << endl;
    }
    for (const auto &client : clients)
    {
        client.display();
    }
}

void Employee::editClient(int id, string name, string password, double balance)
{
    clients = FilesHelper::getAllClients();
    bool found = false;
    for (int i = 0; i < clients.size(); i++)
    {
        if (clients[i].Get_Id() == id)
        {
            clients[i].Set_Name(name);
            clients[i].Set_Password(password);
            clients[i].setBalance(balance);

            FilesHelper::clearFile(CLIENTS_FILE, LAST_CLIENT_ID);
            int lastId = 0;
            for (auto &c : clients)
            {
                FilesHelper::saveClient(c);
                lastId = c.Get_Id();
            }
            FilesHelper::saveLast(LAST_CLIENT_ID, lastId);

            found = true;
            cout << "Client ID " << id << " updated successfully." << endl;
            break;
        }
    }
    if (!found)
        cout << "Client with ID " << id << " not found." << endl;
}
