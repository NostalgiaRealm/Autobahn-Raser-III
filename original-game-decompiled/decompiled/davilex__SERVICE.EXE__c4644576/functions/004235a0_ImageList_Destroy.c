
/* ==== COMCTL32.DLL::ImageList_Destroy @ 004235a0 ==== 
 * signature: BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
 * body: 004235a0-004235a5
 * thunk to: COMCTL32.DLL::ImageList_Destroy
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004235a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Destroy(himl);
  return BVar1;
}


