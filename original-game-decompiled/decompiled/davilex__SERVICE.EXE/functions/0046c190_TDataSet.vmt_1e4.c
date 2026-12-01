
/* ==== TDataSet.vmt_1e4 @ 0046c190 ==== 
 * signature: char __register TDataSet.vmt_1e4(int * param_1)
 * body: 0046c190-0046c20f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TDataSet_vmt_1e4(int *param_1)

{
  char cVar1;
  uint extraout_EDX;
  
  FUN_0046b53c(param_1);
  cVar1 = *(char *)((int)param_1 + 0x8d) + -4;
  if ((byte)(*(char *)((int)param_1 + 0x8d) - 2U) < 2) {
    (**(code **)(*param_1 + 0x5c))(param_1,7,0);
    FUN_0046c3a8((int)param_1);
    (**(code **)(*param_1 + 0xa0))();
    FUN_0046c318(param_1);
    (**(code **)(*param_1 + 0xb4))();
    FUN_0046a378(param_1,'\x01');
    (**(code **)(*param_1 + 0x1e8))(param_1,extraout_EDX & 0xffffff00);
    cVar1 = (**(code **)(*param_1 + 0x80))();
  }
  return cVar1;
}


