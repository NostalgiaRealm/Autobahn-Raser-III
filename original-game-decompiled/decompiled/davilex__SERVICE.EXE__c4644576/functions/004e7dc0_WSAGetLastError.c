
/* ==== WSOCK32.DLL::WSAGetLastError @ 004e7dc0 ==== 
 * signature: int __stdcall WSAGetLastError(void)
 * body: 004e7dc0-004e7dc5
 * thunk to: WSOCK32.DLL::WSAGetLastError
 */

int __stdcall WSAGetLastError(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSAGetLastError();
  return iVar1;
}


