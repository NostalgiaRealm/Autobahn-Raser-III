
/* ==== TDirectXInfo.Destroy @ 004db560 ==== 
 * signature: undefined TDirectXInfo.Destroy(void)
 * body: 004db560-004db5bb
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDirectXInfo_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4db56b;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_004031bc((int *)piStack_8[0xb]);
  FUN_004031bc((int *)piStack_8[0xc]);
  FUN_004031bc((int *)piStack_8[8]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004db5c3;
  pcStack_14 = (code *)0x4db5bb;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


