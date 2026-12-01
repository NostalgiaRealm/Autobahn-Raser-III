
/* ==== FUN_00501e3c @ 00501e3c ==== 
 * signature: undefined __register FUN_00501e3c(int param_1)
 * body: 00501e3c-00501e61
 */

void FUN_00501e3c(int param_1)

{
  while (*(int *)(param_1 + 0xc) != 0) {
    FUN_00502198(param_1);
  }
  if (*(HGLOBAL *)(param_1 + 8) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


