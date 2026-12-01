
/* ==== USER32.DLL::GetMessageTime @ 00407a0c ==== 
 * signature: LONG __stdcall GetMessageTime(void)
 * body: 00407a0c-00407a11
 * thunk to: USER32.DLL::GetMessageTime
 */

LONG __stdcall GetMessageTime(void)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetMessageTime();
  return LVar1;
}


