
/* ==== WSOCK32.DLL::accept @ 004e7d68 ==== 
 * signature: SOCKET __stdcall accept(SOCKET s, sockaddr * addr, int * addrlen)
 * body: 004e7d68-004e7d6d
 * thunk to: WSOCK32.DLL::accept
 */

SOCKET __stdcall accept(SOCKET s,sockaddr *addr,int *addrlen)

{
  SOCKET SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = accept(s,addr,addrlen);
  return SVar1;
}


