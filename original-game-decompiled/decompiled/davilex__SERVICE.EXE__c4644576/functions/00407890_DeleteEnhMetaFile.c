
/* ==== GDI32.DLL::DeleteEnhMetaFile @ 00407890 ==== 
 * signature: BOOL __stdcall DeleteEnhMetaFile(HENHMETAFILE hmf)
 * body: 00407890-00407895
 * thunk to: GDI32.DLL::DeleteEnhMetaFile
 */

BOOL __stdcall DeleteEnhMetaFile(HENHMETAFILE hmf)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteEnhMetaFile(hmf);
  return BVar1;
}


