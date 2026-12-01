
/* ==== FUN_0046cd48 @ 0046cd48 ==== 
 * signature: undefined __register FUN_0046cd48(int param_1)
 * body: 0046cd48-0046cd6d
 */

void FUN_0046cd48(int param_1)

{
  while (*(int *)(param_1 + 0xc) != 0) {
    FUN_0046d080(param_1);
  }
  if (*(HGLOBAL *)(param_1 + 8) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


