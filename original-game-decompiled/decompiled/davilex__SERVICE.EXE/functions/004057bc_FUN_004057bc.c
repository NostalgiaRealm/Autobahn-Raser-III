
/* ==== FUN_004057bc @ 004057bc ==== 
 * signature: undefined2 __register FUN_004057bc(int param_1)
 * body: 004057bc-004057d4
 */

undefined2 FUN_004057bc(int param_1)

{
  undefined2 *puVar1;
  
  if ((*(byte *)(param_1 + 1) & 0x20) != 0) {
    puVar1 = (undefined2 *)FUN_00405798(param_1);
    return *puVar1;
  }
  return 0;
}


