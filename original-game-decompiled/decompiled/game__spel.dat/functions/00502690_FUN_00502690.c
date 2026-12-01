
/* ==== FUN_00502690 @ 00502690 ==== 
 * signature: int * __cdecl FUN_00502690(int * param_1, void * param_2)
 * body: 00502690-0050271f
 */

int * __cdecl FUN_00502690(int *param_1,void *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  void *local_4;
  
  local_4 = (void *)0xffffffff;
  pcStack_8 = FUN_005c22f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = FUN_005024d0(param_2,&stack0xffffffe4);
  pcVar3 = *(char **)(puVar2 + 4);
  local_4 = (void *)0x0;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004f9900(param_1,pcVar3);
  if (iStack_10 != 0) {
    cVar1 = *(char *)(iStack_10 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(iStack_10 + -1) = cVar1 + -1;
      ExceptionList = local_4;
      return param_1;
    }
    FUN_00599079((char *)(iStack_10 + -1));
  }
  ExceptionList = local_4;
  return param_1;
}


