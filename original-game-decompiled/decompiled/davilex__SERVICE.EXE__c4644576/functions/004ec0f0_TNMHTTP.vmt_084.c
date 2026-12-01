
/* ==== TNMHTTP.vmt_084 @ 004ec0f0 ==== 
 * signature: undefined TNMHTTP.vmt_084(void)
 * body: 004ec0f0-004ec171
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_084(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4ec107;
  puStack_c = param_3;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = (code *)0x4ec10f;
  FUN_00404328((int)puStack_c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,puStack_8);
  FUN_00403f2c(param_1 + 0x40af,puStack_c);
  FUN_00403f2c(param_1 + 0x40ae,(undefined4 *)"Send.dat");
  *(undefined1 *)(param_1 + 0x40b1) = 10;
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ec179;
  pcStack_18 = (code *)0x4ec171;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}


