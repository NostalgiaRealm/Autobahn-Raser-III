
/* ==== TSession.vmt_018 @ 00489500 ==== 
 * signature: undefined __register TSession.vmt_018(int * param_1, uint * param_2)
 * body: 00489500-00489518
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSession_vmt_018(int *param_1,uint *param_2)

{
  TComponent_vmt_018(param_1,param_2);
  if (*(char *)((int)param_1 + 0x43) != '\0') {
    FUN_00489a58((int)param_1);
  }
  return;
}


