
/* ==== FUN_004d22b0 @ 004d22b0 ==== 
 * signature: int * __register FUN_004d22b0(int * param_1, char param_2, undefined4 param_3)
 * body: 004d22b0-004d22fa
 */

int * FUN_004d22b0(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    cVar2 = extraout_DL;
  }
  piVar1 = (int *)FUN_004d23dc((int *)&DAT_004d1d94,'\x01',(int)param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = piVar1 + 2;
  }
  FUN_00406380(param_1 + 5,piVar1);
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


