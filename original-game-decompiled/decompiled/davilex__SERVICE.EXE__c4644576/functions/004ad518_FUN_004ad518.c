
/* ==== FUN_004ad518 @ 004ad518 ==== 
 * signature: undefined __register FUN_004ad518(int * param_1, int * param_2, undefined4 param_3, char param_4, undefined4 param_5)
 * body: 004ad518-004ad59f
 */

void FUN_004ad518(int *param_1,int *param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004ada64(param_1,param_3,param_5);
  if (iVar1 != 0) {
    iVar2 = FUN_004ad8a0(param_1);
    if ((iVar2 != iVar1) || (iVar1 == param_1[0x94])) {
      param_1[0x94] = 0;
      (**(code **)(*param_2 + 0x14))();
      (**(code **)(*param_1 + 0x80))();
      if (iVar2 != 0) {
        FUN_004a9e90(iVar2,1,'\0');
      }
      FUN_004a9e90(iVar1,1,param_4);
      (**(code **)(*param_1 + 0x80))();
      (**(code **)(*param_2 + 0x1c))();
    }
  }
  return;
}


