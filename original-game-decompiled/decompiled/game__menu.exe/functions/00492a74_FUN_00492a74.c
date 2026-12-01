
/* ==== FUN_00492a74 @ 00492a74 ==== 
 * signature: undefined FUN_00492a74(void)
 * body: 00492a74-00492aa7;00492b04-00492b05
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00492a74(int param_1,undefined4 param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  byte *pbVar11;
  byte bVar12;
  undefined4 unaff_EBX;
  int iVar13;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  char in_CF;
  
  pbVar11 = (byte *)CONCAT31((int3)((uint)param_2 >> 8),
                             (char)param_2 + *(char *)(unaff_ESI + 0x72) + in_CF);
  uVar10 = SUB42(pbVar11,0);
  uVar4 = in(uVar10);
  *unaff_EDI = uVar4;
  uVar3 = in(uVar10);
  *(undefined1 *)(unaff_EDI + 1) = uVar3;
  iVar5 = *(int *)(unaff_EBP + 0x72);
  iVar6 = *(int *)(unaff_ESI + 0x67);
  pcVar1 = (char *)(param_1 + (int)pbVar11 * 4);
  bVar12 = (byte)unaff_EBX;
  *pcVar1 = *pcVar1 + bVar12;
  bVar2 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar12;
  bVar9 = (byte)(param_1 + -1);
  bVar8 = bVar9 + *(byte *)(unaff_ESI + 0x6f);
  if (!CARRY1(bVar9,*(byte *)(unaff_ESI + 0x6f)) && !CARRY1(bVar8,CARRY1(bVar2,bVar12))) {
    *(undefined4 *)(iVar5 * 0x74746553 + -4) = unaff_EBX;
    uVar3 = in(uVar10);
    *(undefined1 *)((int)unaff_EDI + 5) = uVar3;
    iVar13 = *(int *)(iVar6 * 0x49290073 + 0x72) * 0x74746553;
    *(int *)(iVar13 + -4) = *(int *)(unaff_ESI + 0x67) * -0x6fffff8d;
    pcVar7 = *(code **)(*(int *)CONCAT31((int3)((uint)(param_1 + -1) >> 8),
                                         bVar8 + CARRY1(bVar2,bVar12)) + 0xe8);
    *(undefined4 *)(iVar13 + -8) = 0x492ab3;
    (*pcVar7)();
    return;
  }
  return;
}


