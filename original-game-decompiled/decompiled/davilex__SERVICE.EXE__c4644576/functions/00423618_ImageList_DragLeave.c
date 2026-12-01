
/* ==== COMCTL32.DLL::ImageList_DragLeave @ 00423618 ==== 
 * signature: BOOL __stdcall ImageList_DragLeave(HWND hwndLock)
 * body: 00423618-0042361d
 * thunk to: COMCTL32.DLL::ImageList_DragLeave
 */

BOOL __stdcall ImageList_DragLeave(HWND hwndLock)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_DragLeave(hwndLock);
  return BVar1;
}


