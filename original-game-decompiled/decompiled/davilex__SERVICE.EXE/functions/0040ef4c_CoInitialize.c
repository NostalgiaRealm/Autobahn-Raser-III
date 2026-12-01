
/* ==== OLE32.DLL::CoInitialize @ 0040ef4c ==== 
 * signature: HRESULT __stdcall CoInitialize(LPVOID pvReserved)
 * body: 0040ef4c-0040ef51
 * thunk to: OLE32.DLL::CoInitialize
 */

HRESULT __stdcall CoInitialize(LPVOID pvReserved)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ef4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoInitialize(pvReserved);
  return HVar1;
}


