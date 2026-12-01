
/* ==== GDI32.DLL::CreatePenIndirect @ 00407878 ==== 
 * signature: HPEN __stdcall CreatePenIndirect(LOGPEN * plpen)
 * body: 00407878-0040787d
 * thunk to: GDI32.DLL::CreatePenIndirect
 */

HPEN __stdcall CreatePenIndirect(LOGPEN *plpen)

{
  HPEN pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePenIndirect(plpen);
  return pHVar1;
}


