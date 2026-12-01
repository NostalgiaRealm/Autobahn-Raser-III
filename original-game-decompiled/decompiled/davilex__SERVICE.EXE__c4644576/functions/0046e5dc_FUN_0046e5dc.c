
/* ==== FUN_0046e5dc @ 0046e5dc ==== 
 * signature: undefined __register FUN_0046e5dc(int param_1, char param_2)
 * body: 0046e5dc-0046e5f4
 */

void FUN_0046e5dc(int param_1,char param_2)

{
  *(char *)(param_1 + 0xd0) = param_2;
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x48);
  }
  return;
}


