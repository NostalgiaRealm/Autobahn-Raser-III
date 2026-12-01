
/* ==== TBDEDataSet.vmt_18c @ 0048d520 ==== 
 * signature: undefined TBDEDataSet.vmt_18c(void)
 * body: 0048d520-0048d588
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_18c(int *param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = TBDEDataSet_get_Active((int)param_1);
  if ((char)uVar1 != '\0') {
    FUN_00474458(param_1);
    if (param_2 != (char)param_1[0x26]) {
      (**(code **)(*param_1 + 600))();
      thunk_FUN_004816d4(param_1[0x5a]);
      if (param_2 == '\0') {
        FUN_0048d170((int)param_1);
      }
      else {
        FUN_0048d0b4((int)param_1);
      }
      TDataSet_vmt_18c((int)param_1,param_2);
    }
    FUN_00473c70(param_1);
    return;
  }
  TDataSet_vmt_18c((int)param_1,param_2);
  return;
}


