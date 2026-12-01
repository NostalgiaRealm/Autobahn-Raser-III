
/* ==== FUN_0048a0d0 @ 0048a0d0 ==== 
 * signature: undefined __fastcall FUN_0048a0d0(int param_1)
 * body: 0048a0d0-0048a23c
 */

void __fastcall FUN_0048a0d0(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  int *local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005be8d6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_30 = operator_new(0x54);
  local_4 = 0;
  if (local_30 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00493990(local_30,param_1);
  }
  uVar3 = 0xffffffff;
  pcVar4 = s_D__A2IV_Game_prog_Overlay_cpp_00600cf4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_4 = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_00402980(local_1c,(undefined4 *)s_D__A2IV_Game_prog_Overlay_cpp_00600cf4,~uVar3 - 1);
  uVar3 = 0xffffffff;
  local_4 = 1;
  pcVar4 = s_Unable_to_create_overlay_element_00600d14;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_00402980(local_2c,(undefined4 *)s_Unable_to_create_overlay_element_00600d14,~uVar3 - 1);
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00489220((int)piVar2,local_2c,(int)local_1c);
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
  local_4 = 0xffffffff;
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  (**(code **)(*piVar2 + 4))();
  local_30 = piVar2;
  FUN_0048a890(*(void **)(param_1 + 0x90),*(undefined4 **)((int)*(void **)(param_1 + 0x90) + 8),1,
               &local_30);
  ExceptionList = pvStack_c;
  return;
}


