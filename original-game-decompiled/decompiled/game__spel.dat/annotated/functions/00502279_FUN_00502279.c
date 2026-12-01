
/* ==== FUN_00502279 @ 00502279 ==== 
 * signature: undefined __fastcall FUN_00502279(char * param_1)
 * body: 00502279-0050227b
 */

void __fastcall FUN_00502279(char *param_1)

{
  char in_AL;
  
  *param_1 = *param_1 + in_AL;
                    /* WARNING: Could not recover jumptable at 0x00502296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_005022f8)[*(int *)(param_1 + 4) + -1])();
  return;
}


