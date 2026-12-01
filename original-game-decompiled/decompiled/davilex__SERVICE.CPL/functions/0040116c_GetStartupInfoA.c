
/* ==== KERNEL32.DLL::GetStartupInfoA @ 0040116c ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 0040116c-00401171
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0040116c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}


