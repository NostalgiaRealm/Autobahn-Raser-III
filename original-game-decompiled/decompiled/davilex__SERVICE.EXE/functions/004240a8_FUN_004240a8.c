
/* ==== FUN_004240a8 @ 004240a8 ==== 
 * signature: int * __register FUN_004240a8(int * param_1, char param_2, char * param_3, char * param_4, char * param_5)
 * body: 004240a8-00424106
 */

int * FUN_004240a8(int *param_1,char param_2,char *param_3,char *param_4,char *param_5)

{
  char *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004031f0(param_1,'\0',param_3);
  FUN_00403fe4(param_1 + 1,param_3);
  FUN_00403fe4(param_1 + 2,param_5);
  FUN_00403fe4(param_1 + 3,param_4);
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


