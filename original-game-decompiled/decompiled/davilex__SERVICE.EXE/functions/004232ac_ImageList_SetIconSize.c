
/* ==== COMCTL32.DLL::ImageList_SetIconSize @ 004232ac ==== 
 * signature: BOOL __stdcall ImageList_SetIconSize(HIMAGELIST himl, int cx, int cy)
 * body: 004232ac-004232b1
 * thunk to: COMCTL32.DLL::ImageList_SetIconSize
 */

BOOL __stdcall ImageList_SetIconSize(HIMAGELIST himl,int cx,int cy)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004232ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_SetIconSize(himl,cx,cy);
  return BVar1;
}


