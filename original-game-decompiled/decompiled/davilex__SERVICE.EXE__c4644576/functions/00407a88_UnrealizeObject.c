
/* ==== GDI32.DLL::UnrealizeObject @ 00407a88 ==== 
 * signature: BOOL __stdcall UnrealizeObject(HGDIOBJ h)
 * body: 00407a88-00407a8d
 * thunk to: GDI32.DLL::UnrealizeObject
 */

BOOL __stdcall UnrealizeObject(HGDIOBJ h)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnrealizeObject(h);
  return BVar1;
}


