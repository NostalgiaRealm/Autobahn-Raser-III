
/* ==== OLE32.DLL::IsAccelerator @ 0040ef7c ==== 
 * signature: BOOL __stdcall IsAccelerator(HACCEL hAccel, int cAccelEntries, LPMSG lpMsg, WORD * lpwCmd)
 * body: 0040ef7c-0040ef81
 * thunk to: OLE32.DLL::IsAccelerator
 */

BOOL __stdcall IsAccelerator(HACCEL hAccel,int cAccelEntries,LPMSG lpMsg,WORD *lpwCmd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040ef7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsAccelerator(hAccel,cAccelEntries,lpMsg,lpwCmd);
  return BVar1;
}


