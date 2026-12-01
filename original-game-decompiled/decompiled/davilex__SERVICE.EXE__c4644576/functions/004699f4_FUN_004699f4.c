
/* ==== FUN_004699f4 @ 004699f4 ==== 
 * signature: int * __register FUN_004699f4(int * param_1, char param_2, int param_3)
 * body: 004699f4-00469a3d
 */

int * FUN_004699f4(int *param_1,char param_2,int param_3)

{
  int iVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
  param_1[1] = iVar1;
  param_1[2] = param_3;
  *(undefined1 *)(param_1 + 6) = 0xf;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


