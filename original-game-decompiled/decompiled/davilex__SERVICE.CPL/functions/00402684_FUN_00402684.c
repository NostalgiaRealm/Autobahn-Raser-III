
/* ==== FUN_00402684 @ 00402684 ==== 
 * signature: undefined4 __register FUN_00402684(void)
 * body: 00402684-00402699
 */

undefined4 FUN_00402684(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00405478();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


