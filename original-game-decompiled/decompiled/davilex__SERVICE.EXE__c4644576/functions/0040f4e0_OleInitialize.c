
/* ==== OLE32.DLL::OleInitialize @ 0040f4e0 ==== 
 * signature: HRESULT __stdcall OleInitialize(LPVOID pvReserved)
 * body: 0040f4e0-0040f4e5
 * thunk to: OLE32.DLL::OleInitialize
 */

HRESULT __stdcall OleInitialize(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = OleInitialize(pvReserved);
  return HVar1;
}


