
/* ==== FUN_004809fd @ 004809fd ==== 
 * signature: int * __thiscall FUN_004809fd(void * this, undefined4 * param_1, void * param_2)
 * body: 004809fd-004809ff
 */

int * __thiscall FUN_004809fd(void *this,undefined4 *param_1,void *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 auStack_2c [4];
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int iStack_18;
  int iStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bd553;
  pvStack_c = ExceptionList;
  auStack_2c[0] = param_2._0_1_;
  uVar3 = 0xffffffff;
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  pcVar4 = &DAT_005ff770;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &pvStack_c;
  FUN_00402980(auStack_2c,(undefined4 *)&DAT_005ff770,~uVar3 - 1);
  uStack_4 = 0;
  FUN_00488e40(auStack_1c,(int)param_1,(int)auStack_2c);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  if (iStack_28 != 0) {
    cVar1 = *(char *)(iStack_28 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(iStack_28 + -1));
    }
    else {
      *(char *)(iStack_28 + -1) = cVar1 + -1;
    }
  }
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  if (iStack_14 == 0) {
    piVar2 = FUN_00485180(*(void **)((int)this + 4),param_2,param_1);
  }
  else {
    piVar2 = FUN_00485150(*(void **)((int)this + 4),param_2,(int)auStack_1c,param_1);
  }
  if (iStack_18 != 0) {
    cVar1 = *(char *)(iStack_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(iStack_18 + -1));
    }
    else {
      *(char *)(iStack_18 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = pvStack_c;
  return piVar2;
}


