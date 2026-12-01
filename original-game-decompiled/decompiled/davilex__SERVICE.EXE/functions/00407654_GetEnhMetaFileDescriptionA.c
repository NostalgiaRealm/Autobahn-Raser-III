
/* ==== GDI32.DLL::GetEnhMetaFileDescriptionA @ 00407654 ==== 
 * signature: UINT __stdcall GetEnhMetaFileDescriptionA(HENHMETAFILE hemf, UINT cchBuffer, LPSTR lpDescription)
 * body: 00407654-00407659
 * thunk to: GDI32.DLL::GetEnhMetaFileDescriptionA
 */

UINT __stdcall GetEnhMetaFileDescriptionA(HENHMETAFILE hemf,UINT cchBuffer,LPSTR lpDescription)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetEnhMetaFileDescriptionA(hemf,cchBuffer,lpDescription);
  return UVar1;
}


