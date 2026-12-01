
/* ==== FUN_004c50a0 @ 004c50a0 ==== 
 * signature: undefined __register FUN_004c50a0(undefined4 param_1, int * param_2)
 * body: 004c50a0-004c5163
 */

void FUN_004c50a0(undefined4 param_1,int *param_2)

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
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_14 = 0;
  local_c = param_2;
  local_8 = param_1;
  do {
    FUN_00402c24();
    FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX,extraout_ECX);
    local_14 = local_14 + 1;
  } while (local_14 != 0x65);
  local_14 = FUN_00402e60(0x1e);
  if (-1 < local_14) {
    local_18 = local_14 + 1;
    local_10 = 0;
    do {
      FUN_00402c24();
      FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX_00,extraout_ECX_00);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  FUN_00403ed8(local_c);
  local_10 = 1;
  do {
    uVar1 = FUN_00402e60(9);
    FUN_00409674(uVar1,(int *)&local_1c);
    FUN_0040417c(local_c,local_1c);
    local_10 = local_10 + 1;
  } while (local_10 != 9);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004c516b;
  pcStack_24 = (code *)0x4c5163;
  FUN_00403ed8((int *)&local_1c);
  return;
}


