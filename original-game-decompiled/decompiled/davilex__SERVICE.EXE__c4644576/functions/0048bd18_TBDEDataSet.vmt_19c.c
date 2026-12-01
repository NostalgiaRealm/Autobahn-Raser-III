
/* ==== TBDEDataSet.vmt_19c @ 0048bd18 ==== 
 * signature: undefined TBDEDataSet.vmt_19c(void)
 * body: 0048bd18-0048bd74
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_19c(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_00474458(param_1);
  if ((char)param_1[0x77] == '\x01') {
    iVar2 = (**(code **)(*param_1 + 0x150))();
    if (param_2 != iVar2) {
      (**(code **)(*param_1 + 0xfc))();
      iVar2 = param_1[0x5a];
      sVar1 = thunk_FUN_00481404(iVar2);
      if (sVar1 == 0) {
        (**(code **)(*param_1 + 0x244))(param_1,2,*param_1,iVar2,param_2);
        (**(code **)(*param_1 + 0xd8))();
      }
    }
  }
  return;
}


