
/* ==== FUN_0043d29c @ 0043d29c ==== 
 * signature: int __register FUN_0043d29c(int * param_1)
 * body: 0043d29c-0043d2bc
 */

int FUN_0043d29c(int *param_1)

{
  bool bVar1;
  HIMAGELIST himl;
  int iVar2;
  
  bVar1 = FUN_0043cd2c((int)param_1);
  if (bVar1) {
    himl = (HIMAGELIST)FUN_0043cf00(param_1);
    iVar2 = ImageList_GetImageCount(himl);
    return iVar2;
  }
  return 0;
}


