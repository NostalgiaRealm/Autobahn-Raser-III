
/* ==== FUN_0046d790 @ 0046d790 ==== 
 * signature: undefined FUN_0046d790(void)
 * body: 0046d790-0046d797
 */

int * FUN_0046d790(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  char unaff_BL;
  int *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  bool in_SF;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if (!in_SF) {
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    cVar1 = '\0';
    if (param_2 != '\0') {
      param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8
                                   );
      param_3 = extraout_ECX;
      cVar1 = extraout_DL;
    }
    TBinaryField_vmt_02c(param_1,'\0',param_3);
    FUN_0046b178((int)param_1,0xc);
    (**(code **)(*param_1 + 0xb4))(param_1,0x10);
    if (cVar1 != '\0') {
      FUN_00403554(param_1);
      *in_FS_OFFSET = in_stack_ffffffe4;
    }
    return param_1;
  }
  TBytesField_vmt_02c(unaff_ESI,param_2,param_3);
  FUN_0046b178((int)unaff_ESI,0xd);
  (**(code **)(*unaff_ESI + 0xb4))();
  if (unaff_BL != '\0') {
    FUN_00403554(unaff_ESI);
    *in_FS_OFFSET = register0x00000010;
  }
  return unaff_ESI;
}


