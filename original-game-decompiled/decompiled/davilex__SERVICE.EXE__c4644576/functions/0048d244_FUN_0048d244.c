
/* ==== FUN_0048d244 @ 0048d244 ==== 
 * signature: undefined4 __register FUN_0048d244(int param_1)
 * body: 0048d244-0048d26e
 */

undefined4 FUN_0048d244(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x168);
  uVar2 = thunk_FUN_00480e8d(uVar1);
  FUN_00487318(uVar2);
  return uVar1;
}


