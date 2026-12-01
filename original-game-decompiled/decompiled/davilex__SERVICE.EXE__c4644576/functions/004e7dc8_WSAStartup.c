
/* ==== WSOCK32.DLL::WSAStartup @ 004e7dc8 ==== 
 * signature: int __stdcall WSAStartup(WORD wVersionRequired, LPWSADATA lpWSAData)
 * body: 004e7dc8-004e7dcd
 * thunk to: WSOCK32.DLL::WSAStartup
 */

int __stdcall WSAStartup(WORD wVersionRequired,LPWSADATA lpWSAData)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSAStartup(wVersionRequired,lpWSAData);
  return iVar1;
}


