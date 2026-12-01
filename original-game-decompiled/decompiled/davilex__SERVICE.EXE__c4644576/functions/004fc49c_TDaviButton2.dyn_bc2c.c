
/* ==== TDaviButton2.dyn_bc2c @ 004fc49c ==== 
 * signature: undefined __register TDaviButton2.dyn_bc2c(int param_1, int param_2)
 * body: 004fc49c-004fc4de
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
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  *(uint *)(iVar1 + 0xc) = uVar2;
  uVar2 = *(uint *)(param_1 + 0x3c);
  if ((int)uVar2 < 0) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  *(uint *)(iVar1 + 0x10) = uVar2;
  return;
}


