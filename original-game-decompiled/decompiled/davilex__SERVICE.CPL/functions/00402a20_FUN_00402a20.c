
/* ==== FUN_00402a20 @ 00402a20 ==== 
 * signature: undefined FUN_00402a20(void)
 * body: 00402a20-00402a34
 */

void FUN_00402a20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_EDX;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 in_ZF;
  undefined4 in_stack_00000000;
  
  FUN_004029f0(*param_1);
  if (!(bool)in_ZF) {
                    /* WARNING: Could not recover jumptable at 0x00402a2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,extraout_EDX,param_3);
    return;
  }
  if (DAT_0040e018 != (code *)0x0) {
    (*DAT_0040e018)(param_1,extraout_EDX,in_stack_00000000);
  }
  FUN_004032c8(0xd2);
  return;
}


