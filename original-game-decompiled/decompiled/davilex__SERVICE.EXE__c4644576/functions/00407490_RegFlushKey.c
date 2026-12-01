
/* ==== ADVAPI32.DLL::RegFlushKey @ 00407490 ==== 
 * signature: LSTATUS __stdcall RegFlushKey(HKEY hKey)
 * body: 00407490-00407495
 * thunk to: ADVAPI32.DLL::RegFlushKey
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407490. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegFlushKey(hKey);
  return LVar1;
}


