
/* ==== FUN_00471268 @ 00471268 ==== 
 * signature: undefined __register FUN_00471268(int param_1, int * param_2)
 * body: 00471268-004712c2
 */

void FUN_00471268(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_00470318(param_1);
  if ((char)uVar3 != '\0') {
    FUN_00403ed8(param_2);
    return;
  }
  cVar1 = TParam_get_DataType(param_1);
  if (cVar1 == '\x05') {
    bVar2 = FUN_0040513c((VARIANTARG *)(param_1 + 0x18));
    if (bVar2) {
      FUN_004065fc((undefined4 *)PTR_PTR_00524500,param_2);
    }
    else {
      FUN_004065fc((undefined4 *)PTR_PTR_00524264,param_2);
    }
  }
  else {
    FUN_00405228(param_2,(VARIANTARG *)(param_1 + 0x18));
  }
  return;
}


