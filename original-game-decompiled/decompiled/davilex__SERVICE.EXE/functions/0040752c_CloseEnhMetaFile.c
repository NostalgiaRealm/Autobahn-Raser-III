
/* ==== GDI32.DLL::CloseEnhMetaFile @ 0040752c ==== 
 * signature: HENHMETAFILE __stdcall CloseEnhMetaFile(HDC hdc)
 * body: 0040752c-00407531
 * thunk to: GDI32.DLL::CloseEnhMetaFile
 */

HENHMETAFILE __stdcall CloseEnhMetaFile(HDC hdc)

{
  HENHMETAFILE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040752c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CloseEnhMetaFile(hdc);
  return pHVar1;
}


