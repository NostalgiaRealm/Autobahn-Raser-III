
/* ==== GDI32.DLL::SetAbortProc @ 0040773c ==== 
 * signature: int __stdcall SetAbortProc(HDC hdc, ABORTPROC proc)
 * body: 0040773c-00407741
 * thunk to: GDI32.DLL::SetAbortProc
 */

int __stdcall SetAbortProc(HDC hdc,ABORTPROC proc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040773c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetAbortProc(hdc,proc);
  return iVar1;
}


