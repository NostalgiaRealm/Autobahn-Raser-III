
/* ==== FUN_004b4550 @ 004b4550 ==== 
 * signature: undefined __thiscall FUN_004b4550(void * this, int param_1, int param_2)
 * body: 004b4550-004b4620;004b4624-004b46af;004b46b3-004b46f6;004b46fa-004b47da;004b47de-004b484b;004b484f-004b492b;004b492f-004b496e;004b4972-004b4a54;004b4a58-004b4aa0;004b4aa4-004b4aad
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b4621-004b4623 004b46b0-004b46b2 004b46f7-004b46f9 004b47db-004b47dd 004b484c-004b484e 004b492c-004b492e 004b496f-004b4971 004b4a55-004b4a57 004b4aa1-004b4aa3
 */

void __thiscall FUN_004b4550(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_40 [16];
  
  iVar8 = param_1 * 0x994;
  iVar6 = param_2 * 0x994;
  iVar5 = *(int *)(iVar6 + 0x14 + DAT_00770cb0) - *(int *)(iVar8 + 0x10 + DAT_00770cb0);
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + iVar5 / 3;
  *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + iVar5;
  if (0 < iVar5) {
    puVar7 = &DAT_007962e8;
    puVar9 = local_40;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar7 = local_40;
    puVar9 = &DAT_00796224;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    iVar4 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
    if (iVar4 != 0) {
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
    }
    if (*(int *)((int)this + 0x9c) != 0) {
      iVar4 = *(int *)((int)this + 0x4c);
      iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
      *(int *)(iVar3 + 0x60) = iVar4;
      uVar1 = *(undefined4 *)(DAT_00795f60 + iVar4 * 0x48);
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(undefined4 *)(iVar3 + 0x48) = uVar1;
      if (*(int *)(iVar3 + 0x5c) == 1) {
        FUN_00440820(iVar3);
      }
      iVar4 = *(int *)((int)this + 0x4c);
      if ((DAT_0079629c != iVar4) &&
         (DAT_0079629c = iVar4,
         iVar4 = (**(code **)(*DAT_00796264 + 0x5c))
                           (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + iVar4 * 0x48)), iVar4 != 0
         )) {
        FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    iVar5 = (**(code **)(*DAT_00796264 + 0x78))
                      (DAT_00796264,4,2,*(undefined4 *)((int)this + 0x6c),
                       *(undefined4 *)((int)this + 0x74),*(int *)((int)this + 0x70) + unaff_EBX * 2,
                       iVar5,8);
    if (iVar5 != 0) {
      FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_DrawPrimitive___00605bdc);
    }
  }
  iVar5 = *(int *)(iVar8 + 0x18 + DAT_00770cb0);
  iVar4 = *(int *)(iVar6 + 0x1c + DAT_00770cb0) - iVar5;
  *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + iVar4;
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + iVar4 / 3;
  if (0 < iVar4) {
    if (*(int *)((int)this + 0x9c) != 0) {
      iVar3 = *(int *)((int)this + 0x50);
      iVar2 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
      *(int *)(iVar2 + 0x60) = iVar3;
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(DAT_00795f60 + iVar3 * 0x48);
      *(undefined4 *)(iVar2 + 0x58) = 1;
      if (*(int *)(iVar2 + 0x5c) == 1) {
        FUN_00440820(iVar2);
      }
      iVar3 = *(int *)((int)this + 0x50);
      if ((DAT_0079629c != iVar3) &&
         (DAT_0079629c = iVar3,
         iVar3 = (**(code **)(*DAT_00796264 + 0x5c))
                           (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + iVar3 * 0x48)), iVar3 != 0
         )) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    iVar5 = (**(code **)(*DAT_00796264 + 0x78))
                      (DAT_00796264,4,2,*(undefined4 *)((int)this + 0x7c),
                       *(undefined4 *)((int)this + 0x84),*(int *)((int)this + 0x80) + iVar5 * 2,
                       iVar4,8);
    if (iVar5 != 0) {
      FUN_004d9340(0,1);
      FUN_004d9360((byte *)s_start__d__end__d_00605bc8);
      FUN_004d9340(0,0);
      FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_DrawPrimitive___00605bdc);
    }
  }
  iVar5 = *(int *)(iVar8 + 0x20 + DAT_00770cb0);
  iVar4 = *(int *)(iVar6 + 0x24 + DAT_00770cb0) - iVar5;
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + iVar4 / 3;
  *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + iVar4;
  if (0 < iVar4) {
    if (*(int *)((int)this + 0x9c) != 0) {
      iVar3 = *(int *)((int)this + 0x54);
      iVar2 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
      *(int *)(iVar2 + 0x60) = iVar3;
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(DAT_00795f60 + iVar3 * 0x48);
      *(undefined4 *)(iVar2 + 0x58) = 1;
      if (*(int *)(iVar2 + 0x5c) == 1) {
        FUN_00440820(iVar2);
      }
      iVar3 = *(int *)((int)this + 0x54);
      if ((DAT_0079629c != iVar3) &&
         (DAT_0079629c = iVar3,
         iVar3 = (**(code **)(*DAT_00796264 + 0x5c))
                           (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + iVar3 * 0x48)), iVar3 != 0
         )) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    iVar5 = (**(code **)(*DAT_00796264 + 0x78))
                      (DAT_00796264,4,2,*(undefined4 *)((int)this + 0x5c),
                       *(undefined4 *)((int)this + 100),*(int *)((int)this + 0x60) + iVar5 * 2,iVar4
                       ,8);
    if (iVar5 != 0) {
      FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_DrawPrimitive___00605bdc);
    }
  }
  iVar5 = *(int *)(iVar8 + 0x28 + DAT_00770cb0);
  iVar6 = *(int *)(iVar6 + 0x2c + DAT_00770cb0) - iVar5;
  *(int *)((int)this + 0xa4) = *(int *)((int)this + 0xa4) + iVar6;
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + iVar6 / 3;
  if (0 < iVar6) {
    if (*(int *)((int)this + 0x9c) != 0) {
      iVar8 = *(int *)((int)this + 0x58);
      iVar4 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
      *(int *)(iVar4 + 0x60) = iVar8;
      *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(DAT_00795f60 + iVar8 * 0x48);
      *(undefined4 *)(iVar4 + 0x58) = 1;
      if (*(int *)(iVar4 + 0x5c) == 1) {
        *(undefined4 *)(iVar4 + 0x58) = 0;
        (**(code **)(**(int **)(iVar4 + 0x54) + 0xc))(*(int **)(iVar4 + 0x54),iVar4);
      }
      iVar8 = *(int *)((int)this + 0x58);
      if ((DAT_0079629c != iVar8) &&
         (DAT_0079629c = iVar8,
         iVar8 = (**(code **)(*DAT_00796264 + 0x5c))
                           (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + iVar8 * 0x48)), iVar8 != 0
         )) {
        FUN_004c9c40(iVar8);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    iVar5 = (**(code **)(*DAT_00796264 + 0x78))
                      (DAT_00796264,4,2,*(undefined4 *)((int)this + 0x8c),
                       *(undefined4 *)((int)this + 0x94),*(int *)((int)this + 0x90) + iVar5 * 2,
                       iVar6,1);
    if (iVar5 != 0) {
      FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____D3DError_DrawPrimitive___00605bdc);
    }
  }
  return;
}


