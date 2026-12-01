
/* ==== KERNEL32.DLL::GetComputerNameA @ 004072ac ==== 
 * signature: BOOL __stdcall GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize)
 * body: 004072ac-004072b1
 * thunk to: KERNEL32.DLL::GetComputerNameA
 */

BOOL __stdcall GetComputerNameA(LPSTR lpBuffer,LPDWORD nSize)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004072ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetComputerNameA(lpBuffer,nSize);
  return BVar1;
}


