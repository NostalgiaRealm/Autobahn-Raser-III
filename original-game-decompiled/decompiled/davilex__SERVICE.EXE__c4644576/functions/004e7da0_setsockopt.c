
/* ==== WSOCK32.DLL::setsockopt @ 004e7da0 ==== 
 * signature: int __stdcall setsockopt(SOCKET s, int level, int optname, char * optval, int optlen)
 * body: 004e7da0-004e7da5
 * thunk to: WSOCK32.DLL::setsockopt
 */

int __stdcall setsockopt(SOCKET s,int level,int optname,char *optval,int optlen)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = setsockopt(s,level,optname,optval,optlen);
  return iVar1;
}


