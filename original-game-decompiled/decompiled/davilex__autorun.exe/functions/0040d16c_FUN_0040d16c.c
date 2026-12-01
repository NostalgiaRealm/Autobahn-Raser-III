
/* ==== FUN_0040d16c @ 0040d16c ==== 
 * signature: undefined __register FUN_0040d16c(int param_1, int param_2, int param_3)
 * body: 0040d16c-0040d219
 */

void FUN_0040d16c(int param_1,int param_2,int param_3)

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
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_3;
  local_8 = param_2;
  do {
    iVar2 = local_8;
    iVar3 = local_c;
    FUN_004033f0((int *)&local_10,
                 *(int *)(*(int *)(param_1 + 0xc) + ((uint)(local_8 + local_c) >> 1) * 8));
    do {
      while (iVar1 = FUN_00406438(*(undefined **)(*(int *)(param_1 + 0xc) + iVar2 * 8),local_10),
            iVar1 < 0) {
        iVar2 = iVar2 + 1;
      }
      while (iVar1 = FUN_00406438(*(undefined **)(*(int *)(param_1 + 0xc) + iVar3 * 8),local_10),
            0 < iVar1) {
        iVar3 = iVar3 + -1;
      }
      if (iVar2 <= iVar3) {
        FUN_0040cd8c(param_1,iVar2,iVar3);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + -1;
      }
    } while (iVar2 <= iVar3);
    if (local_8 < iVar3) {
      FUN_0040d16c(param_1,local_8,iVar3);
    }
    local_8 = iVar2;
  } while (iVar2 < local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040d221;
  pcStack_24 = (code *)0x40d219;
  FUN_00403358((int *)&local_10);
  return;
}


