
/* ==== FUN_00415dc2 @ 00415dc2 ==== 
 * signature: undefined4 __fastcall FUN_00415dc2(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 00415dc2-00415dc3
 */

undefined4 __fastcall
FUN_00415dc2(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6)

{
  void *pvVar1;
  char cVar2;
  int in_EAX;
  uint uVar3;
  char *pcVar4;
  int unaff_EBX;
  int unaff_ESI;
  int iVar5;
  undefined4 auStack_5c [23];
  
  *(char *)(unaff_ESI + 0x5d) = *(char *)(unaff_ESI + 0x5d) + (char)((uint)(param_1 + 1) >> 8);
  *(char *)(in_EAX + 0x5d) = *(char *)(in_EAX + 0x5d) + (char)((uint)unaff_EBX >> 8);
  *(char *)(param_2 + -0x73ffbea3) = *(char *)(param_2 + -0x73ffbea3) + (char)in_EAX;
  *(char *)(unaff_ESI + -0x5fffbea3) = *(char *)(unaff_ESI + -0x5fffbea3) + (char)param_2;
  *(char *)(param_2 + 0x5d) = *(char *)(param_2 + 0x5d) + (char)unaff_EBX;
  *(char *)(param_2 + 0x5d) = *(char *)(param_2 + 0x5d) + (char)unaff_EBX;
  pcVar4 = (char *)(param_3 + 0x41 + unaff_EBX * 2);
  cVar2 = (char)((uint)in_EAX >> 8);
  *pcVar4 = *pcVar4 + cVar2;
  pcVar4 = (char *)(param_3 + 0x41 + unaff_EBX * 2);
  *pcVar4 = *pcVar4 + cVar2;
  *(char *)(param_2 + -1) = *(char *)(param_2 + -1) + (char)((uint)(param_1 + 7) >> 8);
  pvVar1 = ExceptionList;
  ExceptionList = register0x00000010;
  FUN_004a0bc0(auStack_5c);
  iVar5 = param_6 * 0xf0;
  uVar3 = FUN_00407d70(*(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)(iVar5 + 0x34 + DAT_00770c00));
  if (DAT_00756660 < (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    cVar2 = FUN_004a4b40(*(int *)(iVar5 + 0x10 + DAT_00770c00));
    if (cVar2 == '\0') {
      *(undefined4 *)(iVar5 + 0x5c + DAT_00770c00) = 0;
      FUN_00524950(*(void **)(*(int *)(iVar5 + 0x10 + DAT_00770c00) + 8),0);
    }
  }
  else {
    pcVar4 = (char *)FUN_00414140(param_6);
    if (pcVar4 != (char *)0xffffffff) {
      FUN_00415d30(pcVar4);
      FUN_00415c70((int)pcVar4);
      if (((&DAT_0062c968)[(int)pcVar4 * 0xe] & 0x2000) != 0) {
        FUN_00412ef0(param_6);
      }
      FUN_00436900(param_6,1);
    }
  }
  FUN_004a0c40(auStack_5c);
  ExceptionList = pvVar1;
  return 1;
}


