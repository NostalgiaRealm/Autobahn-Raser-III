
/* ==== FUN_004ac820 @ 004ac820 ==== 
 * signature: undefined __register FUN_004ac820(undefined4 param_1, int * param_2)
 * body: 004ac820-004ac8e3
 */

void FUN_004ac820(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_14 = 0;
  local_c = param_2;
  local_8 = param_1;
  do {
    FUN_00402c4c();
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX,extraout_ECX);
    local_14 = local_14 + 1;
  } while (local_14 != 0x65);
  local_14 = FUN_00402ec0(0x1e);
  if (-1 < local_14) {
    local_18 = local_14 + 1;
    local_10 = 0;
    do {
      FUN_00402c4c();
      FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX_00,extraout_ECX_00);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  FUN_00403e30(local_c);
  local_10 = 1;
  do {
    uVar1 = FUN_00402ec0(9);
    FUN_00409254(uVar1,(int *)&local_1c);
    FUN_004040b4(local_c,local_1c);
    local_10 = local_10 + 1;
  } while (local_10 != 9);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ac8eb;
  pcStack_24 = (code *)0x4ac8e3;
  FUN_00403e30((int *)&local_1c);
  return;
}


