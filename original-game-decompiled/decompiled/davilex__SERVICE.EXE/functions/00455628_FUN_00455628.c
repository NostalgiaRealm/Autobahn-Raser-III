
/* ==== FUN_00455628 @ 00455628 ==== 
 * signature: undefined __register FUN_00455628(int * param_1, WPARAM param_2, int param_3)
 * body: 00455628-0045565c
 */

void FUN_00455628(int *param_1,WPARAM param_2,int param_3)

{
  bool bVar1;
  WPARAM WVar2;
  
  WVar2 = FUN_0045567c((int)param_1,param_3 + param_2);
  bVar1 = FUN_004544b8((undefined *)param_1[0x81],WVar2);
  if (bVar1) {
    WVar2 = param_2;
  }
  FUN_00455014(param_1,WVar2);
  return;
}


