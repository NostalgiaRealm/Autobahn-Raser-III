
/* ==== TCustomForm.dyn_0222 @ 0044a0e8 ==== 
 * signature: undefined TCustomForm.dyn_0222(void)
 * body: 0044a0e8-0044a13f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0222(int *param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  bool bVar2;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(char *)((int)param_1 + 0x20f) == '\x01') {
    iVar1 = FUN_0043726c(param_1);
    bVar2 = iVar1 == *(int *)(param_2 + 8);
    FUN_00449654(param_1,bVar2,extraout_ECX);
    if ((bVar2) && ((*(byte *)(*(int *)(DAT_0050b7b0 + 0x30) + 0x44) & 4) != 0)) {
      FUN_004033fc(*(int **)(DAT_0050b7b0 + 0x30),CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                   extraout_ECX_00);
    }
  }
  return;
}


