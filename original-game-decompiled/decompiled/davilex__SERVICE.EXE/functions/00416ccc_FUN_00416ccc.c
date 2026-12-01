
/* ==== FUN_00416ccc @ 00416ccc ==== 
 * signature: undefined __register FUN_00416ccc(int param_1, int param_2)
 * body: 00416ccc-00416d48;00416d60-00416d75
 */

void FUN_00416ccc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004038d4;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  pcStack_2c = thunk_FUN_004036cc;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  uVar1 = FUN_00416ed4(param_1,param_2,0);
  if ((char)uVar1 != '\v') {
    FUN_004152ac();
  }
  iVar2 = FUN_0040f454(param_2);
  iVar2 = **(int **)(iVar2 + 1);
  uVar1 = extraout_ECX;
  while (FUN_00416df0(local_8,&local_c,uVar1), local_c != 0) {
    FUN_0041533c(iVar2,local_c);
    uVar1 = extraout_ECX_00;
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = local_24;
  pcStack_1c = FUN_00416d7d;
  pcStack_20 = (code *)0x416d75;
  FUN_00403e30(&local_c);
  return;
}


