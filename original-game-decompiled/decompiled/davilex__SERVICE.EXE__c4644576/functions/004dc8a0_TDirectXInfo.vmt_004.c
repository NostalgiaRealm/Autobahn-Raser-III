
/* ==== TDirectXInfo.vmt_004 @ 004dc8a0 ==== 
 * signature: undefined TDirectXInfo.vmt_004(void)
 * body: 004dc8a0-004dcaf9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDirectXInfo_vmt_004(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar3;
  undefined4 uStack_6c;
  code *pcStack_68;
  code *pcStack_64;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 uStack_30;
  code *pcStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  pcStack_64 = (code *)&stack0xfffffffc;
  uStack_58 = 0;
  iStack_5c = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  iStack_50 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  iStack_3c = 0;
  uStack_18 = 0;
  iStack_1c = 0;
  pcStack_68 = thunk_FUN_0040391c;
  uStack_6c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_6c;
  iStack_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x40))();
  if (*(char *)(iStack_8 + 0x28) == '\0') {
    puVar3 = &uStack_58;
    FUN_004065fc(&PTR_DAT_004dc898,&iStack_5c);
    puStack_44 = &DAT_004dcb14;
    uStack_40 = 0xb;
    FUN_0040a7a0(iStack_5c,&puStack_44,0,puVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStack_58);
  }
  else {
    puVar3 = &uStack_18;
    FUN_004065fc(&PTR_DAT_004dc880,&iStack_1c);
    puStack_34 = &DAT_004dcb14;
    uStack_30 = 0xb;
    pcStack_2c = FUN_004dcb24;
    uStack_28 = 0xb;
    uStack_24 = *(undefined4 *)(iStack_8 + 0x24);
    uStack_20 = 0xb;
    FUN_0040a7a0(iStack_1c,&puStack_34,2,puVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStack_18);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004dcb14);
    puVar3 = &uStack_38;
    FUN_004065fc(&PTR_DAT_004dc888,&iStack_3c);
    puStack_44 = &DAT_004dcb14;
    uStack_40 = 0xb;
    FUN_0040a7a0(iStack_3c,&puStack_44,0,puVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStack_38);
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x2c) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004dcb14);
        (**(code **)(**(int **)(iStack_8 + 0x2c) + 0xc))
                  (*(int **)(iStack_8 + 0x2c),iStack_10,&uStack_48);
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStack_48);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
    puVar3 = &uStack_4c;
    FUN_004065fc(&PTR_DAT_004dc890,&iStack_50);
    puStack_44 = &DAT_004dcb14;
    uStack_40 = 0xb;
    FUN_0040a7a0(iStack_50,&puStack_44,0,puVar3);
    (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStack_4c);
    iVar1 = (**(code **)(**(int **)(iStack_8 + 0x30) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),&DAT_004dcb14);
        (**(code **)(**(int **)(iStack_8 + 0x30) + 0xc))
                  (*(int **)(iStack_8 + 0x30),iStack_10,&uStack_54);
        (**(code **)(**(int **)(iStack_8 + 0x20) + 0x34))(*(int **)(iStack_8 + 0x20),uStack_54);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
      iStack_14 = 0;
    }
  }
  uStack_c = *(undefined4 *)(iStack_8 + 0x20);
  *in_FS_OFFSET = uStack_6c;
  pcStack_64 = FUN_004dcb01;
  pcStack_68 = (code *)0x4dcadf;
  FUN_00403efc(&iStack_5c,6);
  pcStack_68 = (code *)0x4dcaec;
  FUN_00403efc(&iStack_3c,2);
  pcStack_68 = (code *)0x4dcaf9;
  FUN_00403efc(&iStack_1c,2);
  return;
}


