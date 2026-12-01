
/* ==== FUN_00468f4c @ 00468f4c ==== 
 * signature: undefined __register FUN_00468f4c(int param_1, char param_2)
 * body: 00468f4c-00468f64
 */

void FUN_00468f4c(int param_1,char param_2)

{
  *(char *)(param_1 + 200) = param_2;
  if (param_2 != '\0') {
    *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x48);
  }
  return;
}


