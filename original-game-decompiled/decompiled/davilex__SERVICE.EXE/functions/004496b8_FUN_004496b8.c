
/* ==== FUN_004496b8 @ 004496b8 ==== 
 * signature: undefined __register FUN_004496b8(int param_1, undefined4 param_2)
 * body: 004496b8-00449707
 */

void FUN_004496b8(int param_1,undefined4 param_2)

{
  HANDLE pvVar1;
  
  if ((*(char *)(param_1 + 0x20e) != '\0') && (*(int *)(param_1 + 0x200) != 0)) {
    FUN_0043250c(*(int *)(param_1 + 0x200),0xb004,0,param_2);
  }
  if (*(char *)(param_1 + 0x20f) == '\x02') {
    pvVar1 = FUN_00448494(param_1);
    if (pvVar1 != (HANDLE)0x0) {
      pvVar1 = FUN_00448494(param_1);
      FUN_004496b8((int)pvVar1,param_2);
    }
  }
  return;
}


