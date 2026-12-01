
/* ==== FUN_004e81b6 @ 004e81b6 ==== 
 * signature: undefined4 __fastcall FUN_004e81b6(undefined4 param_1, char param_2, int param_3, int * param_4)
 * body: 004e81b6-004e81b7
 */

undefined4 __fastcall FUN_004e81b6(undefined4 param_1,char param_2,int param_3,int *param_4)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  int in_EAX;
  char cVar5;
  char *unaff_EBX;
  uint *unaff_ESI;
  int iVar6;
  
  *unaff_ESI = *unaff_ESI | 0x4e7ff2;
  LOCK();
  iVar4 = *(int *)(in_EAX + -0x7e99ffb2);
  *(int *)(in_EAX + -0x7e99ffb2) = in_EAX;
  UNLOCK();
  iVar6 = (int)unaff_ESI + -1;
  cVar3 = *unaff_EBX;
  cVar5 = (char)((uint)param_1 >> 8);
  *unaff_EBX = *unaff_EBX + cVar5;
  if (*unaff_EBX != '\0' && SCARRY1(cVar3,cVar5) == *unaff_EBX < '\0') {
    do {
      FUN_004e7b80(param_3);
      iVar6 = iVar6 + 1;
      param_3 = iVar6;
    } while (iVar6 < DAT_0060c73c);
    return 0;
  }
  pcVar2 = (char *)(iVar4 + -0x5e6f6f70);
  *pcVar2 = *pcVar2 + param_2;
  pcVar2 = unaff_EBX + -0x3f7aff87;
  *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8);
  if (*pcVar2 == '\0') {
    return 0;
  }
  iVar4 = *param_4;
  while (-1 < iVar4) {
    FUN_004e7b80(iVar4);
    piVar1 = param_4 + 1;
    param_4 = param_4 + 1;
    iVar4 = *piVar1;
  }
  return 0;
}


