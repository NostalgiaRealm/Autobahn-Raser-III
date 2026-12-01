
/* ==== FUN_004058f4 @ 004058f4 ==== 
 * signature: undefined2 __register FUN_004058f4(int param_1)
 * body: 004058f4-0040590c
 */

undefined2 FUN_004058f4(int param_1)

{
  undefined2 *puVar1;
  
  if ((*(byte *)(param_1 + 1) & 0x20) != 0) {
    puVar1 = (undefined2 *)FUN_004058d0(param_1);
    return *puVar1;
  }
  return 0;
}


