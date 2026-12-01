
/* ==== KERNEL32.DLL::GetStartupInfoA @ 005b9926 ==== 
 * signature: void __stdcall GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)
 * body: 005b9926-005b992b
 * thunk to: KERNEL32.DLL::GetStartupInfoA
 */

void GetStartupInfoA(LPSTARTUPINFOA lpStartupInfo)

{
                    /* WARNING: Could not recover jumptable at 0x005b9926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetStartupInfoA(lpStartupInfo);
  return;
}


