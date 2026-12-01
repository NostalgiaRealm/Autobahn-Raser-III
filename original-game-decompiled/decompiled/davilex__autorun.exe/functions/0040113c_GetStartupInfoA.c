
/* ==== KERNEL32.DLL::GetStartupInfoA @ 0040113c ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 0040113c-00401141
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x0040113c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}


