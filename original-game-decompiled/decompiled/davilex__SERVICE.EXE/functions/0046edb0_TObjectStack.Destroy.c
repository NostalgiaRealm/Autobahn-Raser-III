
/* ==== TObjectStack.Destroy @ 0046edb0 ==== 
 * signature: undefined TObjectStack.Destroy(void)
 * body: 0046edb0-0046ee0b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObjectStack_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x46edbb;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  while( true ) {
    bVar1 = FUN_0046ee48((int)piStack_8);
    if (bVar1) break;
    FUN_0046ee68((int)piStack_8);
  }
  FUN_00403220((int *)piStack_8[1]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046ee13;
  pcStack_14 = (code *)0x46ee0b;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


