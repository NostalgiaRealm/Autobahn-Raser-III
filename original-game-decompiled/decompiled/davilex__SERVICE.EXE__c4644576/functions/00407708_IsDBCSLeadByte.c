
/* ==== KERNEL32.DLL::IsDBCSLeadByte @ 00407708 ==== 
 * signature: BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
 * body: 00407708-0040770d
 * thunk to: KERNEL32.DLL::IsDBCSLeadByte
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsDBCSLeadByte(TestChar);
  return BVar1;
}


