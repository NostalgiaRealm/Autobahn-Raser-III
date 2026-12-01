
/* ==== USER32.DLL::RegisterClipboardFormatA @ 00407ee8 ==== 
 * signature: UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)
 * body: 00407ee8-00407eed
 * thunk to: USER32.DLL::RegisterClipboardFormatA
 */

UINT __stdcall RegisterClipboardFormatA(LPCSTR lpszFormat)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = RegisterClipboardFormatA(lpszFormat);
  return UVar1;
}


