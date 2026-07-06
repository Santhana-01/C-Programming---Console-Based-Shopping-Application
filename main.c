#include <stdio.h>
#include<stdlib.h>
int main()
{
    printf("Welcome to Online Shopping!\n");
    while(1){
        printf("Choose a Menu :\n");
        printf("1.Shoes\n2.Watches\n3.Mobiles\n4.Exit\n");
        int choice;
        printf("Enter the choice : ");
        scanf("%d",&choice);
        switch(choice){
            case 1:{
                printf("You have selected Shoes!\n");
                printf("Here are the available brands :\n");
                printf("1.Nike\n2.Bata\n3.Adidas\n4.Puma\n5.Asics\n");
                int num;
                scanf("%d",&num);
                switch(num){
                    case 1:{
                    printf("You have selected the brand Nike.Please select your shoe model.");
                    printf("Here are the availabe models : \n1.Nike Pegasus 2.Air Jordan 1 3.Metcon \n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Nike Pegasus.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Nike, Model : Nike Pegasus .\n");
                        break;
                        case 2 :
                        printf("You have selected the model Air Jordan 1.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Nike, Model : Air Jordan 1.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Metcon.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Nike, Model : Metcon.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 2:{
                    printf("You have selected the brand Bata.Please select your shoe model.");
                    printf("Here are the availabe models : \n1.Bata Comfit 2.Bata Red Label 3.North Star\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Bata Comfit.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Bata, Model : Bata Comfit.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Bata Red Label.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Bata, Model : Bata Red Label.\n");
                        break;
                        case 3 :
                        printf("You have selected the model North Star.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Bata, Model : North Star.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 3:{
                    printf("You have selected the brand Adidas.Please select your shoe model.");
                    printf("Here are the availabe models : \n1.Supernova 2.Predator 3.Adizero\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Supernova.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Adidas, Model : Supernova.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Predator.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Adidas, Model : Predator.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Adizero.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Adidas, Model : Adizero.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 4:{
                    printf("You have selected the brand Puma.Please select your shoe model.");
                    printf("Here are the availabe models : \n1.Speedcat 2.Palermo 3.Velocity NITRO\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Speedcat.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Puma, Model : Speedcat.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Palermo.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Puma, Model : Palermo.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Velocity NITRO.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Puma, Model : Velocity NITRO.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 5:{
                    printf("You have selected the brand Asics.Please select your shoe model.");
                    printf("Here are the availabe models : \n1.Kayano  2.Superblast 3.NimbusStunners\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Kayano .\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Asics, Model : Kayano .\n");
                        break;
                        case 2 :
                        printf("You have selected the model Superblast.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Asics, Model : Superblast.\n");
                        break;
                        case 3 :
                        printf("You have selected the model NimbusStunners.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Shoe, Brand : Asics, Model : NimbusStunners.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    default : printf("Kindly select the options 1,2,3,4 or 5\n");
                }
                break;}
                case 2:{
                printf("You have selected Watches!\n");
                printf("Here are the available brands :\n");
                printf("1.Fasttrack\n2.Titan\n3.Rolex\n4.Timex\n5.Sonata\n");
                int num;
                scanf("%d",&num);
                switch(num){
                    case 1:{
                    printf("You have selected the brand Fasttrack.Please select your Watch model.");
                    printf("Here are the availabe models : \n1.Stunners 2.Limitless 3.Xtreme \n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Stunners.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Fasttrack, Model : Stunners .\n");
                        break;
                        case 2 :
                        printf("You have selected the model Limitless.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Fasttrack, Model : Limitless.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Xtreme.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Fasttrack, Model : Xtreme.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 2:{
                    printf("You have selected the brand Titan.Please select your Watch model.");
                    printf("Here are the availabe models : \n1.Edge 2.Neo 3.Raga\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Edge.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Titan, Model : Edge.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Neo.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Titan, Model : Neo.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Raga.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Titan, Model : Raga.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 3:{
                    printf("You have selected the brand Rolex.Please select your Watch model.");
                    printf("Here are the availabe models : \n1.Submariner 2.Daytona 3.Datejust\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Submariner.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Rolex, Model : Submariner.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Daytona.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Rolex, Model : Daytona.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Datejust.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Rolex, Model : Datejust.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 4:{
                    printf("You have selected the brand Timex.Please select your Watch model.");
                    printf("Here are the availabe models : \n1.Waterbury 2.Expedition 3.Q Timex\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Waterbury.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Timex, Model : Waterbury.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Expedition.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Timex, Model : Expedition.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Q Timex.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Timex, Model : Q Timex.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 5:{
                    printf("You have selected the brand Sonata.Please select your Watch model.");
                    printf("Here are the availabe models : \n1.SF 2.Volt 3.Onyx\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model SF.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Sonata, Model : SF.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Volt.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Sonata, Model : Volt.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Onyx.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Watch, Brand : Sonata, Model : Onyx.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    default : printf("Kindly select the options 1,2,3,4 or 5\n");
                }
                break;}
                case 3:{
                printf("You have selected Mobiles!\n");
                printf("Here are the available brands :\n");
                printf("1.Apple\n2.Samsung\n3.OnePlus\n4.Xiaomi\n5.Vivo\n");
                int num;
                scanf("%d",&num);
                switch(num){
                    case 1:{
                    printf("You have selected the brand Apple.Please select your Mobile model.");
                    printf("Here are the availabe models : \n1.iPhone 17 2.iPhone 16 3.iPhone SE \n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model iPhone 17.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Apple, Model : iPhone 17 .\n");
                        break;
                        case 2 :
                        printf("You have selected the model iPhone 16.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Apple, Model : iPhone 16.\n");
                        break;
                        case 3 :
                        printf("You have selected the model iPhone SE.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Apple, Model : iPhone SE.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 2:{
                    printf("You have selected the brand Samsung.Please select your Mobile model.");
                    printf("Here are the availabe models : \n1.Galaxy S26 2.Galaxy A57 3.Galaxy Z Fold\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Galaxy S26.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Samsung, Model : Galaxy S26.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Galaxy A57.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Samsung, Model : Galaxy A57.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Galaxy Z Fold.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Samsung, Model : Galaxy Z Fold.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 3:{
                    printf("You have selected the brand OnePlus.Please select your Mobile model.");
                    printf("Here are the availabe models : \n1.OnePlus 15 2.OnePlus Nord 6 3.OnePlus Open\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model OnePlus 15.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : OnePlus, Model : OnePlus 15.\n");
                        break;
                        case 2 :
                        printf("You have selected the model OnePlus Nord 6.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : OnePlus, Model : OnePlus Nord 6.\n");
                        break;
                        case 3 :
                        printf("You have selected the model OnePlus Open.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : OnePlus, Model : OnePlus Open.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 4:{
                    printf("You have selected the brand Xiaomi.Please select your Mobile model.");
                    printf("Here are the availabe models :\n 1.Xiaomi 17 2.Redmi Note 15 3.Xiaomi Ultra\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Xiaomi 17.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Xiaomi, Model : Xiaomi 17.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Redmi Note 15.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Xiaomi, Model : Redmi Note 15.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Xiaomi Ultra.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Xiaomi, Model : Xiaomi Ultra.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    case 5:{
                    printf("You have selected the brand Vivo.Please select your Mobile model.");
                    printf("Here are the availabe models : \n1.Vivo X300 2.Vivo V70 3.Vivo T5\n");
                    int model;
                    scanf("%d",&model);
                    switch(model){
                        case 1 :
                        printf("You have selected the model Vivo X300.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Vivo, Model : Vivo X300.\n");
                        break;
                        case 2 :
                        printf("You have selected the model Vivo V70.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Vivo, Model : Vivo V70.\n");
                        break;
                        case 3 :
                        printf("You have selected the model Vivo T5.\n");
                        printf("Your order is successfully confirmed.\nOrder details :\nProduct : Mobile, Brand : Vivo, Model : Vivo T5.\n");
                        break;
                        default : printf("Kindly select the options 1,2 or 3\n");
                    }
                    break;}
                    default : printf("Kindly select the options 1,2,3,4 or 5\n");
        }
        break;}
        case 4:
        exit(0);
        default: printf("Kindly select the options 1,2 or 3\n");
        
    }
}
    return 0;
}
