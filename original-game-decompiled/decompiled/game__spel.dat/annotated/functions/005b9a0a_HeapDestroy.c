
/* ==== KERNEL32.DLL::HeapDestroy @ 005b9a0a ==== 
 * signature: BOOL __stdcall HeapDestroy(HANDLE hHeap)
 * body: 005b9a0a-005b9a0f
 * thunk to: KERNEL32.DLL::HeapDestroy
 */

BOOL HeapDestroy(HANDLE hHeap)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9a0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = HeapDestroy(hHeap);
  return BVar1;
}


