
/* ==== WINMM.DLL::mciGetErrorStringA @ 004a55e8 ==== 
 * signature: BOOL __stdcall mciGetErrorStringA(MCIERROR mcierr, LPSTR pszText, UINT cchText)
 * body: 004a55e8-004a55ed
 * thunk to: WINMM.DLL::mciGetErrorStringA
 */

BOOL __stdcall mciGetErrorStringA(MCIERROR mcierr,LPSTR pszText,UINT cchText)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004a55e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = mciGetErrorStringA(mcierr,pszText,cchText);
  return BVar1;
}


