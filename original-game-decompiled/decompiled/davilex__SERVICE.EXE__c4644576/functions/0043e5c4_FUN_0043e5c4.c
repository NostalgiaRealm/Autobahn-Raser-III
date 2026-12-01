
/* ==== FUN_0043e5c4 @ 0043e5c4 ==== 
 * signature: int __register FUN_0043e5c4(int * param_1)
 * body: 0043e5c4-0043e5e4
 */

int FUN_0043e5c4(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  int iVar2;
  
  bVar1 = FUN_0043e08c((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_0043e260(param_1);
    iVar2 = ImageList_GetImageCount(himl);
    return iVar2;
  }
  return 0;
}


