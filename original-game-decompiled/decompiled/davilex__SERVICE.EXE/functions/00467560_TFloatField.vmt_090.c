
/* ==== TFloatField.vmt_090 @ 00467560 ==== 
 * signature: undefined TFloatField.vmt_090(void)
 * body: 00467560-004675c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_090(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  if ((*(char *)(param_1 + 0xd1) != '\0') &&
     ((param_4 < *(double *)(param_1 + 0xd8) || (*(double *)(param_1 + 0xe0) < param_4)))) {
    FUN_00466898(param_1);
  }
  FUN_00465bf8(param_1,&param_4);
  return;
}


