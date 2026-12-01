
/* ==== FUN_00474ffc @ 00474ffc ==== 
 * signature: undefined __register FUN_00474ffc(int param_1)
 * body: 00474ffc-00475021
 */

void FUN_00474ffc(int param_1)

{
  while (*(int *)(param_1 + 0xc) != 0) {
    FUN_00475358(param_1);
  }
  if (*(HGLOBAL *)(param_1 + 8) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


