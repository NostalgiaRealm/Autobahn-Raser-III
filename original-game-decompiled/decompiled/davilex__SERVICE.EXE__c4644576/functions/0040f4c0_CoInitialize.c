
/* ==== OLE32.DLL::CoInitialize @ 0040f4c0 ==== 
 * signature: HRESULT __stdcall CoInitialize(LPVOID pvReserved)
 * body: 0040f4c0-0040f4c5
 * thunk to: OLE32.DLL::CoInitialize
 */

HRESULT __stdcall CoInitialize(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}


