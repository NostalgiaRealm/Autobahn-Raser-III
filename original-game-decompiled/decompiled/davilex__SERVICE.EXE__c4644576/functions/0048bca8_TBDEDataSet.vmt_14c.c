
/* ==== TBDEDataSet.vmt_14c @ 0048bca8 ==== 
 * signature: undefined TBDEDataSet.vmt_14c(void)
 * body: 0048bca8-0048bce6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBDEDataSet_vmt_14c(int *param_1)

{
  short sVar1;
  int iStack_18;
  
  (**(code **)(*param_1 + 0x84))();
  sVar1 = thunk_FUN_00480e04(param_1[0x5a]);
  if (sVar1 != 0) {
    iStack_18 = param_1[0x5a];
    sVar1 = thunk_FUN_004816aa(iStack_18);
    if (sVar1 != 0) {
      iStack_18 = -1;
    }
  }
  return iStack_18;
}


