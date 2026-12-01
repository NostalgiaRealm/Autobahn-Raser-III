
/* ==== TNMHTTP.vmt_064 @ 004ebdec ==== 
 * signature: undefined __register TNMHTTP.vmt_064(int * param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004ebdec-004ebe5d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_064(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)0x4ebe03;
  local_c = param_3;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = (code *)0x4ebe0b;
  FUN_00404328((int)local_c);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,local_8);
  FUN_00403f2c(param_1 + 0x40ae,local_c);
  *(undefined1 *)(param_1 + 0x40b1) = 4;
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ebe65;
  pcStack_18 = (code *)0x4ebe5d;
  FUN_00403efc((int *)&local_c,2);
  return;
}


