
/* ==== TNMHTTP.vmt_02c @ 004ebb44 ==== 
 * signature: int * __register TNMHTTP.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004ebb44-004ebbd1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TNMHTTP_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TPowersock_vmt_02c(param_1,'\0',param_3);
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004eb694,'\x01',extraout_ECX_00);
  param_1[0x40ab] = iVar1;
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004ea984,'\x01',extraout_ECX_01);
  param_1[0x40a9] = iVar1;
  *(undefined1 *)((int)param_1 + 0x102b6) = 1;
  FUN_00403f2c(param_1 + 0x40a7,(undefined4 *)"Head.txt");
  FUN_00403f2c(param_1 + 0x40a6,(undefined4 *)"Default.htm");
  *(undefined1 *)(param_1 + 0x40ad) = 0;
  *(undefined1 *)((int)param_1 + 0x102b5) = 0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


