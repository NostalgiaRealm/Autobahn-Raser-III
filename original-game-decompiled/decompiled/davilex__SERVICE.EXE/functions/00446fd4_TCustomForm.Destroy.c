
/* ==== TCustomForm.Destroy @ 00446fd4 ==== 
 * signature: undefined __register TCustomForm.Destroy(int * param_1, char param_2)
 * body: 00446fd4-004470a9
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomForm_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x446fdf;
  local_8 = FUN_004035c0(param_1,param_2);
  local_9 = extraout_DL;
  if ((*(byte *)(local_8 + 8) & 8) == 0) {
    pcStack_10 = (code *)0x446ffa;
    FUN_0040df58(*(int *)PTR_DAT_0050aa50);
  }
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if ((char)local_8[0x85] != '\0') {
    pcStack_10 = (code *)&stack0xfffffffc;
    FUN_00447138((int)local_8);
  }
  FUN_00449708(local_8,'\0');
  bVar1 = FUN_00437694((int)local_8);
  if (bVar1) {
    (**(code **)(*local_8 + 0xa0))();
  }
  FUN_0044bcb4(DAT_0050b7b4,(int)local_8);
  FUN_00403220((int *)local_8[0x86]);
  FUN_00403220((int *)local_8[0x88]);
  FUN_00403220((int *)local_8[0x8a]);
  FUN_00403220((int *)local_8[0xaf]);
  TScrollingWinControl_Destroy(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004470b1;
  pcStack_14 = (code *)0x4470a9;
  FUN_0040dfa4(*(int *)PTR_DAT_0050aa50);
  return;
}


