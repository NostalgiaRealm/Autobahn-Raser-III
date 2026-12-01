
/* ==== FUN_005a4f0f @ 005a4f0f ==== 
 * signature: undefined __stdcall FUN_005a4f0f(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 005a4f0f-005a4fbf
 */

void FUN_005a4f0f(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  uint *in_stack_0000001c;
  int *in_stack_00000020;
  
  bVar1 = FUN_005a6318((byte *)&param_2,(int *)&stack0x00000010,0,0x17,in_stack_00000020 + 2);
  *in_stack_0000001c = *in_stack_0000001c | CONCAT31(extraout_var,bVar1);
  if (*in_stack_0000001c == 0) {
    if ((char)param_3 == '\0') {
      Peek(&param_2);
    }
    if (param_3._1_1_ != ':') goto LAB_005a4f6e;
    FUN_0059ca1d(&param_2);
    bVar1 = FUN_005a6318((byte *)&param_2,(int *)&stack0x00000010,0,0x3b,in_stack_00000020 + 1);
    *in_stack_0000001c = *in_stack_0000001c | CONCAT31(extraout_var_00,bVar1);
  }
  else {
LAB_005a4f6e:
    *in_stack_0000001c = *in_stack_0000001c | 2;
  }
  if (*in_stack_0000001c == 0) {
    if ((char)param_3 == '\0') {
      Peek(&param_2);
    }
    if (param_3._1_1_ == ':') {
      FUN_0059ca1d(&param_2);
      bVar1 = FUN_005a6318((byte *)&param_2,(int *)&stack0x00000010,0,0x3b,in_stack_00000020);
      *in_stack_0000001c = *in_stack_0000001c | CONCAT31(extraout_var_01,bVar1);
      goto LAB_005a4fab;
    }
  }
  *in_stack_0000001c = *in_stack_0000001c | 2;
LAB_005a4fab:
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


