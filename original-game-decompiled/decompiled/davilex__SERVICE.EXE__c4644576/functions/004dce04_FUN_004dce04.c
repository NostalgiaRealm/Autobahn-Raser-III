
/* ==== FUN_004dce04 @ 004dce04 ==== 
 * signature: undefined __register FUN_004dce04(undefined4 param_1, undefined4 param_2, undefined4 * param_3, MCIDEVICEID param_4, uint param_5)
 * body: 004dce04-004dce74;004dce85-004dce8d
 */

void FUN_004dce04(undefined4 param_1,undefined4 param_2,undefined4 *param_3,MCIDEVICEID param_4,
                 uint param_5)

{
  undefined1 *puVar1;
  undefined4 *dwParam2;
  undefined4 *in_FS_OFFSET;
  UINT uMsg;
  DWORD_PTR dwParam1;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  pcStack_2c = thunk_FUN_00403668;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if ((int)param_5 < 0) {
    param_5 = thunk_FUN_00402868(param_5);
    puVar1 = puStack_28;
  }
  puStack_28 = puVar1;
  dwParam2 = &local_18;
  local_10 = param_5;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined4 *)thunk_FUN_00402868((uint)dwParam2);
  }
  dwParam1 = 0x102;
  uMsg = 0x80b;
  if ((int)param_4 < 0) {
    param_4 = thunk_FUN_00402868(param_4);
  }
  mciSendCommandA(param_4,uMsg,dwParam1,(DWORD_PTR)dwParam2);
  *(bool *)local_c = local_14 != 0;
  *in_FS_OFFSET = uStack_30;
  return;
}


