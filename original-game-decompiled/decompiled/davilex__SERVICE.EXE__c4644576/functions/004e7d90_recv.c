
/* ==== WSOCK32.DLL::recv @ 004e7d90 ==== 
 * signature: int __stdcall recv(SOCKET s, char * buf, int len, int flags)
 * body: 004e7d90-004e7d95
 * thunk to: WSOCK32.DLL::recv
 */

int __stdcall recv(SOCKET s,char *buf,int len,int flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = recv(s,buf,len,flags);
  return iVar1;
}


