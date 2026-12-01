
/* ==== THelpdeskReport.Destroy @ 004c67e0 ==== 
 * signature: undefined THelpdeskReport.Destroy(void)
 * body: 004c67e0-004c683b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void THelpdeskReport_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4c67eb;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_00403220((int *)piStack_8[0x11]);
  FUN_00403220((int *)piStack_8[0xd]);
  FUN_00403220((int *)piStack_8[0xf]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c6843;
  pcStack_14 = (code *)0x4c683b;
  TAppObj_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


