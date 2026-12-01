
/* ==== FUN_004b3134 @ 004b3134 ==== 
 * signature: undefined __stdcall FUN_004b3134(void)
 * body: 004b3134-004b3142
 */

void FUN_004b3134(void)

{
  undefined4 *in_EAX;
  int unaff_ESI;
  void *unaff_EDI;
  
  FUN_004b5230(unaff_EDI,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x004b313c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_004b3220)[unaff_ESI])();
  return;
}


