
/* ==== FUN_00469c58 @ 00469c58 ==== 
 * signature: undefined __register FUN_00469c58(int param_1)
 * body: 00469c58-00469c7a
 */

void FUN_00469c58(int param_1)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_1 + 0x24) != 0)) {
    FUN_00469c10(param_1,*(char *)(*(int *)(param_1 + 0x24) + 0x8d));
    return;
  }
  FUN_00469c10(param_1,'\0');
  return;
}


