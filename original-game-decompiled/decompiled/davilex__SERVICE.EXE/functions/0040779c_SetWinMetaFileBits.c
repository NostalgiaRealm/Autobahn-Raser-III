
/* ==== GDI32.DLL::SetWinMetaFileBits @ 0040779c ==== 
 * signature: HENHMETAFILE __stdcall SetWinMetaFileBits(UINT nSize, BYTE * lpMeta16Data, HDC hdcRef, METAFILEPICT * lpMFP)
 * body: 0040779c-004077a1
 * thunk to: GDI32.DLL::SetWinMetaFileBits
 */

HENHMETAFILE __stdcall
SetWinMetaFileBits(UINT nSize,BYTE *lpMeta16Data,HDC hdcRef,METAFILEPICT *lpMFP)

{
  HENHMETAFILE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040779c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetWinMetaFileBits(nSize,lpMeta16Data,hdcRef,lpMFP);
  return pHVar1;
}


