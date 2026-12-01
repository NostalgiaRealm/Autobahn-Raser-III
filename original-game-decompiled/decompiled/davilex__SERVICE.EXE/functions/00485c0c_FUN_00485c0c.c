
/* ==== FUN_00485c0c @ 00485c0c ==== 
 * signature: undefined __register FUN_00485c0c(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00485c0c-00485c75
 */

/* WARNING: Removing unreachable block (ram,0x00485c5a) */

void FUN_00485c0c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00403e30(param_1);
  if (*(char *)(*(int *)(*(int *)(param_4 + -4) + 0x20c) + 0x30) == '\0') {
    FUN_00403ec8(param_1,0x485c80);
  }
  else {
    thunk_FUN_0047610c(*(undefined4 *)(*(int *)(*(int *)(param_4 + -4) + 0x20c) + 0x3c));
  }
  return;
}


