
/* ==== FUN_00486ad8 @ 00486ad8 ==== 
 * signature: undefined FUN_00486ad8(void)
 * body: 00486ad8-00486c23
 */

void FUN_00486ad8(byte param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  byte bVar1;
  undefined1 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  int iVar7;
  char cVar8;
  undefined2 uVar9;
  undefined4 extraout_EDX;
  int unaff_EBP;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  bool bVar12;
  byte bVar13;
  int in_stack_fffffec8;
  undefined4 *in_stack_fffffecc;
  undefined4 *in_stack_fffffed0;
  undefined4 uStack_12c;
  code *pcStack_128;
  int iStack_124;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  undefined3 uVar6;
  
  bVar13 = 0;
  bVar1 = param_1 + *(byte *)(unaff_EBP + 0x44);
  bVar12 = (byte)(bVar1 + in_CF) == '\0';
  if ((!CARRY1(param_1,*(byte *)(unaff_EBP + 0x44)) && !CARRY1(bVar1,in_CF)) && !bVar12) {
    if (bVar12) goto LAB_00486b53;
    param_5 = *(int *)((int)param_4 + 0x67) * 0x4c6f6f54;
    uVar9 = (undefined2)param_8;
    out(*param_4,uVar9);
    out(*(undefined1 *)(param_4 + 1),uVar9);
    uVar6 = (undefined3)
            (CONCAT22((short)((uint)param_10 >> 0x10),CONCAT11(0x50,(char)param_10)) >> 8);
    pcVar3 = (char *)CONCAT31(uVar6,(char)param_10 + (char)param_9);
    *pcVar3 = *pcVar3 + '\x01';
    cVar8 = (char)param_8;
    *(char *)(param_5 + -0x75) = *(char *)(param_5 + -0x75) + cVar8;
    uVar2 = in(uVar9);
    iVar4 = CONCAT31(uVar6,uVar2);
    *(undefined4 *)(param_5 + -0x20) = 0;
    if (cVar8 != '\0') {
      iStack_124 = 0x486b19;
      iVar4 = FUN_00403560(iVar4,cVar8,param_9,in_stack_fffffee0,in_stack_fffffee4);
      param_9 = extraout_ECX;
      param_8 = extraout_EDX;
    }
    puVar10 = *(undefined4 **)(param_5 + 0xc);
    puVar11 = (undefined4 *)(param_5 + -0x1c);
    for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar10;
      puVar10 = puVar10 + (uint)bVar13 * -2 + 1;
      puVar11 = puVar11 + (uint)bVar13 * -2 + 1;
    }
    *(undefined4 *)(param_5 + -0xc) = param_9;
    *(char *)(param_5 + -5) = (char)param_8;
    *(int *)(param_5 + -4) = iVar4;
    iStack_124 = 0x486b39;
    FUN_0040562c((VARIANT *)(param_5 + -0x1c));
    pcStack_128 = thunk_FUN_004038d4;
    uStack_12c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_12c;
    iStack_124 = param_5;
  }
  in_stack_fffffed0 = *(undefined4 **)(param_5 + 0x20);
  in_stack_fffffecc = *(undefined4 **)(param_5 + 0x1c);
  in_stack_fffffec8 = *(int *)(param_5 + 0x18);
LAB_00486b53:
  puVar10 = (undefined4 *)(param_5 + -0x1c);
  FUN_0048cf54(*(int **)(param_5 + -4),'\0',*(undefined4 **)(param_5 + -0xc),puVar10,
               *(ushort *)(param_5 + 0x10),*(int **)(param_5 + 0x14),in_stack_fffffec8,
               in_stack_fffffecc,in_stack_fffffed0);
  *(undefined4 *)(*(int *)(param_5 + -4) + 0x30) = *(undefined4 *)(param_5 + 8);
  uVar5 = FUN_00405654((short *)(param_5 + -0x1c));
  if ((char)uVar5 == '\0') {
    bVar12 = FUN_00405678((short *)(param_5 + -0x1c));
    if ((!bVar12) && (-1 < *(int *)(*(int *)(param_5 + -4) + 0x30))) {
      FUN_004050d4((int *)(param_5 + -0x20),(VARIANTARG *)(param_5 + -0x1c));
      iVar4 = FUN_004040ac(*(int *)(param_5 + -0x20));
      if (*(int *)(*(int *)(param_5 + -4) + 0x30) < iVar4) {
        FUN_00403168(**(int **)(param_5 + -4),(byte *)(param_5 + -0x120));
        FUN_00402d08((byte *)(param_5 + -0x120),(byte *)"\t.Create: ");
        FUN_00402d08((byte *)(param_5 + -0x120),&DAT_00486c5c);
        FUN_00404050((int *)(param_5 + -0x20),(byte *)(param_5 + -0x120));
        FUN_00403e14(*(undefined4 *)(param_5 + -0x20));
      }
    }
  }
  *in_FS_OFFSET = puVar10;
  FUN_00403e30((int *)(param_5 + -0x20));
  FUN_00405624((VARIANTARG *)(param_5 + -0x1c));
  return;
}


