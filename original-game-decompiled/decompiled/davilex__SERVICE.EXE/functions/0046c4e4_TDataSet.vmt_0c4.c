
/* ==== TDataSet.vmt_0c4 @ 0046c4e4 ==== 
 * signature: undefined TDataSet.vmt_0c4(void)
 * body: 0046c4e4-0046c520
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0c4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0046c474(param_1);
  if ((char)uVar1 != '\0') {
    FUN_004043dc(param_2,param_1[0x16]);
    uVar1 = FUN_0046bc34((int)param_1);
    (**(code **)(*param_1 + 0x158))(param_1,uVar1,*param_2);
    return;
  }
  FUN_00403e30(param_2);
  return;
}


