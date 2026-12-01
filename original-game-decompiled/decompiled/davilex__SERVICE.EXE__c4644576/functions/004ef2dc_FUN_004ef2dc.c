
/* ==== FUN_004ef2dc @ 004ef2dc ==== 
 * signature: undefined FUN_004ef2dc(void)
 * body: 004ef2dc-004ef543
 */

void FUN_004ef2dc(undefined *param_1,int param_2,int param_3,uint *param_4,int *param_5,
                 undefined *param_6,int param_7)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined *puVar13;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined1 uStack_11;
  int iStack_10;
  int iStack_c;
  undefined *puStack_8;
  
  puStack_34 = (undefined4 *)0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_28 = (undefined *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_1c = (undefined4 *)0x0;
  puStack_3c = (undefined1 *)0x4ef308;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_3c = (undefined1 *)0x4ef310;
  FUN_00404328(iStack_c);
  puStack_3c = (undefined1 *)0x4ef318;
  FUN_00404328(iStack_10);
  puStack_3c = (undefined1 *)0x4ef320;
  FUN_00404328(param_7);
  puStack_3c = (undefined1 *)0x4ef328;
  FUN_00404328((int)param_6);
  puStack_3c = (undefined1 *)0x4ef330;
  FUN_00404328((int)param_4);
  puStack_40 = &UNK_004ef544;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  FUN_004065fc((undefined4 *)&UNK_004ef2d4,(int *)&puStack_18);
  FUN_00404234((int *)&puStack_18,5);
  FUN_00404234((int *)&puStack_18,5);
  FUN_00404234((int *)&puStack_18,5);
  puVar13 = &UNK_004ef588;
  pcVar12 = "EmailNew";
  puVar11 = &UNK_004ef57c;
  puVar10 = param_6;
  puVar4 = puStack_18;
  FUN_00404234((int *)&puStack_18,5);
  if (param_5 != (int *)0x0) {
    iVar2 = (**(code **)(*param_5 + 0x14))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (-1 < (int)uVar3) {
      iStack_24 = uVar3 + 1;
      iStack_20 = 0;
      do {
        (**(code **)(*param_5 + 0xc))
                  (param_5,iStack_20,&puStack_28,&UNK_004ef588,puStack_18,puVar10,puVar11,pcVar12,
                   puVar13,puVar4);
        puVar10 = &UNK_004ef5cc;
        puVar11 = puStack_28;
        FUN_00404234((int *)&puStack_18,4);
        iStack_20 = iStack_20 + 1;
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
    }
  }
  FUN_00404234((int *)&puStack_18,5);
  puVar8 = &UNK_004ef588;
  pcVar7 = "Version";
  puVar13 = &UNK_004ef57c;
  puVar9 = puStack_18;
  FUN_004cd770(&uStack_2c);
  uVar6 = uStack_2c;
  FUN_00404234((int *)&puStack_18,5);
  puVar11 = &UNK_004ef588;
  pcVar12 = "Language";
  puVar10 = &UNK_004ef57c;
  puVar4 = puStack_18;
  FUN_004cd82c(&uStack_30);
  uVar5 = uStack_30;
  FUN_00404234((int *)&puStack_18,5);
  FUN_004cd634(&puStack_18,&UNK_004ef628,&UNK_004ef61c,uVar5,puVar10,pcVar12,puVar11,puVar4,uVar6,
               puVar13,pcVar7,puVar8,puVar9);
  FUN_00409bb4(puStack_8,(int *)&puStack_34);
  FUN_004041c0((int *)&puStack_1c,puStack_34,(undefined4 *)"Script.ini");
  puVar4 = puStack_1c;
  cVar1 = FUN_004eeb1c(0x4ef0f4,param_4,puStack_18,puStack_1c);
  if (cVar1 == '\0') {
    uStack_11 = 0;
  }
  else {
    uStack_11 = FUN_004ef640(puStack_1c);
  }
  *in_FS_OFFSET = puVar4;
  FUN_00403efc((int *)&puStack_34,4);
  FUN_00403efc((int *)&puStack_1c,2);
  FUN_00403efc(&iStack_10,3);
  FUN_00403ed8((int *)&param_4);
  FUN_00403efc((int *)&param_6,2);
  return;
}


