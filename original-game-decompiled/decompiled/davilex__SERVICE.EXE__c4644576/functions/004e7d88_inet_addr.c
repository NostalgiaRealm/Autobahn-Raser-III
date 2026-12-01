
/* ==== WSOCK32.DLL::inet_addr @ 004e7d88 ==== 
 * signature: ulong __stdcall inet_addr(char * cp)
 * body: 004e7d88-004e7d8d
 * thunk to: WSOCK32.DLL::inet_addr
 */

ulong __stdcall inet_addr(char *cp)

{
  ulong uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = inet_addr(cp);
  return uVar1;
}


