
/* ==== TIntegerField.vmt_09c @ 0046c284 ==== 
 * signature: undefined TIntegerField.vmt_09c(void)
 * body: 0046c284-0046c2d9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_09c(int param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  int iStack_8;
  
  iStack_8 = param_2;
  if ((*(int *)(param_1 + 0xe0) == 0) && (*(int *)(param_1 + 0xe4) == 0)) {
    FUN_0046c030(param_1,param_2,*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xdc));
    uVar1 = extraout_ECX_00;
  }
  else {
    FUN_0046c030(param_1,param_2,*(int *)(param_1 + 0xe0),*(int *)(param_1 + 0xe4));
    uVar1 = extraout_ECX;
  }
  FUN_0046af34(param_1,&iStack_8,CONCAT31((int3)((uint)uVar1 >> 8),1));
  return;
}


