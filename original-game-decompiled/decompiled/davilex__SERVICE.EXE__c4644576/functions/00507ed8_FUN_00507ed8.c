
/* ==== FUN_00507ed8 @ 00507ed8 ==== 
 * signature: char * __register FUN_00507ed8(char * param_1, uint param_2, char * param_3, int param_4)
 * body: 00507ed8-00507f1a
 */

char * FUN_00507ed8(char *param_1,uint param_2,char *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_4 != 0) {
    uVar3 = param_4 - 1;
    iVar1 = param_2 - uVar3;
    bVar7 = iVar1 == 0;
    pcVar5 = param_1;
    if (uVar3 <= param_2 && !bVar7) {
LAB_00507ef6:
      do {
        if (iVar1 != 0) {
          iVar1 = iVar1 + -1;
          pcVar4 = pcVar5 + 1;
          bVar7 = *param_3 == *pcVar5;
          pcVar5 = pcVar4;
          if (!bVar7) goto LAB_00507ef6;
        }
        if (!bVar7) {
          return (char *)0xffffffff;
        }
        if (uVar3 == 0) goto LAB_00507f0a;
        bVar8 = false;
        uVar2 = uVar3;
        pcVar6 = pcVar5;
        pcVar4 = param_3;
        do {
          pcVar4 = pcVar4 + 1;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          bVar8 = *pcVar4 == *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (bVar8);
        bVar7 = false;
        if (bVar8) {
LAB_00507f0a:
          return pcVar5 + (-1 - (int)param_1);
        }
      } while( true );
    }
  }
  return (char *)0xffffffff;
}


