
/* ==== FUN_004143e4 @ 004143e4 ==== 
 * signature: undefined __register FUN_004143e4(int param_1, int param_2, int param_3)
 * body: 004143e4-00414491
 */

void FUN_004143e4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_3;
  local_8 = param_2;
  do {
    iVar2 = local_8;
    iVar3 = local_c;
    FUN_00403ec8((int *)&local_10,
                 *(int *)(*(int *)(param_1 + 0xc) + ((uint)(local_8 + local_c) >> 1) * 8));
    do {
      while (iVar1 = FUN_00409028(*(undefined **)(*(int *)(param_1 + 0xc) + iVar2 * 8),local_10),
            iVar1 < 0) {
        iVar2 = iVar2 + 1;
      }
      while (iVar1 = FUN_00409028(*(undefined **)(*(int *)(param_1 + 0xc) + iVar3 * 8),local_10),
            0 < iVar1) {
        iVar3 = iVar3 + -1;
      }
      if (iVar2 <= iVar3) {
        FUN_00414004(param_1,iVar2,iVar3);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      }
    } while (iVar2 <= iVar3);
    if (local_8 < iVar3) {
      FUN_004143e4(param_1,local_8,iVar3);
    }
    local_8 = iVar2;
  } while (iVar2 < local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00414499;
  pcStack_24 = (code *)0x414491;
  FUN_00403e30((int *)&local_10);
  return;
}


