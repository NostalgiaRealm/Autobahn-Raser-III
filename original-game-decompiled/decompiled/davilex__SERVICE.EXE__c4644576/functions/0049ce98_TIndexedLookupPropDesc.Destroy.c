
/* ==== TIndexedLookupPropDesc.Destroy @ 0049ce98 ==== 
 * signature: undefined TIndexedLookupPropDesc.Destroy(void)
 * body: 0049ce98-0049cedd
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TIndexedLookupPropDesc_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x49cea3;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_004031bc((int *)piStack_8[0x12]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0049cee5;
  pcStack_14 = (code *)0x49cedd;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


