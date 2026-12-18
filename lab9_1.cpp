#include <iostream>
using namespace std;

int main()
{
  char rank;
  cout << "Input your rank: ";
  cin >> rank;
  while (rank != 'F'){
    if (rank == 'S'){
      cout << "You have received Super Ultra Rare Unit!!!\n" ;
      rank = 'A';
    }

    if ((char) rank == 'A'){
      cout << "You have received 5 gems.\n";
    }

    if ((char) rank == 'B'){
      cout << "You have received 1 gems.\n";
    }

    if ((char) rank == 'C'){
      cout << "You have received 2000 coins.\n";
    }

    if ((char) rank == 'D'){
      cout << "You have received very KAK items.\n";
    }

    if ( rank != 83 && rank < 65 && rank >44){
      break;
    }
    rank++;
  }
  return 0;
}