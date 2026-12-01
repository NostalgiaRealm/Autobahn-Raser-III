
/* ==== TSystemInfo.Destroy @ 004c3088 ==== 
 * signature: undefined TSystemInfo.Destroy(void)
 * body: 004c3088-004c30e3
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSystemInfo_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4c3093;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_00403220((int *)piStack_8[8]);
  FUN_00403220((int *)piStack_8[0x1a]);
  FUN_00403220((int *)piStack_8[0xc]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c30eb;
  pcStack_14 = (code *)0x4c30e3;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


