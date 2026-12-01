
/* ==== FUN_0047cc20 @ 0047cc20 ==== 
 * signature: undefined4 __register FUN_0047cc20(byte * param_1)
 * body: 0047cc20-0047cc48
 */

undefined4 FUN_0047cc20(byte *param_1)

{
  undefined1 uVar1;
  undefined3 uVar2;
  
  if ((*param_1 == 0) || (9 < *param_1)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = (undefined3)((uint)param_1 >> 8);
    uVar1 = 1;
  }
  return CONCAT31(uVar2,uVar1);
}


