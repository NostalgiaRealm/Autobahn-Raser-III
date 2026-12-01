
/* ==== USER32.DLL::EnumClipboardFormats @ 00407bf8 ==== 
 * signature: UINT __stdcall EnumClipboardFormats(UINT format)
 * body: 00407bf8-00407bfd
 * thunk to: USER32.DLL::EnumClipboardFormats
 */

UINT __stdcall EnumClipboardFormats(UINT format)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = EnumClipboardFormats(format);
  return UVar1;
}


