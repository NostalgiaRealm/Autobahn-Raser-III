
/* ==== FUN_00417a55 @ 00417a55 ==== 
 * signature: undefined4 * __stdcall FUN_00417a55(undefined4 * param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 00417a55-00417a5f
 */

undefined4 * FUN_00417a55(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined1 *this;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_34 [6];
  undefined **ppuStack_1c;
  LPVOID pvStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005baea8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004167b0((undefined1 *)auStack_34);
  uStack_4 = 0;
  uStack_14 = 0;
  FUN_0040def0((int)auStack_34,param_2,param_3);
  FUN_0041dc90(auStack_34,param_2,param_3,param_4);
  puVar2 = auStack_34;
  puVar3 = param_1;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[6] = &PTR_FUN_005c9528;
  this = operator_new(0x10);
  if (this == (undefined1 *)0x0) {
    this = (undefined1 *)0x0;
  }
  else {
    *(undefined4 *)(this + 4) = 0;
    *this = (undefined1)param_2;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  param_1[7] = this;
  FUN_00417c80(this,(int)pvStack_18);
  param_1[8] = uStack_14;
  param_1[9] = uStack_10;
  ppuStack_1c = &PTR_FUN_005c9528;
  if (pvStack_18 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvStack_18 + 4));
    *(undefined4 *)((int)pvStack_18 + 4) = 0;
    *(undefined4 *)((int)pvStack_18 + 0xc) = 0;
    *(undefined4 *)((int)pvStack_18 + 8) = 0;
    FUN_00599079(pvStack_18);
  }
  ExceptionList = pvStack_c;
  return param_1;
}


