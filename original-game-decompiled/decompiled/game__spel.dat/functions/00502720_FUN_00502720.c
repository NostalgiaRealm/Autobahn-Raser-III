
/* ==== FUN_00502720 @ 00502720 ==== 
 * signature: int * __cdecl FUN_00502720(undefined4 param_1, int param_2, int * param_3)
 * body: 00502720-005027b3
 */

int * __cdecl FUN_00502720(undefined4 param_1,int param_2,int *param_3)

{
  code cVar1;
  int iVar2;
  char *pcVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2318;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_00502310(&stack0xffffffe4,param_2);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004f9900(param_3,pcVar3);
  if (pcStack_8 != (code *)0x0) {
    cVar1 = pcStack_8[-1];
    if ((cVar1 != (code)0x0) && (cVar1 != (code)0xff)) {
      pcStack_8[-1] = (code)((char)cVar1 + -1);
      ExceptionList = (void *)0x0;
      return param_3;
    }
    FUN_00599079(pcStack_8 + -1);
  }
  ExceptionList = (void *)0x0;
  return param_3;
}


