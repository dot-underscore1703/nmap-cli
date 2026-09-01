#include <stdio.h>
#include <stdlib.h>
void intense_scan(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -T4 -A -v %s",ip_adress);
    system(command);
}
void intense_scan_plus_UDP(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -sS -sU -T4 -A -v %s",ip_adress);
    system(command);
}
void intense_scan_all_TCP_ports(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -p 1-65535 -T4 -A -v %s",ip_adress);
    system(command);
}
void intense_scan_no_ping(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -T4 -A -v -Pn %s",ip_adress);
    system(command);
}
void ping_scan(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -sn %s" ,ip_adress);
    system(command);
}
void quick_scan(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -T4 -F %s",ip_adress);
    system(command);

}
void quick_scan_plus(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -sV -T4 -O -F --version-light %s" ,ip_adress);
    system(command);
}
void quick_traceroute(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -sn --traceroute %s",ip_adress);
    system(command);
}
void regular_scan(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap %s",ip_adress);
    system(command);
}
void slow_comphensive_scan(char ip_adress[512]) {
    char command[512];
    snprintf(command,sizeof(command),"nmap -sS -sU -T4 -A -v -PE -PP -PS80,443 -PA3389 -PU40125 -PY -g 53 --script 'default or (discovery and safe)' %s" ,ip_adress);
    system(command);
}

int main() {
    char ip_address[512];
    int option;
    system("clear");
    printf(
        "      __                           ___   __   _____ \n"
        "  /\\ \\ \\_ __ ___   __ _ _ __     / __\\ / /   \\_   \\\n"
        " /  \\/ / '_ ` _ \\ / _` | '_ \\   / /   / /     / /\\/\n"
        "/ /\\  /| | | | | | (_| | |_) | / /___/ /___/\\/ /_  \n"
        "\\_\\ \\/ |_| |_| |_|\\__,_| .__/  \\____/\\____/\\____/  \n"
        "                       |_|                         \n");
        "------------------------------------------------------------ \n"
        "--------------------------OPTIONS-------------------------- \n"
        "----------------------------------------------------------- \n"
        "1  : INTENSE SCAN \n"
        "2  : INTENSE SCAN PLUS UDP\n"
        "3  : INTENSE SCAN ALL TCP PORTS\n"
        "4  : INTENSE SCAN NO PING\n"
        "5  : PING SCAN\n"
        "6  : QUICK SCAN\n"
        "7  : QUICK SCAN PLUS\n"
        "8  : QUICK TRACEROUTE\n"
        "9  : REGULAR SCAN\n"
        "10 : SLOW COMPHENSIVE SCAN\n"
        "11 : QUIT NMAP\n"
    printf("Enter OPTION: "
    scanf("%d",&option);
    if (option == 11) exit(0);
    printf("Please enter IP address: ");
    scanf("%511s",ip_address);
    switch(option){
        case 1: intense_scan(ip_address); break;
        case 2: intense_scan_plus_UDP(ip_address); break;
        case 3: intense_scan_all_TCP_ports(ip_address); break;
        case 4: intense_scan_no_ping(ip_address); break;
        case 5: ping_scan(ip_address); break;
        case 6: quick_scan(ip_adress); break;
        case 7: quick_scan_plus(ip_address); break;
        case 8: quick_traceroute(ip_address); break;
        case 9: regular_scan(ip_address); break;
        case 10: slow_comphensive_scan(ip_address); break;
        default: printf("Invalid option!\n"); break;
    }
}
