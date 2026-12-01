
/* ==== FUN_0046814c @ 0046814c ==== 
 * signature: undefined FUN_0046814c(void)
 * body: 0046814c-00468153;004681c4-004681cd
 */

int * FUN_0046814c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined2 extraout_var;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  bool in_SF;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  if (!in_SF) {
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    cVar2 = '\0';
    if (param_2 != '\0') {
      param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8
                                   );
      param_3 = extraout_ECX;
      cVar2 = extraout_DL;
    }
    TBinaryField_vmt_02c(param_1,'\0',param_3);
    FUN_00465dec((int)param_1,0xc);
    (**(code **)(*param_1 + 0xac))(param_1,CONCAT22(extraout_var,0x10));
    if (cVar2 != '\0') {
      FUN_004035b8(param_1);
      *in_FS_OFFSET = in_stack_ffffffe4;
    }
    return param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x004681cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  piVar1 = (int *)(**(code **)(unaff_ESI + -0x46))((uint)param_1 | 0x20e8c68b);
  return piVar1;
}


