
/* ==== FUN_005a7349 @ 005a7349 ==== 
 * signature: undefined __stdcall FUN_005a7349(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 005a7349-005a734f
 */

void FUN_005a7349(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x005a734e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


