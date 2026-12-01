
/* ==== TBDEDataSet.vmt_1d0 @ 0048368c ==== 
 * signature: undefined TBDEDataSet.vmt_1d0(void)
 * body: 0048368c-0048370b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TBDEDataSet_vmt_1d0(int *param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  bool bVar5;
  int iStack_10;
  
  if (param_1[0x1c] < 1) {
    bVar2 = FUN_004830d8(param_1,&iStack_10);
    bVar5 = false;
    if (bVar2) {
      iVar1 = param_1[0x53];
      uVar4 = thunk_FUN_00476b41(iVar1);
      FUN_0047edf8(uVar4);
      bVar5 = iVar1 == 0;
    }
  }
  else {
    iVar1 = param_1[0x53];
    sVar3 = thunk_FUN_00476b41(iVar1);
    if ((sVar3 == 0) && (iVar1 == 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
  }
  return bVar5;
}


