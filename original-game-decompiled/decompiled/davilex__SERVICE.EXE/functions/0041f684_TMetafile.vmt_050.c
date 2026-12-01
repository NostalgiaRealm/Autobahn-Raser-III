
/* ==== TMetafile.vmt_050 @ 0041f684 ==== 
 * signature: undefined TMetafile.vmt_050(void)
 * body: 0041f684-0041f6d7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_050(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0041fbf0(param_1,param_2);
  if ((char)uVar1 == '\0') {
    iVar3 = FUN_00414530(param_2);
    iVar2 = FUN_00414514(param_2);
    FUN_0041f82c((int)param_1,param_2,iVar3 - iVar2);
  }
  else {
    FUN_0041f75c((int)param_1,param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x16) = iVar3 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


