
/* ==== KERNEL32.DLL::TlsAlloc @ 00405394 ==== 
 * signature: DWORD __stdcall TlsAlloc(void)
 * body: 00405394-00405399
 * thunk to: KERNEL32.DLL::TlsAlloc
 */

DWORD __stdcall TlsAlloc(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00405394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = TlsAlloc();
  return DVar1;
}


