
/* ==== FUN_0043f474 @ 0043f474 ==== 
 * signature: char __register FUN_0043f474(int * param_1, int param_2, undefined * param_3, int param_4)
 * body: 0043f474-0043f4d3
 */

char FUN_0043f474(int *param_1,int param_2,undefined *param_3,int param_4)

{
  int iVar1;
  char local_d;
  
  if (param_2 != 0) {
    local_d = '\0';
    while (local_d == '\0') {
      iVar1 = FUN_00440ae0(param_2);
      if (iVar1 <= *param_1) {
        return '\0';
      }
      iVar1 = FUN_00440af0(param_2,*param_1);
      if (*(byte *)(param_4 + -1) < *(byte *)(iVar1 + 0x31)) {
        return '\0';
      }
      local_d = (*(code *)param_3)(iVar1);
      *param_1 = *param_1 + 1;
    }
  }
  return local_d;
}


