
/* ==== OLE32.DLL::CoGetClassObject @ 0040ef5c ==== 
 * signature: HRESULT __stdcall CoGetClassObject(IID * rclsid, DWORD dwClsContext, LPVOID pvReserved, IID * riid, LPVOID * ppv)
 * body: 0040ef5c-0040ef61
 * thunk to: OLE32.DLL::CoGetClassObject
 */

HRESULT __stdcall
CoGetClassObject(IID *rclsid,DWORD dwClsContext,LPVOID pvReserved,IID *riid,LPVOID *ppv)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ef5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CoGetClassObject(rclsid,dwClsContext,pvReserved,riid,ppv);
  return HVar1;
}


