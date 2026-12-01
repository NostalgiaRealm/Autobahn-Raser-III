
/* ==== COMCTL32.DLL::ImageList_DragMove @ 0042327c ==== 
 * signature: BOOL __stdcall ImageList_DragMove(int x, int y)
 * body: 0042327c-00423281
 * thunk to: COMCTL32.DLL::ImageList_DragMove
 */

BOOL __stdcall ImageList_DragMove(int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042327c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragMove(x,y);
  return BVar1;
}


