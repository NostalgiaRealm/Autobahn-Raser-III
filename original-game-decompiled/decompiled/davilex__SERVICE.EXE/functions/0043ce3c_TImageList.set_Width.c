
/* ==== TImageList.set_Width @ 0043ce3c ==== 
 * signature: undefined __register TImageList.set_Width(int * param_1, int param_2)
 * body: 0043ce3c-0043ce7f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImageList_set_Width(int *param_1,int param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 != param_1[10]) {
    param_1[10] = param_2;
    bVar1 = FUN_0043cd2c((int)param_1);
    if (bVar1) {
      ImageList_SetIconSize((HIMAGELIST)param_1[0xc],param_1[10],param_1[9]);
    }
    FUN_0043d56c(param_1);
    FUN_0043cd40((int)param_1);
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


