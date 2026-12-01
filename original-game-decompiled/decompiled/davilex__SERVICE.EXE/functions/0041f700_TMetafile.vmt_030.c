
/* ==== TMetafile.vmt_030 @ 0041f700 ==== 
 * signature: undefined __register TMetafile.vmt_030(int * param_1, int * param_2, int param_3)
 * body: 0041f700-0041f759
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMetafile_vmt_030(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iStack_10;
  
  iStack_10 = param_3;
  (**(code **)(*param_2 + 4))(param_2,&iStack_10,4);
  uVar1 = FUN_0041fbf0(param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_0041f82c((int)param_1,param_2,iStack_10 + -4);
  }
  else {
    FUN_0041f75c((int)param_1,param_2);
  }
  iVar2 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x16) = iVar2 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


