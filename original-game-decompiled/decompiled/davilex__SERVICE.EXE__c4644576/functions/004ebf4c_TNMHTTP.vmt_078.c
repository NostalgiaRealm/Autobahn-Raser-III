
/* ==== TNMHTTP.vmt_078 @ 004ebf4c ==== 
 * signature: undefined TNMHTTP.vmt_078(void)
 * body: 004ebf4c-004ebfbd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_078(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4ebf63;
  puStack_c = param_3;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = (code *)0x4ebf6b;
  FUN_00404328((int)puStack_c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,puStack_8);
  FUN_00403f2c(param_1 + 0x40af,puStack_c);
  *(undefined1 *)(param_1 + 0x40b1) = 6;
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ebfc5;
  pcStack_18 = (code *)0x4ebfbd;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}


