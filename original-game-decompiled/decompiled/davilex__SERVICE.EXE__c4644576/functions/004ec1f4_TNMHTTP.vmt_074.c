
/* ==== TNMHTTP.vmt_074 @ 004ec1f4 ==== 
 * signature: undefined TNMHTTP.vmt_074(void)
 * body: 004ec1f4-004ec265
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_074(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_14 = (code *)0x4ec20b;
  puStack_c = param_3;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = (code *)0x4ec213;
  FUN_00404328((int)puStack_c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,puStack_8);
  FUN_00403f2c(param_1 + 0x40ae,puStack_c);
  *(undefined1 *)(param_1 + 0x40b1) = 0xb;
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ec26d;
  pcStack_18 = (code *)0x4ec265;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}


