
/* ==== TDataSet.vmt_058 @ 00474924 ==== 
 * signature: undefined __register TDataSet.vmt_058(undefined4 param_1, int param_2, int param_3)
 * body: 00474924-00474944
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_058(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_3 + 0xc);
  }
  FUN_00468118((int *)&DAT_00463564,'\x01',*(undefined4 **)(param_2 + 4),param_2,iVar1,1,
               (undefined4 *)0x0);
  return;
}


