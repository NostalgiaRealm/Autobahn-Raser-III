
/* ==== FUN_00440550 @ 00440550 ==== 
 * signature: undefined __stdcall FUN_00440550(void)
 * body: 00440550-004405f5;004405f9-004406a8;004406ac-004406db;004406df-00440766;0044076a-0044076e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004405f6-004405f8 004406a9-004406ab 004406dc-004406de 00440767-00440769
 */

void FUN_00440550(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_40 [16];
  
  iVar3 = DAT_007241d4;
  if ((DAT_007566b8 != 0) && (DAT_00726ca0 != 0)) {
    iVar1 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar1 + 0x60) = DAT_007241d4;
    uVar2 = *(undefined4 *)(DAT_00795f60 + iVar3 * 0x48);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      FUN_00440820(iVar1);
    }
    if (DAT_0079629c != DAT_007241d4) {
      DAT_0079629c = DAT_007241d4;
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))
                        (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + DAT_007241d4 * 0x48));
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    if ((DAT_00756644 == 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x13,5);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x14,6);
    }
    if ((DAT_007566b0 == 2) && (DAT_00756680 != 0)) {
      FUN_004caee0(&DAT_00796008,0);
    }
    FUN_00440350();
    puVar4 = &DAT_007241d8;
    puVar5 = auStack_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = auStack_40;
    puVar5 = &DAT_00796224;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar3 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
    }
    puVar4 = &DAT_00724218;
    do {
      iVar3 = (**(code **)(*DAT_00796264 + 0x74))(DAT_00796264,5,2,puVar4,0x22,1);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005f1ce4);
      }
      puVar4 = puVar4 + 0x110;
    } while ((int)puVar4 < 0x726c98);
    if ((DAT_00756644 == 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
    }
    if ((DAT_007566b0 == 2) && (DAT_00756680 != 0)) {
      FUN_004caee0(&DAT_00796008,1);
    }
    if (DAT_007962ad != 1) {
      DAT_007962ad = 1;
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,7,1);
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f1d04);
      }
    }
  }
  return;
}


