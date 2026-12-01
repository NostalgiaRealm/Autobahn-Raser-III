
/* ==== KERNEL32.DLL::GetSystemInfo @ 00407374 ==== 
 * signature: void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)
 * body: 00407374-00407379
 * thunk to: KERNEL32.DLL::GetSystemInfo
 */

void __stdcall GetSystemInfo(LPSYSTEM_INFO lpSystemInfo)

{
                    /* WARNING: Could not recover jumptable at 0x00407374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GetSystemInfo(lpSystemInfo);
  return;
}


