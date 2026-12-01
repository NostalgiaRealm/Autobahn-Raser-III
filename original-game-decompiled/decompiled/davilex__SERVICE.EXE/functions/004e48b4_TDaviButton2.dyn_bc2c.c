
/* ==== TDaviButton2.dyn_bc2c @ 004e48b4 ==== 
 * signature: undefined __register TDaviButton2.dyn_bc2c(int param_1, int param_2)
 * body: 004e48b4-004e48f6
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviButton2_dyn_bc2c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  uVar2 = *(uint *)(param_1 + 0x38);
  if ((int)uVar2 < 0) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  *(uint *)(iVar1 + 0xc) = uVar2;
  uVar2 = *(uint *)(param_1 + 0x3c);
  if ((int)uVar2 < 0) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  *(uint *)(iVar1 + 0x10) = uVar2;
  return;
}


