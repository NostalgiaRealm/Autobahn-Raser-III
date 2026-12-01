
/* ==== TDataSet.vmt_218 @ 004742c0 ==== 
 * signature: undefined4 __register TDataSet.vmt_218(int * param_1)
 * body: 004742c0-004742f6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSet_vmt_218(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00474288(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004027dc(param_1[0x16]);
    uVar2 = FUN_00473a14((int)param_1);
    (**(code **)(*param_1 + 0x1b0))(param_1,uVar2,uVar1);
  }
  return uVar1;
}


