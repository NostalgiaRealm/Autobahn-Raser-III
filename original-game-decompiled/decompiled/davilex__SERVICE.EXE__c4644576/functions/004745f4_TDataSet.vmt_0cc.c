
/* ==== TDataSet.vmt_0cc @ 004745f4 ==== 
 * signature: undefined TDataSet.vmt_0cc(void)
 * body: 004745f4-00474625
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0cc(int *param_1)

{
  bool bVar1;
  
  if (*(short *)((int)param_1 + 0xaa) != 0) {
    (*(code *)param_1[0x2a])(param_1[0x2b],param_1);
  }
  bVar1 = FUN_00473b08((int)param_1);
  if (!bVar1) {
    (**(code **)(*param_1 + 0xd8))();
  }
  return;
}


