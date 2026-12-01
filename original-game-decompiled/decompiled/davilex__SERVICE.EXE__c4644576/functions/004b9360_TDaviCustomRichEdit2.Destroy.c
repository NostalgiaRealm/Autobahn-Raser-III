
/* ==== TDaviCustomRichEdit2.Destroy @ 004b9360 ==== 
 * signature: undefined TDaviCustomRichEdit2.Destroy(void)
 * body: 004b9360-004b93da
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviCustomRichEdit2_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x4b936b;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_004031bc((int *)piStack_8[0xb5]);
  FUN_004031bc((int *)piStack_8[0xa0]);
  FUN_004031bc((int *)piStack_8[0xb0]);
  FUN_004031bc((int *)piStack_8[0xb3]);
  FUN_004baa7c((int)piStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b93e2;
  pcStack_14 = (code *)0x4b93da;
  TCustomRichEdit_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


