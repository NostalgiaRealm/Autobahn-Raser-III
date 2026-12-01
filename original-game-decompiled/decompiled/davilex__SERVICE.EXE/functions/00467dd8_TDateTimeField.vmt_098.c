
/* ==== TDateTimeField.vmt_098 @ 00467dd8 ==== 
 * signature: undefined TDateTimeField.vmt_098(void)
 * body: 00467dd8-00467e39
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateTimeField_vmt_098(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0xb8))();
  }
  else {
    if ((char)param_1[0xc] == '\t') {
      FUN_0040bf28(param_2);
    }
    else if ((char)param_1[0xc] == '\n') {
      FUN_0040bfb0(param_2);
    }
    else {
      FUN_0040c038(param_2);
    }
    (**(code **)(*param_1 + 0x8c))();
  }
  return;
}


