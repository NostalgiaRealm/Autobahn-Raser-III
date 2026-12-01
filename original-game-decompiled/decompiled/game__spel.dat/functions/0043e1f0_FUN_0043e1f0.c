
/* ==== FUN_0043e1f0 @ 0043e1f0 ==== 
 * signature: undefined __stdcall FUN_0043e1f0(void)
 * body: 0043e1f0-0043e2ca;0043e2ce-0043e3a3;0043e3a7-0043e3d2;0043e3d6-0043e440
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043e2cb-0043e2cd 0043e3a4-0043e3a6 0043e3d3-0043e3d5
 */

void FUN_0043e1f0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
  int iStack_4;
  
  if (DAT_007566b4 != 0) {
    fVar8 = FUN_004aa1d0(0x76d660);
    iVar4 = DAT_0071efb0;
    if ((float10)1.0 / fVar8 < (float10)10.0) {
      puVar3 = &DAT_0071f0e0;
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 0x4b;
      } while ((int)puVar3 < 0x7242e8);
      return;
    }
    iVar1 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar1 + 0x60) = DAT_0071efb0;
    uVar2 = *(undefined4 *)(DAT_00795f60 + iVar4 * 0x48);
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    if (DAT_0079629c != DAT_0071efb0) {
      DAT_0079629c = DAT_0071efb0;
      iVar4 = (**(code **)(*DAT_00796264 + 0x5c))
                        (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + DAT_0071efb0 * 0x48));
      if (iVar4 != 0) {
        FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x13,5);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x14,6);
    }
    iVar4 = 0;
    piVar5 = &DAT_0071f0e0;
    do {
      if (*piVar5 != 0) {
        FUN_0043dd40(iVar4);
      }
      piVar5 = piVar5 + 0x4b;
      iVar4 = iVar4 + 1;
    } while ((int)piVar5 < 0x7242e8);
    FUN_005a843b(&DAT_0071efb8,(undefined4 *)0x46,300,FUN_0043e080);
    iStack_4 = 0;
    piVar5 = &DAT_0071f0d4;
    do {
      if (piVar5[3] != 0) {
        piVar6 = piVar5 + -0x47;
        piVar7 = &DAT_00796224;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar7 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
        }
        iVar4 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
        if (iVar4 != 0) {
          FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
        }
        iVar4 = (**(code **)(*DAT_00796264 + 0x74))(DAT_00796264,6,2,piVar5 + -0x37,6,1);
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005f1a30);
        }
        iVar4 = *piVar5;
        *piVar5 = iVar4 + 1;
        if (piVar5[-1] <= iVar4 + 1) {
          piVar5[3] = 0;
        }
        if (piVar5[3] != 0) {
          FUN_0043dd60(iStack_4);
        }
      }
      piVar5 = piVar5 + 0x4b;
      iStack_4 = iStack_4 + 1;
    } while ((int)piVar5 < 0x7242dc);
    if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
    }
  }
  return;
}


