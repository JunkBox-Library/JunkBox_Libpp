/**
@brief    自分の IPv6 アドレスと，指定した相手への通信で使われる自分のアドレスを調べる試験プログラム (Windows 用)
@file     IPAddress.cpp

get_myipaddr() と get_localip_bydest() を使用する．実行すると名前解決を行う．
*/

#include "tools.h"
#include "network.h"


//#pragma comment( lib, "ws2_32.lib" )
//#pragma comment( lib, "iphlpapi.lib" )


int main()
{
    init_network();

    char* pp = get_myipaddr(AF_INET6);

    pp = get_localip_bydest("www.google.co.jp", AF_INET6);
    print_message("pp = %s\n",pp);

    cleanup_network();
}

