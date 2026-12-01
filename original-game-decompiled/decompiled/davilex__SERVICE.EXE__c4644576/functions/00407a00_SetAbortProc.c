
/* ==== GDI32.DLL::SetAbortProc @ 00407a00 ==== 
 * signature: int __stdcall SetAbortProc(HDC hdc, ABORTPROC proc)
 * body: 00407a00-00407a05
 * thunk to: GDI32.DLL::SetAbortProc
 */

int __stdcall SetAbortProc(HDC hdc,ABORTPROC proc)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = SetAbortProc(hdc,proc);
  return iVar1;
}


