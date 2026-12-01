
/* ==== KERNEL32.DLL::TlsFree @ 0040539c ==== 
 * signature: BOOL __stdcall TlsFree(DWORD dwTlsIndex)
 * body: 0040539c-004053a1
 * thunk to: KERNEL32.DLL::TlsFree
 */

BOOL __stdcall TlsFree(DWORD dwTlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040539c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TlsFree(dwTlsIndex);
  return BVar1;
}


