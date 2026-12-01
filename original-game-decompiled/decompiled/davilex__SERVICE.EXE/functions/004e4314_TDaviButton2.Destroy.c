
/* ==== TDaviButton2.Destroy @ 004e4314 ==== 
 * signature: undefined __register TDaviButton2.Destroy(int * param_1, char param_2)
 * body: 004e4314-004e436a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviButton2_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x4e431f;
  local_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_00403220((int *)local_8[0x7e]);
  FUN_00403220((int *)local_8[0x7f]);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e4372;
  pcStack_14 = (code *)0x4e436a;
  TWinControl_Destroy(local_8,local_9 & 0xfc);
  return;
}


