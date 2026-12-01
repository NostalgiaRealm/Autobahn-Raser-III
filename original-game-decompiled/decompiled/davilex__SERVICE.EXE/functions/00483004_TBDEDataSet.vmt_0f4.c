
/* ==== TBDEDataSet.vmt_0f4 @ 00483004 ==== 
 * signature: undefined TBDEDataSet.vmt_0f4(void)
 * body: 00483004-0048303f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBDEDataSet_vmt_0f4(int *param_1)

{
  short sVar1;
  int iStack_18;
  
  (**(code **)(*param_1 + 0x40))();
  sVar1 = thunk_FUN_004764e8(param_1[0x53]);
  if (sVar1 != 0) {
    iStack_18 = param_1[0x53];
    sVar1 = thunk_FUN_00476d8e(iStack_18);
    if (sVar1 != 0) {
      iStack_18 = -1;
    }
  }
  return iStack_18;
}


