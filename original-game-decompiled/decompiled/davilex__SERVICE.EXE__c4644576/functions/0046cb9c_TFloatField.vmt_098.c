
/* ==== TFloatField.vmt_098 @ 0046cb9c ==== 
 * signature: undefined __register TFloatField.vmt_098(int param_1, undefined4 param_2, undefined4 param_3, double param_4)
 * body: 0046cb9c-0046cc02
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_098(int param_1,undefined4 param_2,undefined4 param_3,double param_4)

{
  undefined4 extraout_ECX;
  
  if ((*(char *)(param_1 + 0xd9) != '\0') &&
     ((param_4 < *(double *)(param_1 + 0xe0) || (*(double *)(param_1 + 0xe8) < param_4)))) {
    FUN_0046beac(param_1);
    param_3 = extraout_ECX;
  }
  FUN_0046af34(param_1,&param_4,CONCAT31((int3)((uint)param_3 >> 8),1));
  return;
}


