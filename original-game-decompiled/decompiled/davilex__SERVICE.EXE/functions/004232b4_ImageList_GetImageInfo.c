
/* ==== COMCTL32.DLL::ImageList_GetImageInfo @ 004232b4 ==== 
 * signature: BOOL __stdcall ImageList_GetImageInfo(HIMAGELIST himl, int i, IMAGEINFO * pImageInfo)
 * body: 004232b4-004232b9
 * thunk to: COMCTL32.DLL::ImageList_GetImageInfo
 */

BOOL __stdcall ImageList_GetImageInfo(HIMAGELIST himl,int i,IMAGEINFO *pImageInfo)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004232b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ImageList_GetImageInfo(himl,i,pImageInfo);
  return BVar1;
}


