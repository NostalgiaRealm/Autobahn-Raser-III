
/* ==== FUN_00402a58 @ 00402a58 ==== 
 * signature: undefined4 __register FUN_00402a58(void)
 * body: 00402a58-00402a6d
 */

undefined4 FUN_00402a58(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00407364();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


