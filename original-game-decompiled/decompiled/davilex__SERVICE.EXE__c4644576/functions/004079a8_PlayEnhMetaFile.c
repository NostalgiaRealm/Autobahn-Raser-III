
/* ==== GDI32.DLL::PlayEnhMetaFile @ 004079a8 ==== 
 * signature: BOOL __stdcall PlayEnhMetaFile(HDC hdc, HENHMETAFILE hmf, RECT * lprect)
 * body: 004079a8-004079ad
 * thunk to: GDI32.DLL::PlayEnhMetaFile
 */

BOOL __stdcall PlayEnhMetaFile(HDC hdc,HENHMETAFILE hmf,RECT *lprect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004079a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PlayEnhMetaFile(hdc,hmf,lprect);
  return BVar1;
}


