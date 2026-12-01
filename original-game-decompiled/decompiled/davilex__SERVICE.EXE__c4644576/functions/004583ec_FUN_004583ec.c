
/* ==== FUN_004583ec @ 004583ec ==== 
 * signature: undefined __register FUN_004583ec(int * param_1, WPARAM param_2, int param_3)
 * body: 004583ec-00458420
 */

void FUN_004583ec(int *param_1,WPARAM param_2,int param_3)

{
  bool bVar1;
  WPARAM WVar2;
  
  WVar2 = FUN_00458440((int)param_1,param_3 + param_2);
  bVar1 = FUN_004571d8((undefined *)param_1[0x82],WVar2);
  if (bVar1) {
    WVar2 = param_2;
  }
  FUN_00457d4c(param_1,WVar2);
  return;
}


