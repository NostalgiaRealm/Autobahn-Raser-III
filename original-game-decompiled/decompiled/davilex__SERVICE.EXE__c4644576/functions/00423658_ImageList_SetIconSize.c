
/* ==== COMCTL32.DLL::ImageList_SetIconSize @ 00423658 ==== 
 * signature: BOOL __stdcall ImageList_SetIconSize(HIMAGELIST himl, int cx, int cy)
 * body: 00423658-0042365d
 * thunk to: COMCTL32.DLL::ImageList_SetIconSize
 */

BOOL __stdcall ImageList_SetIconSize(HIMAGELIST himl,int cx,int cy)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_SetIconSize(himl,cx,cy);
  return BVar1;
}


