
/* ==== TAppModel.Destroy @ 00488374 ==== 
 * signature: undefined TAppModel.Destroy(void)
 * body: 00488374-004883c6
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAppModel_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_10 = (code *)0x48837f;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  FUN_00403220((int *)piStack_8[1]);
  piVar1 = (int *)FUN_00474c30();
  FUN_00474e3c(piVar1,(int)piStack_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004883ce;
  pcStack_14 = (code *)0x4883c6;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


