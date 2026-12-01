
/* ==== GDI32.DLL::UnrealizeObject @ 004077c4 ==== 
 * signature: BOOL __stdcall UnrealizeObject(HGDIOBJ h)
 * body: 004077c4-004077c9
 * thunk to: GDI32.DLL::UnrealizeObject
 */

BOOL __stdcall UnrealizeObject(HGDIOBJ h)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnrealizeObject(h);
  return BVar1;
}


