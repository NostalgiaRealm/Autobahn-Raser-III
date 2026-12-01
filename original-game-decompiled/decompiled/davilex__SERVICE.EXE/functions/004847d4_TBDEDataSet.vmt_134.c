
/* ==== TBDEDataSet.vmt_134 @ 004847d4 ==== 
 * signature: undefined TBDEDataSet.vmt_134(void)
 * body: 004847d4-0048483c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_134(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = TBDEDataSet_get_Active((int)param_1);
  if (bVar1) {
    FUN_0046c644(param_1);
    if (param_2 != (char)param_1[0x26]) {
      (**(code **)(*param_1 + 0x1fc))();
      thunk_FUN_00476db8(param_1[0x53]);
      if (param_2 == '\0') {
        FUN_00484440((int)param_1);
      }
      else {
        FUN_00484384((int)param_1);
      }
      TDataSet_vmt_134((int)param_1,param_2);
    }
    FUN_0046be84(param_1);
    return;
  }
  TDataSet_vmt_134((int)param_1,param_2);
  return;
}


