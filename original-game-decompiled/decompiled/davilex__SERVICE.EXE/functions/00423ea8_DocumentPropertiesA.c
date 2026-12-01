
/* ==== WINSPOOL.DRV::DocumentPropertiesA @ 00423ea8 ==== 
 * signature: LONG __stdcall DocumentPropertiesA(HWND hWnd, HANDLE hPrinter, LPSTR pDeviceName, PDEVMODEA pDevModeOutput, PDEVMODEA pDevModeInput, DWORD fMode)
 * body: 00423ea8-00423ead
 * thunk to: WINSPOOL.DRV::DocumentPropertiesA
 */

LONG __stdcall
DocumentPropertiesA(HWND hWnd,HANDLE hPrinter,LPSTR pDeviceName,PDEVMODEA pDevModeOutput,
                   PDEVMODEA pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesA(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}


