
/* ==== FUN_0046f938 @ 0046f938 ==== 
 * signature: undefined __register FUN_0046f938(int param_1)
 * body: 0046f938-0046f95a
 */

void FUN_0046f938(int param_1)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_1 + 0x24) != 0)) {
    FUN_0046f8f0(param_1,*(char *)(*(int *)(param_1 + 0x24) + 0x8d));
    return;
  }
  FUN_0046f8f0(param_1,'\0');
  return;
}


