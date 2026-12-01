
/* ==== TBCDField.vmt_090 @ 0046dc08 ==== 
 * signature: undefined __register TBCDField.vmt_090(int param_1, undefined4 param_2, undefined4 param_3, longlong param_4)
 * body: 0046dc08-0046dc84
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_090(int param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  if ((*(char *)(param_1 + 0xd9) != '\0') &&
     (((float10)param_4 < (float10)*(longlong *)(param_1 + 0xe0) ||
      ((float10)*(longlong *)(param_1 + 0xe8) < (float10)param_4)))) {
    FUN_0046beac(param_1);
  }
  FUN_0046af34(param_1,&param_4,0);
  return;
}


