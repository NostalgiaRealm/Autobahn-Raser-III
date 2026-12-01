
/* ==== KERNEL32.DLL::HeapSize @ 005b99b0 ==== 
 * signature: SIZE_T __stdcall HeapSize(HANDLE hHeap, DWORD dwFlags, LPCVOID lpMem)
 * body: 005b99b0-005b99b5
 * thunk to: KERNEL32.DLL::HeapSize
 */

SIZE_T HeapSize(HANDLE hHeap,DWORD dwFlags,LPCVOID lpMem)

{
  SIZE_T SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b99b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = HeapSize(hHeap,dwFlags,lpMem);
  return SVar1;
}


