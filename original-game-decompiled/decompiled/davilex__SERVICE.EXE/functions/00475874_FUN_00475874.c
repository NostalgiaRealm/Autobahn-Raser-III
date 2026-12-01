
/* ==== FUN_00475874 @ 00475874 ==== 
 * signature: char __register FUN_00475874(int param_1, int param_2)
 * body: 00475874-004758da
 */

char FUN_00475874(int param_1,int param_2)

{
  undefined **ppuVar1;
  int iVar2;
  char local_d;
  
  if ((*(int *)(param_1 + 0x18) == 0) || ((*(int *)(param_1 + 0x18) == param_2 && (param_2 != 0))))
  {
    local_d = '\x01';
  }
  else {
    local_d = '\0';
  }
  if ((local_d == '\0') && (param_2 != 0)) {
    ppuVar1 = (undefined **)FUN_004031a4(param_2);
    if (ppuVar1 != &PTR_LAB_0048bbdf_1_004881e4) {
      iVar2 = FUN_004031a4(param_2);
      local_d = FUN_00475874(param_1,iVar2);
    }
  }
  return local_d;
}


