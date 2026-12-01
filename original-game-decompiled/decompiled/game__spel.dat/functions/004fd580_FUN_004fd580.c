
/* ==== FUN_004fd580 @ 004fd580 ==== 
 * signature: void * __cdecl FUN_004fd580(void * param_1, int param_2)
 * body: 004fd580-004fd643
 */

void * __cdecl FUN_004fd580(void *param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 local_34 [4];
  int local_30;
  undefined **local_24 [2];
  undefined4 local_1c;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1c2f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = FUN_0047a1b0(*(void **)(param_2 + 4),local_34);
  pcVar3 = *(char **)(puVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_005aa2d6(pcVar3);
  if (local_30 != 0) {
    cVar1 = *(char *)(local_30 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_30 + -1));
    }
    else {
      *(char *)(local_30 + -1) = cVar1 + -1;
    }
  }
  local_1c = 0;
  local_24[0] = &PTR_FUN_005caa08;
  local_4 = 1;
  FUN_004f12c0(param_1,(int)local_24);
  local_4 = local_4 & 0xffffff00;
  local_24[0] = &PTR_FUN_005caa08;
  FUN_004f19f0(local_24);
  ExceptionList = pvStack_c;
  return param_1;
}


