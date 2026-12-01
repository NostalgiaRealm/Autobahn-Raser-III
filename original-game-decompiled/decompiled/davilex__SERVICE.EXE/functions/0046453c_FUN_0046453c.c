
/* ==== FUN_0046453c @ 0046453c ==== 
 * signature: undefined FUN_0046453c(void)
 * body: 0046453c-00464578
 */

void FUN_0046453c(char *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  int unaff_EBP;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  bVar2 = TBDEDataSet_get_Active(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c));
  uVar3 = extraout_ECX;
  if (bVar2) {
    FUN_00463fe8(*(int **)(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c) + 0x2c));
    uVar3 = extraout_ECX_00;
  }
  FUN_00464378((undefined4 *)0x0,*(int *)(*(int *)(*(int *)(unaff_EBP + -4) + 0x2c) + 0x2c),uVar3,
               unaff_EBP);
  return;
}


