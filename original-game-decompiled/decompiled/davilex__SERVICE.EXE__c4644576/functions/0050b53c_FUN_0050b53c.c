
/* ==== FUN_0050b53c @ 0050b53c ==== 
 * signature: int * __register FUN_0050b53c(int * param_1, char param_2, int * param_3, int param_4, int * param_5)
 * body: 0050b53c-0050b5ac
 */

int * FUN_0050b53c(int *param_1,char param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0040318c(param_1,'\0',param_3);
  param_1[1] = (int)param_3;
  iVar1 = FUN_004148f8(param_3);
  param_1[6] = iVar1;
  param_1[2] = *param_5;
  param_1[4] = param_4;
  *(undefined1 *)(param_1 + 10) = 8;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0x2a) = 2;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


