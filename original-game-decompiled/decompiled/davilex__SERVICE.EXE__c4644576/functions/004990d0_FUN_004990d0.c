
/* ==== FUN_004990d0 @ 004990d0 ==== 
 * signature: undefined FUN_004990d0(void)
 * body: 004990d0-004991eb
 */

void FUN_004990d0(int *param_1,int *param_2,char param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  bool bVar8;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_18;
  uint uStack_14;
  char cStack_d;
  int *piStack_c;
  int *piStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_18 = 0;
  puStack_24 = &UNK_004991ec;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  cStack_d = param_3;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (param_2 == (int *)0x0) {
    FUN_00403ebc("Assertion failure");
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  uVar2 = FUN_00403334(piStack_c,(int)&PTR_TWinControl_vmt_000_0042ea84);
  if (((char)uVar2 != '\0') && (FUN_00403398(piStack_c,piStack_8,extraout_ECX), cStack_d == '\x01'))
  {
    uStack_14 = piStack_8[2] - 1;
    if (SBORROW4(piStack_8[2],1)) {
      uStack_14 = thunk_FUN_00402868(uStack_14);
    }
    while (-1 < (int)uStack_14) {
      iVar3 = FUN_004990ac(piStack_8,uStack_14);
      piVar4 = *(int **)(iVar3 + 0x24);
      if (piVar4 != piStack_c) {
        piVar4 = (int *)FUN_00412460(piStack_8,uStack_14);
      }
      bVar8 = SBORROW4(uStack_14,1);
      uStack_14 = uStack_14 - 1;
      if (bVar8) {
        thunk_FUN_00402868((uint)piVar4);
      }
    }
  }
  uVar5 = piStack_8[2] - 1;
  if (SBORROW4(piStack_8[2],1)) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  while (uStack_14 = uVar5, -1 < (int)uStack_14) {
    piVar4 = (int *)FUN_004990ac(piStack_8,uStack_14);
    piVar6 = FUN_00406654(&iStack_18);
    uVar7 = FUN_00403250(piVar4,(int *)&UNK_0049923c,piVar6);
    if ((char)uVar7 == '\0') {
      uVar7 = FUN_00412460(piStack_8,uStack_14);
    }
    bVar8 = SBORROW4(uStack_14,1);
    uStack_14 = uStack_14 - 1;
    uVar5 = uStack_14;
    if (bVar8) {
      thunk_FUN_00402868(uVar7);
      uVar5 = uStack_14;
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004991f3;
  puStack_24 = (undefined *)0x4991eb;
  FUN_00406654(&iStack_18);
  return;
}


