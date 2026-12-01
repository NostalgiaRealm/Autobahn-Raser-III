
/* ==== thunk_FUN_00525070 @ 0054c830 ==== 
 * signature: undefined __fastcall thunk_FUN_00525070(undefined4 * param_1)
 * body: 0054c830-0054c834
 * thunk to: FUN_00525070
 */

void __fastcall thunk_FUN_00525070(undefined4 *param_1)

{
  int *piVar1;
  void *this;
  void *pvStack_14;
  undefined4 *puStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_005c57b0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb6b8;
  piVar1 = (int *)param_1[7];
  uStack_4 = 0;
  if (piVar1 != (int *)0x0) {
    FUN_0053a8d0(piVar1);
    FUN_00599079(piVar1);
  }
  param_1[7] = 0;
  FUN_005885f0((int)(param_1 + 0x12));
  FUN_00525400(param_1);
  pvStack_14 = (void *)param_1[6];
  puStack_10 = param_1;
  FUN_0052cf50(pvStack_14,&pvStack_14);
  if ((param_1[0x20] & 0x2000) != 0) {
    FUN_0052a510(*(void **)(param_1[6] + 0xc),param_1);
  }
  if ((param_1[0x20] & 0x1000) != 0) {
    pvStack_14 = (void *)param_1[6];
    puStack_10 = param_1;
    FUN_0052a330(*(void **)((int)pvStack_14 + 0xc),(int)&pvStack_14);
  }
  FUN_0052abf0(*(void **)(*(int *)(param_1[0x29] + 0xc) + 0xc),(int)param_1);
  if (param_1[0x10] != 0) {
    FUN_00537820((int)param_1);
  }
  FUN_005278b0((void *)param_1[0x29],(int)param_1);
  if ((void *)param_1[0x2b] != (void *)param_1[0x29]) {
    FUN_005278b0((void *)param_1[0x2b],(int)param_1);
  }
  this = (void *)param_1[0x2a];
  if ((this != (void *)param_1[0x2b]) && (this != (void *)param_1[0x29])) {
    FUN_005278b0(this,(int)param_1);
  }
  FUN_00599079((LPVOID)param_1[0xb]);
  param_1[0xb] = 0;
  uStack_4 = 1;
  FUN_005885b0((int)(param_1 + 0x12));
  uStack_4 = 0xffffffff;
  FUN_005254f0(param_1);
  ExceptionList = pvStack_c;
  return;
}


