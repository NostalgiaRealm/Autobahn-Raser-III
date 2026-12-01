
/* ==== ADVAPI32.DLL::RegFlushKey @ 004071a4 ==== 
 * signature: LSTATUS __stdcall RegFlushKey(HKEY hKey)
 * body: 004071a4-004071a9
 * thunk to: ADVAPI32.DLL::RegFlushKey
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004071a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegFlushKey(hKey);
  return LVar1;
}


