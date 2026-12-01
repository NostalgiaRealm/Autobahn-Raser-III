
/* ==== FUN_0043cbb4 @ 0043cbb4 ==== 
 * signature: undefined __register FUN_0043cbb4(undefined4 param_1, char param_2)
 * body: 0043cbb4-0043cc8c
 */

void FUN_0043cbb4(undefined4 param_1,char param_2)

{
  int iVar1;
  
  if ((PTR_DAT_00524718[8] != '\0') && (param_2 != '\x03')) {
    if (param_2 == '\0') {
      FUN_0043cb98();
    }
    else {
      FUN_0043cb98();
      if (DAT_00520888 != 0) {
        iVar1 = (*DAT_00525794)();
        if (iVar1 != 0) {
          (*DAT_0052579c)();
          if (param_2 == '\x01') {
            (*DAT_005257a4)();
          }
          else if (param_2 == '\x02') {
            (*DAT_005257a4)();
          }
          else {
            (*DAT_005257a4)();
            (*DAT_0052579c)();
          }
          (*DAT_005257a0)();
          (*DAT_00525798)();
        }
      }
    }
  }
  return;
}


