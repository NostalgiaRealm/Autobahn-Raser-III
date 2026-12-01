
/* ==== USER32.DLL::DdeUninitialize @ 0040be6c ==== 
 * signature: BOOL __stdcall DdeUninitialize(DWORD idInst)
 * body: 0040be6c-0040be71
 * thunk to: USER32.DLL::DdeUninitialize
 */

BOOL DdeUninitialize(DWORD idInst)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040be6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DdeUninitialize(idInst);
  return BVar1;
}


