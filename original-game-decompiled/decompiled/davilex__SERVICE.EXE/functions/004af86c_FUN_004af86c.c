
/* ==== FUN_004af86c @ 004af86c ==== 
 * signature: int * __register FUN_004af86c(int * param_1, char param_2, undefined4 param_3)
 * body: 004af86c-004af8b7
 */

int * FUN_004af86c(int *param_1,char param_2,undefined4 param_3)

{
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar1 = extraout_DL;
  }
  FUN_0040c9dc((int)param_1,'\0',0xdea9);
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = 0;
  }
  return param_1;
}


