
/* ==== GDI32.DLL::PlayEnhMetaFile @ 004076e4 ==== 
 * signature: BOOL __stdcall PlayEnhMetaFile(HDC hdc, HENHMETAFILE hmf, RECT * lprect)
 * body: 004076e4-004076e9
 * thunk to: GDI32.DLL::PlayEnhMetaFile
 */

BOOL __stdcall PlayEnhMetaFile(HDC hdc,HENHMETAFILE hmf,RECT *lprect)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004076e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = PlayEnhMetaFile(hdc,hmf,lprect);
  return BVar1;
}


