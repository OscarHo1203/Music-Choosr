#include <stdio.h>
#include <stdlib.h>
void openPlaylist(){
    char link_playlist[1000000];
    char command[1000000];
    printf("PLAYLIST VIEWER\n");
    printf("Enter the link of the playlist: ");//get the link
    scanf("%[^\n]", link_playlist);
    snprintf(command, sizeof(command), "start %s", link_playlist);
    //Explanation: Makes the command string to be used according to the maximum
    //  size of the command string, with added link to any PLAYLIST.
    system(command);
}

int main(){
    int isRunning = 1;
    while(isRunning){
        printf("SOUNDTRACK CHOOSER\n");
        printf("1. Purpose is glorious - Natalie Holt\n");
        printf("2. Brothers in Arms - Junkie XL\n");
        printf("3. Can You Hear The Music - Ludwig Goransson\n");
        printf("4. Time - Hans Zimmer\n");
        printf("5. Holocaust Honey - Daniel Lopatin\n");
        printf("6. Playlist viewer\n");
        printf("7. Exit\n");
        printf("Choice: ");
        int choice;
        scanf("%d", &choice);
        getchar();

        switch(choice){
            case 1:
                system("start https://youtu.be/0KOZ3VbPB0k");
                break;
            case 2:
                system("start https://youtu.be/akggf50-mRI");
                break;
            case 3:
                system("start https://youtu.be/4JZ-o3iAJv4");
                break;
            case 4:
                system("start https://youtu.be/c56t7upa8Bk");
                break;
            case 5:
                system("start https://youtu.be/Necs0M04coI");
                break;
            case 6:
                system("cls");
                openPlaylist();
                break;
            case 7:
                isRunning = 0;
                break;
            default:
                printf("The input is incorrect!\n");
                break;
        }
        system("cls");
    }
    
}