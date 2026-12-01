
/* ==== FUN_004244f4 @ 004244f4 ==== 
 * signature: int * __register FUN_004244f4(int * param_1, char param_2, char * param_3, char * param_4, char * param_5)
 * body: 004244f4-00424552
 */

int * FUN_004244f4(int *param_1,char param_2,char *param_3,char *param_4,char *param_5)

{
  char *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0040318c(param_1,'\0',param_3);
  FUN_00404090(param_1 + 1,param_3);
  FUN_00404090(param_1 + 2,param_5);
  FUN_00404090(param_1 + 3,param_4);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


