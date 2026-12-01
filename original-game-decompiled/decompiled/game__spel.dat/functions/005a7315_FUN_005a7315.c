
/* ==== FUN_005a7315 @ 005a7315 ==== 
 * signature: undefined __stdcall FUN_005a7315(undefined * UNRECOVERED_JUMPTABLE)
 * body: 005a7315-005a7341
 */

void FUN_005a7315(undefined *UNRECOVERED_JUMPTABLE)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x005a7340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)();
  return;
}


