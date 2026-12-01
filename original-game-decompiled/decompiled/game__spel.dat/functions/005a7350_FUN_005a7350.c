
/* ==== FUN_005a7350 @ 005a7350 ==== 
 * signature: undefined __stdcall FUN_005a7350(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 005a7350-005a7356
 */

void FUN_005a7350(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x005a7355. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


