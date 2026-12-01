
/* ==== TDateTimeField.vmt_0a0 @ 0046d364 ==== 
 * signature: undefined TDateTimeField.vmt_0a0(void)
 * body: 0046d364-0046d3c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateTimeField_vmt_0a0(int *param_1,int param_2)

{
  if (param_2 == 0) {
    (**(code **)(*param_1 + 0xc0))();
  }
  else {
    if ((char)param_1[0xd] == '\t') {
      FUN_0040c448(param_2);
    }
    else if ((char)param_1[0xd] == '\n') {
      FUN_0040c498(param_2);
    }
    else {
      FUN_0040c4e8(param_2);
    }
    (**(code **)(*param_1 + 0x94))();
  }
  return;
}


