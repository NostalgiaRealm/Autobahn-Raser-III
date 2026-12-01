
/* ==== WSOCK32.DLL::WSAAsyncSelect @ 004e7db0 ==== 
 * signature: int __stdcall WSAAsyncSelect(SOCKET s, HWND hWnd, u_int wMsg, long lEvent)
 * body: 004e7db0-004e7db5
 * thunk to: WSOCK32.DLL::WSAAsyncSelect
 */

int __stdcall WSAAsyncSelect(SOCKET s,HWND hWnd,u_int wMsg,long lEvent)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSAAsyncSelect(s,hWnd,wMsg,lEvent);
  return iVar1;
}


