
/* ==== FUN_004987ac @ 004987ac ==== 
 * signature: int * __register FUN_004987ac(int * param_1, char param_2, int param_3)
 * body: 004987ac-004987f4
 */

int * FUN_004987ac(int *param_1,char param_2,int param_3)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  uVar2 = 0x48;
  FUN_00478e6c(param_1,'\0',param_3,0x48);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = uVar2;
  }
  return param_1;
}


