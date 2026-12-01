
/* ==== FUN_0040264c @ 0040264c ==== 
 * signature: undefined4 __register FUN_0040264c(void)
 * body: 0040264c-00402661
 */

undefined4 FUN_0040264c(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_004053a8();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


