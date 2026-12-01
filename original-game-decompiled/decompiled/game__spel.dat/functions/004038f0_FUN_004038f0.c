
/* ==== FUN_004038f0 @ 004038f0 ==== 
 * signature: undefined __cdecl FUN_004038f0(int param_1)
 * body: 004038f0-0040391d;00403921-00403ab8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040391e-00403920
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004038f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  
  iVar3 = param_1;
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar6 = param_1 * 0x294;
    iVar2 = (&DAT_00629798)[param_1 * 0xa5];
    iVar4 = FUN_004189a0(iVar2);
    pfVar1 = (float *)(iVar4 * 0x50 + 8 + DAT_00770c68);
    lVar7 = FUN_00403240(iVar2,*pfVar1,pfVar1[1],pfVar1[2]);
    uVar5 = (int)(uint)lVar7 >> 0x1f;
    param_1 = ((uint)lVar7 ^ uVar5) - uVar5;
    if (500 < param_1) {
      param_1 = 500;
    }
    FUN_00403490(iVar3,(float)param_1);
    if (*(int *)(&DAT_006297b8 + iVar6) == 2) {
      FUN_00403880((&DAT_005ed0b8)[iVar3 * 0x16] + 1);
    }
    FUN_004034e0(iVar3);
    lVar7 = __ftol();
    FUN_004037f0(iVar3,0,(int)lVar7);
    FUN_00403150(&DAT_0062982c + iVar6,0);
    if ((*(int *)(&DAT_006297b8 + iVar6) == 1) && (param_1 < 0x32)) {
      FUN_00403150(&DAT_0062982c + iVar6,1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_index___d__in_FS_005e4ac8);
}


