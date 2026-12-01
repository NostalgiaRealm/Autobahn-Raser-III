
/* ==== FUN_004503b0 @ 004503b0 ==== 
 * signature: undefined __register FUN_004503b0(int param_1, int * param_2)
 * body: 004503b0-004503f7
 */

void FUN_004503b0(int param_1,int *param_2)

{
  uint uVar1;
  CHAR local_108 [256];
  
  if (*(char *)(param_1 + 0x94) == '\0') {
    FUN_00403f2c(param_2,*(undefined4 **)(param_1 + 0x7c));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x24),local_108,0x100);
    FUN_00403fc0(param_2,(undefined4 *)local_108,uVar1);
  }
  return;
}


