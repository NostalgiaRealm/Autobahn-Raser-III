
/* ==== TDirectXInfo.Destroy @ 004bf614 ==== 
 * signature: undefined TDirectXInfo.Destroy(void)
 * body: 004bf614-004bf66f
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
  
  pcStack_10 = (code *)0x4bf61f;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_00403220((int *)piStack_8[0xb]);
  FUN_00403220((int *)piStack_8[0xc]);
  FUN_00403220((int *)piStack_8[8]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004bf677;
  pcStack_14 = (code *)0x4bf66f;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


