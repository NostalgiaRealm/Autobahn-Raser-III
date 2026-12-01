
/* ==== FUN_00402a80 @ 00402a80 ==== 
 * signature: undefined4 __register FUN_00402a80(void)
 * body: 00402a80-00402a95
 */

undefined4 FUN_00402a80(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00407078();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


