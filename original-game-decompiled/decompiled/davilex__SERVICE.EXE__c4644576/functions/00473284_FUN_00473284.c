
/* ==== FUN_00473284 @ 00473284 ==== 
 * signature: undefined __register FUN_00473284(int * param_1)
 * body: 00473284-004732d9
 */

void FUN_00473284(int *param_1)

{
  if ((param_1[0x19] != 0) && (param_1[0x19] = param_1[0x19] + -1, param_1[0x19] == 0)) {
    if (*(char *)((int)param_1 + 0x8f) != *(char *)((int)param_1 + 0x8d)) {
      (**(code **)(*param_1 + 0xac))(param_1,6,0);
    }
    if ((*(char *)((int)param_1 + 0x8f) != '\0') && (*(char *)((int)param_1 + 0x8d) != '\0')) {
      (**(code **)(*param_1 + 0xac))(param_1,*(undefined1 *)((int)param_1 + 0x8e),0);
    }
  }
  return;
}


