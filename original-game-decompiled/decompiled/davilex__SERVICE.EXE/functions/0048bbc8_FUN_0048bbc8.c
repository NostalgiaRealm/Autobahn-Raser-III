
/* ==== FUN_0048bbc8 @ 0048bbc8 ==== 
 * signature: undefined FUN_0048bbc8(void)
 * body: 0048bbc8-0048bc35
 */

void FUN_0048bbc8(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined3 uVar8;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar9;
  byte bVar10;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  int in_GS_OFFSET;
  char in_CF;
  
  uVar8 = (undefined3)((uint)param_1 >> 8);
  cVar3 = (char)param_1 + ' ' + in_CF;
  uVar9 = (undefined2)param_2;
  out(*(undefined4 *)(*(int *)(unaff_EBX + 0x20) * 0x20746f6e),uVar9);
  bVar10 = (byte)((uint)param_2 >> 8);
  *(byte *)(unaff_EBX + 0x61) = *(byte *)(unaff_EBX + 0x61) & bVar10;
  uVar7 = in(uVar9);
  *unaff_EDI = uVar7;
  pbVar1 = (byte *)(in_GS_OFFSET + param_3 + 0x70 + (int)(unaff_EDI + 1) * 2);
  *pbVar1 = *pbVar1 & bVar10;
  pcVar2 = (char *)(in_GS_OFFSET + CONCAT31(uVar8,cVar3));
  *pcVar2 = *pcVar2 + cVar3;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar4 = in(uVar9);
  *(uint *)(unaff_EBP + -4) = CONCAT31(uVar8,uVar4);
  TAppObjBase_vmt_000();
  iVar6 = FUN_0048bdb8(*(int *)(unaff_EBP + -4));
  if (iVar6 == *(int *)(unaff_EBP + -4)) {
    bVar5 = FUN_0048bf78(*(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x24));
    if (bVar5) {
      do {
        uVar7 = FUN_0048c8b8(*(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x24));
        *(undefined4 *)(unaff_EBP + -8) = uVar7;
        FUN_00473a5c(*(undefined4 **)(unaff_EBP + -8));
        cVar3 = FUN_0048bf9c(*(int **)(unaff_EBP + -4),(byte *)(unaff_EBP + -0x24));
      } while (cVar3 != '\0');
    }
  }
  return;
}


