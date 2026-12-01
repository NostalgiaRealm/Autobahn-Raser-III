
/* ==== FUN_00403418 @ 00403418 ==== 
 * signature: undefined4 * __register FUN_00403418(int param_1)
 * body: 00403418-0040343a
 */

undefined4 * FUN_00403418(int param_1)

{
  undefined4 *puVar1;
  
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_00402558(param_1 + 9);
    puVar1[1] = param_1;
    *puVar1 = 1;
    *(undefined1 *)((int)(puVar1 + 2) + param_1) = 0;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}


