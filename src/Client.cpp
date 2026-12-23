#include "Client.h"
#include "FilesHelper.h"

void Client::updateInFile()
{
    vector<Client> allClients = FilesHelper::getAllClients();
    for (int i = 0; i < allClients.size(); i++)
    {
        if (allClients[i].Get_Id() == this->Get_Id())
        {
            allClients[i].balance = this->balance;
            allClients[i].Set_Name(this->Get_Name());
            allClients[i].Set_Password(this->Get_Password());
            break;
        }
    }
    FilesHelper::clearFile(CLIENTS_FILE, LAST_CLIENT_ID);
    int lastId = 0;
    for (auto &c : allClients)
    {
        FilesHelper::saveClient(c);
        lastId = c.Get_Id();
    }
    FilesHelper::saveLast(LAST_CLIENT_ID, lastId);
}
