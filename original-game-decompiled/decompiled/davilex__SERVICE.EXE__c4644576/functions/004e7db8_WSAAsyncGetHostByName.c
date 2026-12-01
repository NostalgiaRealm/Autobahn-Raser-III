
/* ==== WSOCK32.DLL::WSAAsyncGetHostByName @ 004e7db8 ==== 
 * signature: HANDLE __stdcall WSAAsyncGetHostByName(HWND hWnd, u_int wMsg, char * name, char * buf, int buflen)
 * body: 004e7db8-004e7dbd
 * thunk to: WSOCK32.DLL::WSAAsyncGetHostByName
 */

HANDLE __stdcall WSAAsyncGetHostByName(HWND hWnd,u_int wMsg,char *name,char *buf,int buflen)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = WSAAsyncGetHostByName(hWnd,wMsg,name,buf,buflen);
  return pvVar1;
}


