
/* ==== COMCTL32.DLL::ImageList_GetBkColor @ 004235c8 ==== 
 * signature: COLORREF __stdcall ImageList_GetBkColor(HIMAGELIST himl)
 * body: 004235c8-004235cd
 * thunk to: COMCTL32.DLL::ImageList_GetBkColor
 */

COLORREF __stdcall ImageList_GetBkColor(HIMAGELIST himl)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004235c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = ImageList_GetBkColor(himl);
  return CVar1;
}


