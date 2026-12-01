
/* ==== TBDEDataSet.vmt_1ec @ 00483b2c ==== 
 * signature: undefined TBDEDataSet.vmt_1ec(void)
 * body: 00483b2c-00483b82
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD TBDEDataSet_vmt_1ec(int param_1,char *param_2,LPSTR param_3,char param_4)

{
  DWORD DVar1;
  
  DVar1 = FUN_00409b04(param_2);
  if (param_4 == '\0') {
    FUN_0047eba4(*(int *)(param_1 + 0x164),param_2,param_3,DVar1);
  }
  else {
    FUN_0047eb74(*(int *)(param_1 + 0x164),param_2,param_3,DVar1);
  }
  if (param_3 != param_2) {
    param_3[DVar1] = '\0';
  }
  return DVar1;
}


