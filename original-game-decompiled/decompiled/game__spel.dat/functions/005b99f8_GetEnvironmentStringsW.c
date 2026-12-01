
/* ==== KERNEL32.DLL::GetEnvironmentStringsW @ 005b99f8 ==== 
 * signature: LPWCH __stdcall GetEnvironmentStringsW(void)
 * body: 005b99f8-005b99fd
 * thunk to: KERNEL32.DLL::GetEnvironmentStringsW
 */

LPWCH GetEnvironmentStringsW(void)

{
  LPWCH pWVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b99f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pWVar1 = GetEnvironmentStringsW();
  return pWVar1;
}


