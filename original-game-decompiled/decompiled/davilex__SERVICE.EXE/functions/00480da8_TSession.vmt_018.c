
/* ==== TSession.vmt_018 @ 00480da8 ==== 
 * signature: undefined __register TSession.vmt_018(int * param_1, uint * param_2)
 * body: 00480da8-00480dc0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSession_vmt_018(int *param_1,uint *param_2)

{
  TComponent_vmt_018(param_1,param_2);
  if (*(char *)((int)param_1 + 0x43) != '\0') {
    FUN_004812f4((int)param_1);
  }
  return;
}


