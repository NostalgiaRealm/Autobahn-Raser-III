
/* ==== COMCTL32.DLL::ImageList_GetImageCount @ 004235a8 ==== 
 * signature: int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
 * body: 004235a8-004235ad
 * thunk to: COMCTL32.DLL::ImageList_GetImageCount
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004235a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = ImageList_GetImageCount(himl);
  return iVar1;
}


