
/* ==== TBDEDataSet.vmt_22c @ 0048c340 ==== 
 * signature: undefined TBDEDataSet.vmt_22c(void)
 * body: 0048c340-0048c3bf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TBDEDataSet_vmt_22c(int *param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  bool bVar5;
  int iStack_10;
  
  if (param_1[0x1c] < 1) {
    bVar2 = FUN_0048bd84(param_1,&iStack_10);
    bVar5 = false;
    if (bVar2) {
      iVar1 = param_1[0x5a];
      uVar4 = thunk_FUN_0048145d(iVar1);
      FUN_00487318(uVar4);
      bVar5 = iVar1 == 0;
    }
  }
  else {
    iVar1 = param_1[0x5a];
    sVar3 = thunk_FUN_0048145d(iVar1);
    if ((sVar3 == 0) && (iVar1 == 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}


