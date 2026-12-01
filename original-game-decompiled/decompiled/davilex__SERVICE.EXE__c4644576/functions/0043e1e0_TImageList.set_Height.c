
/* ==== TImageList.set_Height @ 0043e1e0 ==== 
 * signature: undefined __register TImageList.set_Height(int * param_1, int param_2)
 * body: 0043e1e0-0043e223
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImageList_set_Height(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 != param_1[9]) {
    param_1[9] = param_2;
    bVar1 = FUN_0043e08c((int)param_1);
    if (bVar1) {
      ImageList_SetIconSize((HIMAGELIST)param_1[0xc],param_1[10],param_1[9]);
    }
    FUN_0043e89c(param_1);
    FUN_0043e0a0((int)param_1);
    FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


