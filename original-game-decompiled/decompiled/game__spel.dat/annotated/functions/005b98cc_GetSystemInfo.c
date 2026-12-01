
/* ==== KERNEL32.DLL::GetSystemInfo @ 005b98cc ==== 
 * signature: void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
 * body: 005b98cc-005b98d1
 * thunk to: KERNEL32.DLL::GetSystemInfo
 */

void GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)

{
                    /* WARNING: Could not recover jumptable at 0x005b98cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemInfo(lpSystemInfo);
  return;
}


