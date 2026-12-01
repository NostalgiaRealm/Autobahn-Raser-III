
/* ==== USER32.DLL::DestroyAcceleratorTable @ 00407b60 ==== 
 * signature: BOOL __stdcall DestroyAcceleratorTable(HACCEL hAccel)
 * body: 00407b60-00407b65
 * thunk to: USER32.DLL::DestroyAcceleratorTable
 */

BOOL __stdcall DestroyAcceleratorTable(HACCEL hAccel)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyAcceleratorTable(hAccel);
  return BVar1;
}


