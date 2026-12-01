
/* ==== KERNEL32.DLL::OutputDebugStringA @ 005b9878 ==== 
 * signature: void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
 * body: 005b9878-005b987d
 * thunk to: KERNEL32.DLL::OutputDebugStringA
 */

void OutputDebugStringA(LPCSTR lpOutputString)

{
                    /* WARNING: Could not recover jumptable at 0x005b9878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OutputDebugStringA(lpOutputString);
  return;
}


