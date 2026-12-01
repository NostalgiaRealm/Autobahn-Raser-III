
/* ==== ADVAPI32.DLL::RegFlushKey @ 004054ac ==== 
 * signature: LSTATUS __stdcall RegFlushKey(HKEY hKey)
 * body: 004054ac-004054b1
 * thunk to: ADVAPI32.DLL::RegFlushKey
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004054ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegFlushKey(hKey);
  return LVar1;
}


