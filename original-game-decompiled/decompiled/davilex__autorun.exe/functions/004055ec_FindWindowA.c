
/* ==== USER32.DLL::FindWindowA @ 004055ec ==== 
 * signature: HWND __stdcall FindWindowA(LPCSTR lpClassName, LPCSTR lpWindowName)
 * body: 004055ec-004055f1
 * thunk to: USER32.DLL::FindWindowA
 */

HWND __stdcall FindWindowA(LPCSTR lpClassName,LPCSTR lpWindowName)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004055ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = FindWindowA(lpClassName,lpWindowName);
  return pHVar1;
}


