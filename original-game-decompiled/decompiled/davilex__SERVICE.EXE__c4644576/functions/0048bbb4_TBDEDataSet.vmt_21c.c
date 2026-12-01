
/* ==== TBDEDataSet.vmt_21c @ 0048bbb4 ==== 
 * signature: undefined TBDEDataSet.vmt_21c(void)
 * body: 0048bbb4-0048bc01
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TBDEDataSet_vmt_21c(int *param_1)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  
  bVar1 = FUN_00473b08((int)param_1);
  if (!bVar1) {
    uVar4 = FUN_00473a14((int)param_1);
    cVar2 = (**(code **)(*param_1 + 0x1b4))(param_1,uVar4);
    if (cVar2 == '\0') {
      FUN_00473a6c(param_1);
      sVar3 = thunk_FUN_004816b6(param_1[0x5a]);
      return sVar3 == 0;
    }
  }
  return false;
}


