
/* ==== TDataSet.vmt_1ac @ 0046c268 ==== 
 * signature: char __register TDataSet.vmt_1ac(int * param_1)
 * body: 0046c268-0046c310
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TDataSet_vmt_1ac(int *param_1)

{
  char cVar1;
  uint extraout_EDX;
  bool bVar2;
  
  cVar1 = *(char *)((int)param_1 + 0x8d) + -4;
  if ((byte)(*(char *)((int)param_1 + 0x8d) - 2U) < 2) {
    FUN_0046c214();
    (**(code **)(*param_1 + 0x5c))(param_1,7,0);
    (**(code **)(*param_1 + 0x88))();
    bVar2 = *(char *)((int)param_1 + 0x8d) == '\x03';
    if (bVar2) {
      (**(code **)(*param_1 + 0xa4))();
    }
    FUN_0046bc8c(param_1);
    (**(code **)(*param_1 + 0x104))();
    (**(code **)(*param_1 + 0xb4))();
    FUN_0046a378(param_1,'\x01');
    (**(code **)(*param_1 + 0x1e8))(param_1,extraout_EDX & 0xffffff00);
    cVar1 = (**(code **)(*param_1 + 0x68))();
    if (bVar2) {
      cVar1 = (**(code **)(*param_1 + 0x84))();
    }
  }
  return cVar1;
}


