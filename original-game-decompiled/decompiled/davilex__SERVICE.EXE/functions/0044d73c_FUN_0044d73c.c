
/* ==== FUN_0044d73c @ 0044d73c ==== 
 * signature: undefined __register FUN_0044d73c(int param_1, int * param_2)
 * body: 0044d73c-0044d783
 */

void FUN_0044d73c(int param_1,int *param_2)

{
  uint uVar1;
  CHAR local_108 [256];
  
  if (*(char *)(param_1 + 0x8c) == '\0') {
    FUN_00403ec8(param_2,*(int *)(param_1 + 0x74));
  }
  else {
    uVar1 = GetWindowTextA(*(HWND *)(param_1 + 0x24),local_108,0x100);
    FUN_00403f14(param_2,(undefined4 *)local_108,uVar1);
  }
  return;
}


