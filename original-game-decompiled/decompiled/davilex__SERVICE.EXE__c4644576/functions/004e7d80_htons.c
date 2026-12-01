
/* ==== WSOCK32.DLL::htons @ 004e7d80 ==== 
 * signature: u_short __stdcall htons(u_short hostshort)
 * body: 004e7d80-004e7d85
 * thunk to: WSOCK32.DLL::htons
 */

u_short __stdcall htons(u_short hostshort)

{
  u_short uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004e7d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = htons(hostshort);
  return uVar1;
}


