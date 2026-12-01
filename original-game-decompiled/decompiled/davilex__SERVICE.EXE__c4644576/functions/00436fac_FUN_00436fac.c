
/* ==== FUN_00436fac @ 00436fac ==== 
 * signature: undefined4 __register FUN_00436fac(int param_1)
 * body: 00436fac-00436fbc
 */

undefined4 FUN_00436fac(int param_1)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x140) + 8);
  }
  return 0;
}


