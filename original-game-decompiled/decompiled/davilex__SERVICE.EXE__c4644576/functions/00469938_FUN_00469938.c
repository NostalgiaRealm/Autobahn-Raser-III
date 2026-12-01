
/* ==== FUN_00469938 @ 00469938 ==== 
 * signature: undefined __register FUN_00469938(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00469938-004699c8
 */

void FUN_00469938(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  local_8 = param_1;
  if (-1 < iVar2 + -1) {
    local_c = 0;
    do {
      iVar1 = FUN_00469b98(local_8,local_c);
      FUN_0046a7f8(iVar1,&local_10);
      (**(code **)(**(int **)(param_4 + -4) + 0x38))(*(int **)(param_4 + -4),local_10,iVar1);
      if ((byte)(*(char *)(iVar1 + 0x34) - 0x1aU) < 2) {
        FUN_00469938(*(int *)(iVar1 + 0xd4),extraout_EDX,extraout_ECX,param_4);
      }
      local_c = local_c + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004699d0;
  pcStack_24 = (code *)0x4699c8;
  FUN_00403ed8(&local_10);
  return;
}


