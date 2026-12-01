
/* ==== WSOCK32.DLL::closesocket @ 004e7d70 ==== 
 * signature: int __stdcall closesocket(SOCKET s)
 * body: 004e7d70-004e7d75
 * thunk to: WSOCK32.DLL::closesocket
 */

int __stdcall closesocket(SOCKET s)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = closesocket(s);
  return iVar1;
}


