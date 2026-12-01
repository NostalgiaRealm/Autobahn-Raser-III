
/* ==== FUN_004dd338 @ 004dd338 ==== 
 * signature: undefined __register FUN_004dd338(undefined4 param_1, uint param_2, int * param_3)
 * body: 004dd338-004dd3e2
 */

void FUN_004dd338(undefined4 param_1,uint param_2,int *param_3)

{
  undefined1 *dwParam2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined1 local_2c [4];
  int *local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_30 = (code *)0x4dd351;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  local_28 = FUN_0040a26c(0x100);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_24 = 0x100;
  local_1c = 0xffffffff;
  local_20 = local_c;
  pcStack_30 = (code *)&stack0xfffffffc;
  local_18 = local_28;
  if ((int)local_c < 0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    local_20 = thunk_FUN_00402868(local_c);
  }
  dwParam2 = local_2c;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined1 *)thunk_FUN_00402868((uint)dwParam2);
  }
  local_14 = mciSendCommandA(0xffffffff,0x810,0x400,(DWORD_PTR)dwParam2);
  if ((int)local_14 < 0) {
    local_14 = thunk_FUN_00402868(local_14);
  }
  if (local_14 == 0) {
    FUN_0040a258((char *)local_28,local_10);
  }
  else {
    FUN_004dcc78(local_14,local_10);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004dd3ea;
  pcStack_34 = (code *)0x4dd3e2;
  FUN_0040a2b8((int)local_18);
  return;
}


