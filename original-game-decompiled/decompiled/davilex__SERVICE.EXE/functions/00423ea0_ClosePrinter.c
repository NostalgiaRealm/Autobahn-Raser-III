
/* ==== WINSPOOL.DRV::ClosePrinter @ 00423ea0 ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 00423ea0-00423ea5
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL __stdcall ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}


