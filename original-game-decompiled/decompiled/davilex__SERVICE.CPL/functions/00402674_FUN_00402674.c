
/* ==== FUN_00402674 @ 00402674 ==== 
 * signature: undefined __register FUN_00402674(undefined4 param_1)
 * body: 00402674-00402680
 */

void FUN_00402674(undefined4 param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = FUN_00405478();
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  return;
}


