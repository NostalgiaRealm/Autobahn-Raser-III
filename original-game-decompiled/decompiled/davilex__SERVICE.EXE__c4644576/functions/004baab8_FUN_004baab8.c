
/* ==== FUN_004baab8 @ 004baab8 ==== 
 * signature: undefined __register FUN_004baab8(int param_1)
 * body: 004baab8-004baba0
 */

void FUN_004baab8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  code *pcStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_24;
  int local_20;
  LPCWSTR local_1c;
  uint local_18;
  byte local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_24 = 0;
  local_c = (int *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  pcStack_34 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_34;
  local_8 = param_1;
  FUN_004baa7c(param_1);
  uVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  *(undefined4 *)(local_8 + 0x29c) = uVar2;
  FUN_00406654((int *)&local_c);
  piVar1 = *(int **)(local_8 + 0x2dc);
  iVar3 = (**(code **)(*piVar1 + 0x30))();
  if (iVar3 == 0) {
    while (((iVar3 = (**(code **)(*local_c + 0xc))(), iVar3 == 0 && (-1 < local_20)) &&
           ((local_14 & 2) != 0))) {
      uVar4 = local_20 + 0x8000;
      if (0xffff < uVar4) {
        uVar4 = thunk_FUN_00402868(uVar4);
      }
      local_10 = CONCAT22(local_10._2_2_,(short)uVar4 + -0x8000);
      uVar4 = local_18;
      if (0xffff < local_18) {
        uVar4 = thunk_FUN_00402868(local_18);
      }
      local_10 = CONCAT22((short)uVar4,(undefined2)local_10);
      FUN_004040c0(&local_24,local_1c);
      (**(code **)(**(int **)(local_8 + 0x29c) + 0x38))
                (*(int **)(local_8 + 0x29c),local_24,local_10);
    }
  }
  *in_FS_OFFSET = piVar1;
  pcStack_34 = FUN_004baba8;
  FUN_00403ed8(&local_24);
  FUN_00406654((int *)&local_c);
  return;
}


