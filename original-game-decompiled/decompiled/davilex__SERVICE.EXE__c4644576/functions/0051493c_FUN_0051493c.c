
/* ==== FUN_0051493c @ 0051493c ==== 
 * signature: undefined __register FUN_0051493c(int param_1, int param_2)
 * body: 0051493c-00514990
 */

void FUN_0051493c(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x584)) {
    FUN_00514994(param_1);
  }
  *(int *)(param_1 + 0x584) = param_2;
  *(undefined1 *)(*(int *)(param_1 + 0x584) + 0x30) = 0;
  if (*(int *)(param_1 + 0x584) != 0) {
    FUN_005160f4(param_1,0);
  }
  return;
}


