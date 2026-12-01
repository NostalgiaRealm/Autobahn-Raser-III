
/* ==== FUN_00507838 @ 00507838 ==== 
 * signature: undefined __register FUN_00507838(int param_1)
 * body: 00507838-005078bc
 */

void FUN_00507838(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_0050362c(*(char **)(param_1 + 0x20),(int *)&local_8);
    FUN_00403f2c((int *)(param_1 + 0x24),local_8);
    iVar1 = FUN_004097e8(*(undefined **)(param_1 + 0x24),2);
    *(int *)(param_1 + 0x2c) = iVar1;
    if (iVar1 < 1) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      FUN_00409a88(*(undefined **)(param_1 + 0x24));
      uVar2 = FUN_00503164((int *)&DAT_005028a0,'\x01',*(undefined4 *)(param_1 + 0x24));
      FUN_00403954(uVar2);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_005078c4;
  pcStack_18 = (code *)0x5078bc;
  FUN_00403ed8((int *)&local_8);
  return;
}


