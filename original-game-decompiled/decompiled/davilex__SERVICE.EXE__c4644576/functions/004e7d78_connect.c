
/* ==== WSOCK32.DLL::connect @ 004e7d78 ==== 
 * signature: int __stdcall connect(SOCKET s, sockaddr * name, int namelen)
 * body: 004e7d78-004e7d7d
 * thunk to: WSOCK32.DLL::connect
 */

int __stdcall connect(SOCKET s,sockaddr *name,int namelen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = connect(s,name,namelen);
  return iVar1;
}


