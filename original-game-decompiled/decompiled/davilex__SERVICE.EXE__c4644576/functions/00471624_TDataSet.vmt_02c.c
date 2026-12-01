
/* ==== TDataSet.vmt_02c @ 00471624 ==== 
 * signature: int * __register TDataSet.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00471624-0047170d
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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_004691d0((int *)&PTR_TPersistent_vmt_000_00463c1c,'\x01',param_1);
  param_1[0xb] = (int)piVar1;
  piVar1 = FUN_004694f8((int *)&PTR_TPersistent_vmt_000_00463db4,'\x01',(int)param_1);
  param_1[0xc] = (int)piVar1;
  piVar1 = FUN_004699f4((int *)&DAT_0046401c,'\x01',(int)param_1);
  param_1[9] = (int)piVar1;
  piVar1 = FUN_004694f8((int *)&PTR_TPersistent_vmt_000_00463ec0,'\x01',(int)param_1);
  param_1[0xd] = (int)piVar1;
  iVar2 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_00);
  param_1[0xe] = iVar2;
  *(undefined1 *)((int)param_1 + 0x97) = 1;
  piVar1 = FUN_0046fb34((int *)&PTR_TPersistent_vmt_000_004675e8,'\x01',(int)param_1);
  param_1[0x1d] = (int)piVar1;
  iVar2 = FUN_00403104(param_1);
  param_1[0x20] = iVar2;
  piVar1 = FUN_004699f4((int *)&DAT_0046401c,'\x01',(int)param_1);
  param_1[10] = (int)piVar1;
  *(undefined1 *)(piVar1 + 6) = 0x10;
  param_1[0x22] = 1;
  (**(code **)(*param_1 + 0x90))();
  FUN_0040e39c();
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


