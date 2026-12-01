
/* ==== TDataSet.vmt_02c @ 00469eb0 ==== 
 * signature: int * __register TDataSet.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00469eb0-00469f91
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDataSet_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_00463e40((int *)&PTR_TPersistent_vmt_000_0045fa60,'\x01',param_1);
  param_1[0xb] = (int)piVar1;
  piVar1 = FUN_0046416c((int *)&PTR_TPersistent_vmt_000_0045fbf4,'\x01',(int)param_1);
  param_1[0xc] = (int)piVar1;
  piVar1 = FUN_00464664((int *)&DAT_0045fe54,'\x01',(int)param_1);
  param_1[9] = (int)piVar1;
  piVar1 = FUN_0046416c((int *)&PTR_TPersistent_vmt_000_0045fcfc,'\x01',(int)param_1);
  param_1[0xd] = (int)piVar1;
  iVar2 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  param_1[0xe] = iVar2;
  *(undefined1 *)((int)param_1 + 0x97) = 1;
  piVar1 = FUN_00469e54((int *)&PTR_TPersistent_vmt_000_00462c30,'\x01',(int)param_1);
  param_1[0x1d] = (int)piVar1;
  iVar2 = FUN_00403164(param_1);
  param_1[0x20] = iVar2;
  piVar1 = FUN_00464664((int *)&DAT_0045fe54,'\x01',(int)param_1);
  param_1[10] = (int)piVar1;
  *(undefined1 *)(piVar1 + 6) = 0x10;
  param_1[0x22] = 1;
  (**(code **)(*param_1 + 0x48))();
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


