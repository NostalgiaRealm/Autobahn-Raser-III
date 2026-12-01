
/* ==== FUN_00424ad0 @ 00424ad0 ==== 
 * signature: undefined __register FUN_00424ad0(int param_1, char * param_2, char * param_3, undefined4 * param_4, char * param_5)
 * body: 00424ad0-00424b39
 */

void FUN_00424ad0(int param_1,char *param_2,char *param_3,undefined4 *param_4,char *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00424f08(param_1);
  piVar2 = (int *)FUN_00424f20(param_1,extraout_EDX,extraout_ECX);
  iVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar1);
  pcVar4 = FUN_00404338(*(undefined **)(iVar3 + 8));
  FUN_0040a050(param_2,pcVar4);
  pcVar4 = FUN_00404338(*(undefined **)(iVar3 + 4));
  FUN_0040a050(param_3,pcVar4);
  pcVar4 = FUN_00404338(*(undefined **)(iVar3 + 0xc));
  FUN_0040a050(param_5,pcVar4);
  *param_4 = *(undefined4 *)(param_1 + 0x28);
  return;
}


