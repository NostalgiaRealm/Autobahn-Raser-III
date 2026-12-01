
/* ==== FUN_0050907c @ 0050907c ==== 
 * signature: undefined __register FUN_0050907c(int param_1, undefined * param_2)
 * body: 0050907c-00509100
 */

void FUN_0050907c(int param_1,undefined *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)0x50908f;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  uVar1 = FUN_00404174((int)local_8);
  iVar2 = *(int *)(param_1 + 0x2c);
  *(short *)(iVar2 + 0x26) = (short)uVar1;
  iVar2 = *(int *)(iVar2 + 0x2c);
  if (iVar2 != 0) {
    FUN_0040a2b8(iVar2);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x2c) = 0;
  iVar2 = FUN_00404174((int)local_8);
  if (0 < iVar2) {
    piVar3 = FUN_0040a26c(*(ushort *)(*(int *)(param_1 + 0x2c) + 0x26) + 1);
    *(int **)(*(int *)(param_1 + 0x2c) + 0x2c) = piVar3;
    FUN_0040a0d8((char *)piVar3,local_8);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00509108;
  pcStack_18 = (code *)0x509100;
  FUN_00403ed8((int *)&local_8);
  return;
}


