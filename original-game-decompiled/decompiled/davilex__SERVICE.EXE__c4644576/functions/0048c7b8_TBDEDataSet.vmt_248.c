
/* ==== TBDEDataSet.vmt_248 @ 0048c7b8 ==== 
 * signature: undefined TBDEDataSet.vmt_248(void)
 * body: 0048c7b8-0048c80e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD TBDEDataSet_vmt_248(int param_1,char *param_2,LPSTR param_3,char param_4)

{
  DWORD DVar1;
  
  DVar1 = FUN_00409fe8(param_2);
  if (param_4 == '\0') {
    FUN_00487098(*(int *)(param_1 + 0x180),param_2,param_3,DVar1);
  }
  else {
    FUN_00487040(*(int *)(param_1 + 0x180),param_2,param_3,DVar1);
  }
  if (param_3 != param_2) {
    param_3[DVar1] = '\0';
  }
  return DVar1;
}


