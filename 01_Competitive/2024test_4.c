#include<stdio.h>
int main()
{
    double hp,defense,attack;
    scanf("%lf %lf %lf", &hp, &defense, &attack);
    int scene;
    scanf("%d", &scene);
    int damage;
    switch (scene){
        case 1:
        if (attack - defense <= 0) damage = 1;
        else damage = attack - defense;
        break;
        case 2:
        if (attack * 1.5 - defense * 0.8 <= 0) damage = 1;
        else damage = attack * 1.5 - defense * 0.8;
        break;
        case 3:
        if (attack * 2 - defense <= 0) damage = 1;
        else damage = attack * 2 - defense;
        break;
        default :
        printf("无效的战斗场景\n");
        return 0;
    }
    if (hp - damage <= 0) printf("角色已死亡\n");
    else printf("%.2f\n", hp - damage);
    return 0;
}