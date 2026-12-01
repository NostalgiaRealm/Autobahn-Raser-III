
/* ==== GDI32.DLL::DeleteDC @ 004075b4 ==== 
 * signature: BOOL __stdcall DeleteDC(HDC hdc)
 * body: 004075b4-004075b9
 * thunk to: GDI32.DLL::DeleteDC
 */

BOOL __stdcall DeleteDC(HDC hdc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004075b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteDC(hdc);
  return BVar1;
}


