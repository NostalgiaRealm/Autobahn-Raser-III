
/* ==== KERNEL32.DLL::FreeLibrary @ 0040727c ==== 
 * signature: BOOL __stdcall FreeLibrary(HMODULE hLibModule)
 * body: 0040727c-00407281
 * thunk to: KERNEL32.DLL::FreeLibrary
 */

BOOL __stdcall FreeLibrary(HMODULE hLibModule)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040727c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FreeLibrary(hLibModule);
  return BVar1;
}


