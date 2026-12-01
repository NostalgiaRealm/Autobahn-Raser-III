
/* ==== FUN_004473e0 @ 004473e0 ==== 
 * signature: undefined __stdcall FUN_004473e0(void)
 * body: 004473e0-004474a4;004474a8-004475a2;004475a6-004475eb;004475ef-0044767b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004474a5-004474a7 004475a3-004475a5 004475ec-004475ee
 */

void FUN_004473e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (DAT_007566b4 != 0) {
    fVar7 = FUN_004aa1d0(0x76d660);
    iVar2 = DAT_0074fe38;
    if ((float10)1.0 / fVar7 < (float10)10.0) {
      FUN_004473b0();
      return;
    }
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar3 + 0x60) = DAT_0074fe38;
    uVar8 = *(undefined4 *)(DAT_00795f60 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar8;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    if (DAT_0079629c != DAT_0074fe38) {
      DAT_0079629c = DAT_0074fe38;
      iVar2 = (**(code **)(*DAT_00796264 + 0x5c))
                        (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + DAT_0074fe38 * 0x48));
      if (iVar2 != 0) {
        FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x13,5);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x14,2);
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_004467c0(iVar2);
      if (*(int *)(&DAT_0074ff68 + iVar3 * 300) != 0) {
        FUN_00446bd0(iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x46);
    FUN_005a843b((int *)&DAT_0074fe40,(undefined4 *)0x46,300,FUN_00447300);
    iVar2 = 0;
    do {
      iVar3 = FUN_004467c0(iVar2);
      if (*(int *)(&DAT_0074ff68 + iVar3 * 300) != 0) {
        iVar3 = FUN_004467c0(iVar2);
        puVar5 = (undefined4 *)(&DAT_0074fe40 + iVar3 * 300);
        puVar6 = &DAT_00796224;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar3 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
        piVar1 = DAT_00796264;
        if (iVar3 != 0) {
          FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
        }
        uVar9 = 1;
        uVar8 = 6;
        iVar3 = *DAT_00796264;
        iVar4 = FUN_004467c0(iVar2);
        iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,6,2,&DAT_0074fe80 + iVar4 * 300,uVar8,uVar9);
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005f3638);
        }
        iVar3 = FUN_004467c0(iVar2);
        *(int *)(&DAT_0074ff5c + iVar3 * 300) = *(int *)(&DAT_0074ff5c + iVar3 * 300) + 1;
        iVar4 = FUN_004467c0(iVar2);
        if (*(int *)(&DAT_0074ff58 + iVar4 * 300) <= *(int *)(&DAT_0074ff5c + iVar3 * 300)) {
          iVar3 = FUN_004467c0(iVar2);
          *(undefined4 *)(&DAT_0074ff68 + iVar3 * 300) = 0;
        }
      }
      FUN_00446bf0(iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x46);
    if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
    }
  }
  return;
}


