
/* ==== WSOCK32.DLL::send @ 004e7d98 ==== 
 * signature: int __stdcall send(SOCKET s, char * buf, int len, int flags)
 * body: 004e7d98-004e7d9d
 * thunk to: WSOCK32.DLL::send
 */

int __stdcall send(SOCKET s,char *buf,int len,int flags)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = send(s,buf,len,flags);
  return iVar1;
}


