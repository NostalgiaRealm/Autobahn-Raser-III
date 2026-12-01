
/* ==== FUN_004524ec @ 004524ec ==== 
 * signature: undefined __fastcall FUN_004524ec(int param_1, char param_2)
 * body: 004524ec-004525ae
 */

void __fastcall FUN_004524ec(int param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int iVar6;
  char in_ZF;
  
  iVar6 = param_1 + -1;
  if (param_1 + -1 == 0 || in_ZF == '\0') {
    pcVar1 = (char *)((in_EAX & 0xffffff45) + 0x8b909090);
    *pcVar1 = *pcVar1 + param_2;
    in_EAX = (in_EAX & 0xffffff04) * 3;
    unaff_EBP = 0;
    iVar6 = DAT_00770c00;
  }
  iVar5 = *(int *)(in_EAX * 0x50 + 0x34 + iVar6);
  if ((iVar5 < unaff_EBP) || (DAT_00770cb4 < iVar5)) {
    iVar5 = *(int *)(DAT_00756808 * 0xf0 + 0x34 + iVar6);
  }
  iVar6 = 0;
  do {
    uVar4 = FUN_004aae90(iVar5 + iVar6);
    iVar3 = *(int *)(DAT_00770004 + uVar4 * 4);
    iVar2 = DAT_00770cb0 + iVar3 * 0x994;
    if (*(int *)(DAT_00770cb0 + 0xfc + iVar3 * 0x994) == 1) {
      *(int *)(iVar2 + 0xfc) = unaff_EBP;
    }
    if (*(int *)(iVar2 + 0x100) == 1) {
      *(int *)(DAT_00770cb0 + 0x100 + *(int *)(DAT_00770004 + uVar4 * 4) * 0x994) = unaff_EBP;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x14);
  return;
}


