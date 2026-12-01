
/* ==== WINSPOOL.DRV::ClosePrinter @ 004242ec ==== 
 * signature: BOOL __stdcall ClosePrinter(HANDLE hPrinter)
 * body: 004242ec-004242f1
 * thunk to: WINSPOOL.DRV::ClosePrinter
 */

BOOL __stdcall ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004242ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}


