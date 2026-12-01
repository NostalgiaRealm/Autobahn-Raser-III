
/* ==== WINMM.DLL::mciGetErrorStringA @ 004bdc94 ==== 
 * signature: BOOL __stdcall mciGetErrorStringA(MCIERROR mcierr, LPSTR pszText, UINT cchText)
 * body: 004bdc94-004bdc99
 * thunk to: WINMM.DLL::mciGetErrorStringA
 */

BOOL __stdcall mciGetErrorStringA(MCIERROR mcierr,LPSTR pszText,UINT cchText)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004bdc94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = mciGetErrorStringA(mcierr,pszText,cchText);
  return BVar1;
}


