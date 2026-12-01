
/* ==== FUN_004b1fdc @ 004b1fdc ==== 
 * signature: int * __register FUN_004b1fdc(int * param_1, char param_2, int param_3, int param_4)
 * body: 004b1fdc-004b203a
 */

int * FUN_004b1fdc(int *param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0043df14(param_1,'\0',param_3,param_4);
  iVar1 = FUN_0040318c((int *)&DAT_00410a54,'\x01',extraout_ECX_00);
  param_1[0x1e] = iVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


