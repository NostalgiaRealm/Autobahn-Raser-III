
/* ==== TListView.set_Checkboxes @ 004a2d34 ==== 
 * signature: undefined __register TListView.set_Checkboxes(int param_1, char param_2)
 * body: 004a2d34-004a2d5d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_Checkboxes(int param_1,char param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_2 != *(char *)(param_1 + 0x250)) {
    *(char *)(param_1 + 0x250) = param_2;
    FUN_004a2b50((int *)param_1);
    if (*(char *)(param_1 + 0x250) != '\0') {
      FUN_004a2c38(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}


