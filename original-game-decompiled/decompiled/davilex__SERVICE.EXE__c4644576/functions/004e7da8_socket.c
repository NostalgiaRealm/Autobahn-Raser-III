
/* ==== WSOCK32.DLL::socket @ 004e7da8 ==== 
 * signature: SOCKET __stdcall socket(int af, int type, int protocol)
 * body: 004e7da8-004e7dad
 * thunk to: WSOCK32.DLL::socket
 */

SOCKET __stdcall socket(int af,int type,int protocol)

{
  SOCKET SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = socket(af,type,protocol);
  return SVar1;
}


