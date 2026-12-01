
/* ==== TpsStringResource.vmt_000 @ 0046cb58 ==== 
 * signature: int * __register TpsStringResource.vmt_000(int * param_1, char param_2, int param_3, undefined * param_4)
 * body: 0046cb58-0046cba6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TpsStringResource_vmt_000(int *param_1,char param_2,int param_3,undefined *param_4)

{
  int extraout_ECX;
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
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_0046cb34((int)param_1,param_3,param_4);
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


