
/* ==== KERNEL32.DLL::GetComputerNameA @ 00407598 ==== 
 * signature: BOOL __stdcall GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize)
 * body: 00407598-0040759d
 * thunk to: KERNEL32.DLL::GetComputerNameA
 */

BOOL __stdcall GetComputerNameA(LPSTR lpBuffer,LPDWORD nSize)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetComputerNameA(lpBuffer,nSize);
  return BVar1;
}


