
#include <iostream>
#include "UI/LoginUI/clsLoginScreen.h"
using namespace std;



int main()
{

	while (true) {

		if (!clsLoginScreen::showLoginScreen())
		{
			break;
		}	

	}

	return 0;

}

