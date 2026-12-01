
/* ==== FUN_004ef36c @ 004ef36c ==== 
 * signature: undefined __register FUN_004ef36c(int param_1, undefined * param_2)
 * body: 004ef36c-004ef3f0
 */

void FUN_004ef36c(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)0x4ef37f;
  local_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  uVar1 = FUN_004040ac((int)local_8);
  iVar2 = *(int *)(param_1 + 0x24);
  *(short *)(iVar2 + 0x26) = (short)uVar1;
  iVar2 = *(int *)(iVar2 + 0x2c);
  if (iVar2 != 0) {
    FUN_00409dd4(iVar2);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x2c) = 0;
  iVar2 = FUN_004040ac((int)local_8);
  if (0 < iVar2) {
    piVar3 = FUN_00409d88(*(ushort *)(*(int *)(param_1 + 0x24) + 0x26) + 1);
    *(int **)(*(int *)(param_1 + 0x24) + 0x2c) = piVar3;
    FUN_00409bf4((char *)piVar3,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ef3f8;
  pcStack_18 = (code *)0x4ef3f0;
  FUN_00403e30((int *)&local_8);
  return;
}


