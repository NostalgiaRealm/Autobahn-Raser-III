
/* ==== FUN_00470d78 @ 00470d78 ==== 
 * signature: undefined __register FUN_00470d78(int param_1, int param_2)
 * body: 00470d78-00470dd8
 */

void FUN_00470d78(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (param_2 != 0) {
    uVar1 = TParam_get_DataType(param_2);
    *(undefined1 *)(param_1 + 0x30) = uVar1;
    uVar3 = FUN_00470318(param_2);
    if ((char)uVar3 == '\0') {
      TParam_set_Value(param_1,(VARIANTARG *)(param_2 + 0x18));
    }
    else {
      FUN_00470ebc(param_1);
    }
    *(undefined1 *)(param_1 + 0x31) = *(undefined1 *)(param_2 + 0x31);
    FUN_00403f2c((int *)(param_1 + 0x2c),*(undefined4 **)(param_2 + 0x2c));
    cVar2 = TParam_get_ParamType(param_1);
    if (cVar2 == '\0') {
      uVar1 = TParam_get_ParamType(param_2);
      TParam_set_ParamType(param_1,uVar1);
    }
  }
  return;
}


