
/* ==== COMCTL32.DLL::ImageList_SetBkColor @ 0042321c ==== 
 * signature: COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
 * body: 0042321c-00423221
 * thunk to: COMCTL32.DLL::ImageList_SetBkColor
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl,COLORREF clrBk)

{
  COLORREF CVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0042321c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CVar1 = ImageList_SetBkColor(himl,clrBk);
  return CVar1;
}


