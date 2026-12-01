
/* ==== USER32.DLL::RemovePropA @ 00407bf4 ==== 
 * signature: HANDLE __stdcall RemovePropA(HWND hWnd, LPCSTR lpString)
 * body: 00407bf4-00407bf9
 * thunk to: USER32.DLL::RemovePropA
 */

HANDLE __stdcall RemovePropA(HWND hWnd,LPCSTR lpString)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = RemovePropA(hWnd,lpString);
  return pvVar1;
}


