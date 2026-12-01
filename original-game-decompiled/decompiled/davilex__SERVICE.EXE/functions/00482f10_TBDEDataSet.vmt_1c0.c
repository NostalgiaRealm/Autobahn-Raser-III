
/* ==== TBDEDataSet.vmt_1c0 @ 00482f10 ==== 
 * signature: undefined TBDEDataSet.vmt_1c0(void)
 * body: 00482f10-00482f5d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TBDEDataSet_vmt_1c0(int *param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  
  bVar1 = FUN_0046bd20((int)param_1);
  if (!bVar1) {
    uVar4 = FUN_0046bc34((int)param_1);
    cVar2 = (**(code **)(*param_1 + 0x15c))(param_1,uVar4);
    if (cVar2 == '\0') {
      FUN_0046bc8c(param_1);
      sVar3 = thunk_FUN_00476d9a(param_1[0x53]);
      return sVar3 == 0;
    }
  }
  return false;
}


