
/* ==== FUN_004fd080 @ 004fd080 ==== 
 * signature: void * __cdecl FUN_004fd080(void * param_1, int param_2)
 * body: 004fd080-004fd16b
 */

void * __cdecl FUN_004fd080(void *param_1,int param_2)

{
  char cVar1;
  undefined1 local_2c [4];
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1b90;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047a1b0(*(void **)(param_2 + 4),local_1c);
  local_4 = 0;
  local_2c[0] = (undefined1)param_2;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  FUN_00409410(local_2c,local_1c,0,*(uint *)(*(int *)(param_2 + 4) + 0x28));
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004f16d0(param_1,local_2c);
  if (local_28 != 0) {
    cVar1 = *(char *)(local_28 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(local_28 + -1));
    }
    else {
      *(char *)(local_28 + -1) = cVar1 + -1;
    }
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_18 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return param_1;
    }
    FUN_00599079((LPVOID)(local_18 + -1));
  }
  ExceptionList = local_c;
  return param_1;
}


