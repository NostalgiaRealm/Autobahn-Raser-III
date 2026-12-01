
/* ==== FUN_0057a4d0 @ 0057a4d0 ==== 
 * signature: undefined __cdecl FUN_0057a4d0(int * param_1, int param_2, int param_3)
 * body: 0057a4d0-0057a5c4
 */

void __cdecl FUN_0057a4d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if ((param_3 == 0x10) || (param_3 == 0x18)) {
    FUN_0055aa40(*(int **)(param_2 + 0x34));
    FUN_005a8032(param_1,&DAT_0061dacc);
  }
  if (((*(uint *)(param_2 + 0x50) & 0x800) == 0) &&
     ((DAT_007a6dec < 3 || ((*(uint *)(param_2 + 0x50) & 0x1000) != 0)))) {
    iVar1 = *(int *)(param_2 + 0x34);
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + 8);
      iVar1 = *(int *)(iVar1 + 8);
      if (iVar1 != 0) {
        do {
          FUN_0055c410(*(uint *)(iVar1 + 8));
          FUN_005a8032(param_1,&DAT_0061dacc);
          if (piVar2 == (int *)(*(int *)(param_2 + 0x34) + 4)) {
            piVar2 = piVar2 + 2;
          }
          else if (piVar2 == (int *)(*(int *)(param_2 + 0x34) + 8)) {
            piVar2 = piVar2 + -1;
          }
          else {
            piVar2 = piVar2 + 1;
          }
          iVar1 = *piVar2;
        } while (iVar1 != 0);
        FUN_005a8032(param_1,&DAT_00603a34);
        return;
      }
    }
  }
  else {
    iVar1 = *(int *)(param_2 + 0x34);
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        piVar2 = piVar2 + 1;
        FUN_0055c410(*(uint *)(iVar1 + 8));
        FUN_005a8032(param_1,&DAT_0061dacc);
        iVar1 = *piVar2;
      }
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  return;
}


