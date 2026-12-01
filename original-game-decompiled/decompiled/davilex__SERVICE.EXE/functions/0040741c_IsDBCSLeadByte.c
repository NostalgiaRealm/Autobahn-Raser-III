
/* ==== KERNEL32.DLL::IsDBCSLeadByte @ 0040741c ==== 
 * signature: BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)
 * body: 0040741c-00407421
 * thunk to: KERNEL32.DLL::IsDBCSLeadByte
 */

BOOL __stdcall IsDBCSLeadByte(BYTE TestChar)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040741c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsDBCSLeadByte(TestChar);
  return BVar1;
}


