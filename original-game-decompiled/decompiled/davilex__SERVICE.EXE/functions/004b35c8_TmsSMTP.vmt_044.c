
/* ==== TmsSMTP.vmt_044 @ 004b35c8 ==== 
 * signature: undefined __register TmsSMTP.vmt_044(int * param_1)
 * body: 004b35c8-004b366b;004b3695-004b36b3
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
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(char *)((int)param_1 + 0x32) != '\0') {
    puStack_28 = (undefined1 *)0x4b35fc;
    FUN_004b1a44((int)param_1,0xdeb1);
    puVar1 = puStack_1c;
  }
  puStack_1c = puVar1;
  *(undefined1 *)((int)local_8 + 0x32) = 1;
  pcStack_2c = thunk_FUN_004038d4;
  local_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_30;
  puStack_34 = (undefined1 *)0x4b3619;
  puStack_28 = &stack0xfffffffc;
  FUN_004b2c84(local_8);
  puStack_34 = (undefined1 *)0x4b3621;
  FUN_004b3508(local_8);
  pcStack_38 = thunk_FUN_004036cc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  *(undefined1 *)(local_8 + 0x98) = 1;
  puStack_34 = &stack0xfffffffc;
  FUN_004040f8((int *)&local_c,(undefined4 *)"HELO ",(undefined4 *)local_8[0x87]);
  FUN_004b214c(local_8,local_c);
  FUN_004b3508(local_8);
  *in_FS_OFFSET = uStack_3c;
  *(undefined1 *)(local_8 + 0x98) = 0;
  *in_FS_OFFSET = local_30;
  *(undefined1 *)((int)local_8 + 0x32) = 0;
  return;
}


