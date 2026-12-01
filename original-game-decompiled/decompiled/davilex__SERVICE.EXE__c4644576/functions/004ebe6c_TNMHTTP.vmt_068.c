
/* ==== TNMHTTP.vmt_068 @ 004ebe6c ==== 
 * signature: undefined TNMHTTP.vmt_068(void)
 * body: 004ebe6c-004ebebd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_068(int *param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *puStack_8;
  
  pcStack_10 = (code *)0x4ebe7e;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,puStack_8);
  *(undefined1 *)(param_1 + 0x40b1) = 2;
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ebec5;
  pcStack_14 = (code *)0x4ebebd;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


