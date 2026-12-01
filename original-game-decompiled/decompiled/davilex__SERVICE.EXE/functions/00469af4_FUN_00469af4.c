
/* ==== FUN_00469af4 @ 00469af4 ==== 
 * signature: undefined __register FUN_00469af4(int param_1, int param_2, undefined4 param_3)
 * body: 00469af4-00469b61
 */

void FUN_00469af4(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  int extraout_EDX;
  
  iVar3 = param_2;
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    FUN_0046a5c4(*(int **)(param_1 + 0xe0));
    iVar3 = 0;
    *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x78) = 0;
    param_3 = extraout_ECX;
    if (*(int *)(param_1 + 0x24) != 0) {
      piVar1 = (int *)FUN_0046a540(*(int *)(param_1 + 0x24),0,extraout_ECX);
      FUN_00412134(piVar1,*(int *)(param_1 + 0xe0));
      param_3 = extraout_ECX_00;
      iVar3 = extraout_EDX;
    }
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xcc);
  }
  else {
    puVar2 = (undefined4 *)FUN_0046a540(*(int *)(param_1 + 0x24),iVar3,param_3);
    FUN_00411d24(puVar2,param_2);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x24);
  }
  *(int *)(param_1 + 0xe0) = param_2;
  return;
}


