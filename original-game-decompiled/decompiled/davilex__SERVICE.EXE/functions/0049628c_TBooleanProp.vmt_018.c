
/* ==== TBooleanProp.vmt_018 @ 0049628c ==== 
 * signature: undefined __register TBooleanProp.vmt_018(int * param_1, undefined4 param_2, int * param_3)
 * body: 0049628c-004962c6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_018(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x6c))();
  if (cVar1 == '\0') {
    FUN_00403ec8(param_3,0x4962dc);
  }
  else {
    FUN_00403ec8(param_3,0x4962d0);
  }
  return;
}


