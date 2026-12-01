
/* ==== TAppModel.Destroy @ 0049185c ==== 
 * signature: undefined TAppModel.Destroy(void)
 * body: 0049185c-004918ae
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAppModel_Destroy(int *param_1,char param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  byte extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x491867;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  uVar1 = FUN_004031bc((int *)piStack_8[1]);
  piVar2 = (int *)FUN_0047bfa4(uVar1,extraout_EDX,extraout_ECX);
  FUN_0047c210(piVar2,(int)piStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004918b6;
  pcStack_14 = (code *)0x4918ae;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


