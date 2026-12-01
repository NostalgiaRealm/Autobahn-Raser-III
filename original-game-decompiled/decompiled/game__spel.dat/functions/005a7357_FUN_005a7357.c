
/* ==== FUN_005a7357 @ 005a7357 ==== 
 * signature: undefined __stdcall FUN_005a7357(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
 * body: 005a7357-005a735d
 */

void FUN_005a7357(undefined4 param_1,undefined *UNRECOVERED_JUMPTABLE)

{
  LOCK();
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x005a735c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


