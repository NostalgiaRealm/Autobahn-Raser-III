
/* ==== WSOCK32.DLL::WSACleanup @ 004e7dd0 ==== 
 * signature: int __stdcall WSACleanup(void)
 * body: 004e7dd0-004e7dd5
 * thunk to: WSOCK32.DLL::WSACleanup
 */

int __stdcall WSACleanup(void)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = WSACleanup();
  return iVar1;
}


