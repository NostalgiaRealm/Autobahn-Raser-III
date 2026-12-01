
/* ==== GDI32.DLL::CreateEnhMetaFileA @ 00407574 ==== 
 * signature: HDC __stdcall CreateEnhMetaFileA(HDC hdc, LPCSTR lpFilename, RECT * lprc, LPCSTR lpDesc)
 * body: 00407574-00407579
 * thunk to: GDI32.DLL::CreateEnhMetaFileA
 */

HDC __stdcall CreateEnhMetaFileA(HDC hdc,LPCSTR lpFilename,RECT *lprc,LPCSTR lpDesc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateEnhMetaFileA(hdc,lpFilename,lprc,lpDesc);
  return pHVar1;
}


