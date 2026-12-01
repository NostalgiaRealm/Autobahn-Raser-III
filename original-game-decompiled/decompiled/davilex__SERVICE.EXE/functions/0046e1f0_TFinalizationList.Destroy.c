
/* ==== TFinalizationList.Destroy @ 0046e1f0 ==== 
 * signature: undefined __register TFinalizationList.Destroy(int * param_1, char param_2)
 * body: 0046e1f0-0046e293
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFinalizationList_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_110 [256];
  int local_10;
  byte local_9;
  int *local_8;
  
  local_10 = 0;
  pcStack_114 = (code *)0x46e203;
  local_8 = FUN_004035c0(param_1,param_2);
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  pcStack_114 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  if ((char)local_8[3] == '\0') {
    pcStack_114 = (code *)&stack0xfffffffc;
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,(byte *)"\n.Destroy: ");
    FUN_00402d08(local_110,&DAT_0046e2bc);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  TObjectList_Destroy(local_8,local_9 & 0xfc);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0046e29b;
  pcStack_118 = (code *)0x46e293;
  FUN_00403e30(&local_10);
  return;
}


