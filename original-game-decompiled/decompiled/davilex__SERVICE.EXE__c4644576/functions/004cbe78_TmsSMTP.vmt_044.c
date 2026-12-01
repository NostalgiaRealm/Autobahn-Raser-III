
/* ==== TmsSMTP.vmt_044 @ 004cbe78 ==== 
 * signature: undefined __register TmsSMTP.vmt_044(int * param_1)
 * body: 004cbe78-004cbf1b;004cbf45-004cbf63
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsSMTP_vmt_044(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 local_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_28 = (undefined1 *)0x4cbeac;
    FUN_004ca2e4((int)param_1,0xdeb1);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  *(undefined1 *)((int)local_8 + 0x32) = 1;
  pcStack_2c = thunk_FUN_0040391c;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  puStack_34 = (undefined1 *)0x4cbec9;
  puStack_28 = &stack0xfffffffc;
  FUN_004cb534(local_8);
  puStack_34 = (undefined1 *)0x4cbed1;
  FUN_004cbdb8(local_8);
  pcStack_38 = thunk_FUN_00403668;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  *(undefined1 *)(local_8 + 0x9a) = 1;
  puStack_34 = &stack0xfffffffc;
  FUN_004041c0((int *)&local_c,(undefined4 *)"HELO ",(undefined4 *)local_8[0x88]);
  FUN_004ca9ec(local_8,local_c);
  FUN_004cbdb8(local_8);
  *in_FS_OFFSET = uStack_3c;
  *(undefined1 *)(local_8 + 0x9a) = 0;
  *in_FS_OFFSET = local_30;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


