
/* ==== FUN_0043b878 @ 0043b878 ==== 
 * signature: undefined __register FUN_0043b878(undefined4 param_1, char param_2)
 * body: 0043b878-0043b950
 */

void FUN_0043b878(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_0050aa88[8] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_0043b860();
    }
    else {
      FUN_0043b860();
      if (DAT_00507870 != 0) {
        iVar1 = (*DAT_0050b774)();
        if (iVar1 != 0) {
          (*DAT_0050b77c)();
          if (param_2 == '\x01') {
            (*DAT_0050b784)();
          }
          else if (param_2 == '\x02') {
            (*DAT_0050b784)();
          }
          else {
            (*DAT_0050b784)();
            (*DAT_0050b77c)();
          }
          (*DAT_0050b780)();
          (*DAT_0050b778)();
        }
      }
    }
  }
  return;
}


