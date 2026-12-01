
/* ==== FUN_0043d074 @ 0043d074 ==== 
 * signature: undefined4 __register FUN_0043d074(int * param_1)
 * body: 0043d074-0043d0b0
 */

undefined4 FUN_0043d074(int *param_1)

{
  int iVar1;
  HIMAGELIST himl;
  BOOL BVar2;
  IMAGEINFO *pImageInfo;
  IMAGEINFO local_24;
  
  pImageInfo = &local_24;
  iVar1 = FUN_0043d29c(param_1);
  if (0 < iVar1) {
    iVar1 = 0;
    himl = (HIMAGELIST)FUN_0043cf00(param_1);
    BVar2 = ImageList_GetImageInfo(himl,iVar1,pImageInfo);
    if (BVar2 != 0) {
      DeleteObject(local_24.hbmImage);
      return local_24.hbmMask;
    }
  }
  return 0;
}


