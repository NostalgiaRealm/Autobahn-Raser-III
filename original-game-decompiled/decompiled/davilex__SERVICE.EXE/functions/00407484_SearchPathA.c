
/* ==== KERNEL32.DLL::SearchPathA @ 00407484 ==== 
 * signature: DWORD __stdcall SearchPathA(LPCSTR lpPath, LPCSTR lpFileName, LPCSTR lpExtension, DWORD nBufferLength, LPSTR lpBuffer, LPSTR * lpFilePart)
 * body: 00407484-00407489
 * thunk to: KERNEL32.DLL::SearchPathA
 */

DWORD __stdcall
SearchPathA(LPCSTR lpPath,LPCSTR lpFileName,LPCSTR lpExtension,DWORD nBufferLength,LPSTR lpBuffer,
           LPSTR *lpFilePart)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SearchPathA(lpPath,lpFileName,lpExtension,nBufferLength,lpBuffer,lpFilePart);
  return DVar1;
}


