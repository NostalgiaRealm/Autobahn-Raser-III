
/* ==== TBooleanProp.vmt_018 @ 004bcc34 ==== 
 * signature: undefined __register TBooleanProp.vmt_018(int * param_1, undefined4 param_2, int * param_3)
 * body: 004bcc34-004bcc6e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_018(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x6c))();
  if (cVar1 == '\0') {
    FUN_00403f2c(param_3,(undefined4 *)&DAT_004bcc84);
  }
  else {
    FUN_00403f2c(param_3,(undefined4 *)&DAT_004bcc78);
  }
  return;
}


