
/* ==== TDataSet.vmt_240 @ 00473f9c ==== 
 * signature: char __register TDataSet.vmt_240(int * param_1)
 * body: 00473f9c-0047401e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TDataSet_vmt_240(int *param_1)

{
  char cVar1;
  uint extraout_EDX;
  
  FUN_004732dc(param_1);
  cVar1 = *(char *)((int)param_1 + 0x8d) + -4;
  if ((byte)(*(char *)((int)param_1 + 0x8d) - 2U) < 2) {
    (**(code **)(*param_1 + 0xac))(param_1,7,0);
    FUN_004741bc((int)param_1);
    (**(code **)(*param_1 + 0xf4))();
    FUN_0047412c(param_1);
    (**(code **)(*param_1 + 0x10c))();
    FUN_00471af4(param_1,'\x01');
    (**(code **)(*param_1 + 0x244))(param_1,extraout_EDX & 0xffffff00);
    cVar1 = (**(code **)(*param_1 + 0xd0))();
  }
  return cVar1;
}


