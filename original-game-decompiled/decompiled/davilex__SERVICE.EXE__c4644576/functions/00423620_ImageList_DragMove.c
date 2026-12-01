
/* ==== COMCTL32.DLL::ImageList_DragMove @ 00423620 ==== 
 * signature: BOOL __stdcall ImageList_DragMove(int x, int y)
 * body: 00423620-00423625
 * thunk to: COMCTL32.DLL::ImageList_DragMove
 */

BOOL __stdcall ImageList_DragMove(int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragMove(x,y);
  return BVar1;
}


