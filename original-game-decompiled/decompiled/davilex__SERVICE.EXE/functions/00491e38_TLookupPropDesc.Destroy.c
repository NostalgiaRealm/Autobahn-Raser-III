
/* ==== TLookupPropDesc.Destroy @ 00491e38 ==== 
 * signature: undefined TLookupPropDesc.Destroy(void)
 * body: 00491e38-00491e7d
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TLookupPropDesc_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x491e43;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_00403220((int *)piStack_8[0xd]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00491e85;
  pcStack_14 = (code *)0x491e7d;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


