
/* ==== TNMHTTP.vmt_05c @ 004ebc38 ==== 
 * signature: undefined __register TNMHTTP.vmt_05c(int * param_1, undefined4 * param_2)
 * body: 004ebc38-004ebc89
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_05c(int *param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)0x4ebc4a;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  *(undefined1 *)(param_1 + 0x40b1) = 0;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_1 + 0x40b0,local_8);
  (**(code **)(*param_1 + 0x44))();
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ebc91;
  pcStack_14 = (code *)0x4ebc89;
  FUN_00403ed8((int *)&local_8);
  return;
}


