
/* ==== TNMHTTP.vmt_06c @ 004ebecc ==== 
 * signature: undefined TNMHTTP.vmt_06c(void)
 * body: 004ebecc-004ebf3d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_06c(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4ebee3;
  puStack_c = param_3;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = (code *)0x4ebeeb;
  FUN_00404328((int)puStack_c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,puStack_8);
  FUN_00403f2c(param_1 + 0x40ae,puStack_c);
  *(undefined1 *)(param_1 + 0x40b1) = 5;
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ebf45;
  pcStack_18 = (code *)0x4ebf3d;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}


