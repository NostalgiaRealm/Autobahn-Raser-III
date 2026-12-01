
/* ==== USER32.DLL::DispatchMessageA @ 00407894 ==== 
 * signature: LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
 * body: 00407894-00407899
 * thunk to: USER32.DLL::DispatchMessageA
 */

LRESULT __stdcall DispatchMessageA(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}


