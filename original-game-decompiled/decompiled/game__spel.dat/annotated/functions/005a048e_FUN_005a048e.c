
/* ==== FUN_005a048e @ 005a048e ==== 
 * signature: undefined __stdcall FUN_005a048e(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 005a048e-005a04f3
 */

void FUN_005a048e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  uint *in_stack_0000001c;
  int in_stack_00000020;
  int local_8;
  
  bVar1 = FUN_005a2625((byte *)&param_2,(int *)&stack0x00000010,0,0x7f3,&local_8);
  *in_stack_0000001c = *in_stack_0000001c | CONCAT31(extraout_var,bVar1);
  if ((*in_stack_0000001c & 2) == 0) {
    if (local_8 < 0x76c) {
      if (0x87 < local_8) {
        *in_stack_0000001c = *in_stack_0000001c | 2;
      }
    }
    else {
      local_8 = local_8 + -0x76c;
    }
  }
  if ((*in_stack_0000001c & 2) == 0) {
    *(int *)(in_stack_00000020 + 0x14) = local_8;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


