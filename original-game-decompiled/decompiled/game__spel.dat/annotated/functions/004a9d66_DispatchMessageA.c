
/* ==== USER32.DLL::DispatchMessageA @ 004a9d66 ==== 
 * signature: LRESULT __stdcall DispatchMessageA(MSG * lpMsg)
 * body: 004a9d66-004a9d6b
 * thunk to: USER32.DLL::DispatchMessageA
 */

LRESULT DispatchMessageA(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a9d66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageA(lpMsg);
  return LVar1;
}


