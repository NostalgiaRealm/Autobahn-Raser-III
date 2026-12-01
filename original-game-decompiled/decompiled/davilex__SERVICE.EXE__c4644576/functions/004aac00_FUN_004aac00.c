
/* ==== FUN_004aac00 @ 004aac00 ==== 
 * signature: int * __register FUN_004aac00(int * param_1, char param_2, int param_3)
 * body: 004aac00-004aac71
 */

int * FUN_004aac00(int *param_1,char param_2,int param_3)

{
  int *piVar1;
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
  FUN_0040318c(param_1,'\0',param_3);
  if (param_3 == 0) {
    piVar1 = FUN_0040cf20((int *)&DAT_00408660,'\x01',(undefined4 *)PTR_PTR_00524520);
    FUN_00403954(piVar1);
  }
  param_1[1] = param_3;
  TIconOptions_set_Arrangement((int)param_1,'\0');
  TIconOptions_set_AutoArrange((int)param_1,'\0');
  TIconOptions_set_WrapText((int)param_1,'\x01');
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


