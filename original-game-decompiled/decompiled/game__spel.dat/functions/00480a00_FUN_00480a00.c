
/* ==== FUN_00480a00 @ 00480a00 ==== 
 * signature: int * __thiscall FUN_00480a00(void * this, undefined4 * param_1, void * param_2)
 * body: 00480a00-00480b06
 */

int * __thiscall FUN_00480a00(void *this,undefined4 *param_1,void *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bd553;
  local_c = ExceptionList;
  local_2c[0] = param_2._0_1_;
  uVar3 = 0xffffffff;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  pcVar4 = &DAT_005ff770;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  ExceptionList = &local_c;
  FUN_00402980(local_2c,(undefined4 *)&DAT_005ff770,~uVar3 - 1);
  local_4 = 0;
  FUN_00488e40(local_1c,(int)param_1,(int)local_2c);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_28 + -1));
    }
    else {
      *(char *)(local_28 + -1) = cVar1 + -1;
    }
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (local_14 == 0) {
    piVar2 = FUN_00485180(*(void **)((int)this + 4),param_2,param_1);
  }
  else {
    piVar2 = FUN_00485150(*(void **)((int)this + 4),param_2,(int)local_1c,param_1);
  }
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return piVar2;
}


