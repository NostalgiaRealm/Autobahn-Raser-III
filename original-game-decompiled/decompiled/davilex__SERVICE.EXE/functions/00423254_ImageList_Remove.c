
/* ==== COMCTL32.DLL::ImageList_Remove @ 00423254 ==== 
 * signature: BOOL __stdcall ImageList_Remove(HIMAGELIST himl, int i)
 * body: 00423254-00423259
 * thunk to: COMCTL32.DLL::ImageList_Remove
 */

BOOL __stdcall ImageList_Remove(HIMAGELIST himl,int i)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00423254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_Remove(himl,i);
  return BVar1;
}


