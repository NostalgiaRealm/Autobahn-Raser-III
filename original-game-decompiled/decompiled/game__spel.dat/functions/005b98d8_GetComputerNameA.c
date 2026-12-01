
/* ==== KERNEL32.DLL::GetComputerNameA @ 005b98d8 ==== 
 * signature: BOOL __stdcall GetComputerNameA(LPSTR lpBuffer, LPDWORD nSize)
 * body: 005b98d8-005b98dd
 * thunk to: KERNEL32.DLL::GetComputerNameA
 */

BOOL GetComputerNameA(LPSTR lpBuffer,LPDWORD nSize)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b98d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetComputerNameA(lpBuffer,nSize);
  return BVar1;
}


