
/* ==== TDataSet.vmt_1bc @ 0046c4ac ==== 
 * signature: undefined4 __register TDataSet.vmt_1bc(int * param_1)
 * body: 0046c4ac-0046c4e2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSet_vmt_1bc(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0046c474(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00402804(param_1[0x16]);
    uVar2 = FUN_0046bc34((int)param_1);
    (**(code **)(*param_1 + 0x158))(param_1,uVar2,uVar1);
  }
  return uVar1;
}


