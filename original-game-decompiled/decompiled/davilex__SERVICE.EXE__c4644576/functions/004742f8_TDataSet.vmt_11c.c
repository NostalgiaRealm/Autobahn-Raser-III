
/* ==== TDataSet.vmt_11c @ 004742f8 ==== 
 * signature: undefined TDataSet.vmt_11c(void)
 * body: 004742f8-00474334
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_11c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00474288(param_1);
  if ((char)uVar1 != '\0') {
    FUN_004044a8(param_2,param_1[0x16]);
    uVar1 = FUN_00473a14((int)param_1);
    (**(code **)(*param_1 + 0x1b0))(param_1,uVar1,*param_2);
    return;
  }
  FUN_00403ed8(param_2);
  return;
}


