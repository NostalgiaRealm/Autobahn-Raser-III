
/* ==== WINSPOOL.DRV::EnumPrintersA @ 00423eb0 ==== 
 * signature: BOOL __stdcall EnumPrintersA(DWORD Flags, LPSTR Name, DWORD Level, LPBYTE pPrinterEnum, DWORD cbBuf, LPDWORD pcbNeeded, LPDWORD pcReturned)
 * body: 00423eb0-00423eb5
 * thunk to: WINSPOOL.DRV::EnumPrintersA
 */

BOOL __stdcall
EnumPrintersA(DWORD Flags,LPSTR Name,DWORD Level,LPBYTE pPrinterEnum,DWORD cbBuf,LPDWORD pcbNeeded,
             LPDWORD pcReturned)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumPrintersA(Flags,Name,Level,pPrinterEnum,cbBuf,pcbNeeded,pcReturned);
  return BVar1;
}


