
/* ==== FUN_00470f68 @ 00470f68 ==== 
 * signature: bool __register FUN_00470f68(int param_1)
 * body: 00470f68-00470f83
 */

bool FUN_00470f68(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00470318(param_1);
  if ((char)uVar2 != '\0') {
    return false;
  }
  bVar1 = FUN_0040513c((VARIANTARG *)(param_1 + 0x18));
  return bVar1;
}


