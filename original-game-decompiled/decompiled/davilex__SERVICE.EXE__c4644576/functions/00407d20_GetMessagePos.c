
/* ==== USER32.DLL::GetMessagePos @ 00407d20 ==== 
 * signature: DWORD __stdcall GetMessagePos(void)
 * body: 00407d20-00407d25
 * thunk to: USER32.DLL::GetMessagePos
 */

DWORD __stdcall GetMessagePos(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetMessagePos();
  return DVar1;
}


