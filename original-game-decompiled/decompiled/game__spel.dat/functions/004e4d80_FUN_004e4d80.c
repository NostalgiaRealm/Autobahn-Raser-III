
/* ==== FUN_004e4d80 @ 004e4d80 ==== 
 * signature: undefined __stdcall FUN_004e4d80(uint param_1, uint param_2)
 * body: 004e4d80-004e4db2;004e4dc0-004e4f37
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e4db3-004e4dbf
 */

void FUN_004e4d80(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_8;
  int local_4;
  
  FUN_004e3b60();
  if (DAT_006096c8 == 8) {
    iVar9 = 0;
    local_8 = 0;
    do {
      if (*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + iVar9) != 0) {
        iVar8 = FUN_004e3bc0(local_8,&local_4);
        iVar10 = 0;
        iVar6 = *(int *)(DAT_0079b7c8 + 0x68);
        iVar7 = DAT_0079b7c8;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar5 = 0;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                if (*(char *)(iVar5 + iVar8) == (char)param_1) {
                  *(undefined1 *)(iVar5 + iVar8) = (undefined1)param_2;
                  iVar7 = DAT_0079b7c8;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            iVar8 = iVar8 + local_4;
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_004e3c80(local_8,iVar8);
      }
      iVar9 = iVar9 + 0xc;
      local_8 = local_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
  if (DAT_006096c8 == 0x10) {
    uVar1 = FUN_004e11a0(param_1,0x18);
    uVar2 = FUN_004e11a0(param_2,0x18);
    local_8 = 0;
    iVar9 = 0;
    do {
      if (*(int *)(*(int *)(DAT_0079b7c8 + 0x68) + 8 + iVar9) != 0) {
        psVar3 = (short *)FUN_004e3bc0(local_8,&local_4);
        iVar8 = 0;
        iVar6 = *(int *)(DAT_0079b7c8 + 0x68);
        iVar7 = DAT_0079b7c8;
        if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 8)) {
          do {
            iVar10 = 0;
            psVar4 = psVar3;
            if (0 < *(int *)(*(int *)(iVar9 + iVar6) + 4)) {
              do {
                param_1._0_2_ = (short)uVar1;
                if (*psVar4 == (short)param_1) {
                  param_2._0_2_ = (short)uVar2;
                  *psVar4 = (short)param_2;
                  iVar7 = DAT_0079b7c8;
                }
                psVar4 = psVar4 + 1;
                iVar10 = iVar10 + 1;
              } while (iVar10 < *(int *)(*(int *)(*(int *)(iVar7 + 0x68) + iVar9) + 4));
            }
            psVar3 = (short *)((int)psVar3 + local_4);
            iVar6 = *(int *)(iVar7 + 0x68);
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(*(int *)(iVar9 + iVar6) + 8));
        }
        FUN_004e3c80(local_8,psVar3);
      }
      iVar9 = iVar9 + 0xc;
      local_8 = local_8 + 1;
    } while (iVar9 < 0xc00);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d___Only_8_and_16_bit_ascii_0060c544);
}


