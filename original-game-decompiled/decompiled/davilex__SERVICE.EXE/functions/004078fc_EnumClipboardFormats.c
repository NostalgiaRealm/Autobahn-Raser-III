
/* ==== USER32.DLL::EnumClipboardFormats @ 004078fc ==== 
 * signature: UINT __stdcall EnumClipboardFormats(UINT format)
 * body: 004078fc-00407901
 * thunk to: USER32.DLL::EnumClipboardFormats
 */

UINT __stdcall EnumClipboardFormats(UINT format)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004078fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = EnumClipboardFormats(format);
  return UVar1;
}


