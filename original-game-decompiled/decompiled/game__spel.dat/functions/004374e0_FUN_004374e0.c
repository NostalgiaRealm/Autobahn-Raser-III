
/* ==== FUN_004374e0 @ 004374e0 ==== 
 * signature: undefined __cdecl FUN_004374e0(undefined4 param_1, float param_2)
 * body: 004374e0-0043759b;0043759f-00437750
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043759c-0043759e
 */

void __cdecl FUN_004374e0(undefined4 param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  
  fVar2 = param_2;
  iVar6 = (int)param_2 * 0xf0;
  iVar4 = *(int *)(iVar6 + 0x24 + DAT_00770c00) * 0xa9;
  iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4 + DAT_00795e80) * 9 + 4 + DAT_00795f18) + 8)
                   * 0x10 + DAT_00795ed0);
  iVar3 = FUN_004c3d80(&DAT_0076cee0,s_CAR_REFLECT_005ef2a8);
  param_2 = 0.0;
  if (*(int *)(DAT_00795f18 + *(int *)(iVar4 + 4 + DAT_00795e80) * 9) < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____car_type___d__doesn_t_h_005ef2d4);
  }
  FUN_004ae8c0((int)fVar2,iVar5,
               *(undefined4 *)(**(int **)(DAT_00795f18 + iVar3 * 9 + 4) * 0x10 + 4 + DAT_00795ed0),0
               ,0,0,0,0,0);
  if (DAT_007566f0 != 0) {
    iVar4 = FUN_004ac4f0((void *)(iVar6 + DAT_00770c00),*(int *)(iVar6 + 0xac + DAT_00770c00) + -1);
    *(undefined4 *)(DAT_00795e80 + iVar4 * 0xa9 + 0xa5) = 1;
  }
  FUN_004ac4f0((void *)(iVar6 + DAT_00770c00),*(int *)(iVar6 + 0xac + DAT_00770c00) + -1);
  iVar5 = iVar5 * 0xac;
  iVar4 = *(int *)(iVar5 + 0x84 + DAT_00796378);
  if (0 < iVar4) {
    fVar2 = 0.0;
    pfVar7 = (float *)(*(int *)(iVar5 + 0x80 + DAT_00796378) + 0x1c);
    iVar3 = iVar4;
    do {
      if (fVar2 < pfVar7[-1]) {
        fVar2 = pfVar7[-1];
      }
      if (param_2 < *pfVar7) {
        param_2 = *pfVar7;
      }
      pfVar7 = pfVar7 + 8;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (fVar2 != 0.0) goto LAB_004376d5;
  }
  fVar2 = 1.0;
LAB_004376d5:
  if (param_2 == 0.0) {
    param_2 = 1.0;
  }
  iVar3 = 0;
  if (0 < iVar4) {
    iVar4 = 0;
    do {
      iVar6 = *(int *)(iVar5 + 0x80 + DAT_00796378);
      iVar3 = iVar3 + 1;
      *(float *)(iVar6 + 0x18 + iVar4) = (1.0 / fVar2) * *(float *)(iVar6 + 0x18 + iVar4);
      iVar6 = *(int *)(iVar5 + 0x80 + DAT_00796378);
      pfVar7 = (float *)(iVar6 + 0x1c + iVar4);
      pfVar1 = (float *)(iVar6 + 0x1c + iVar4);
      iVar4 = iVar4 + 0x20;
      *pfVar1 = (1.0 / param_2) * *pfVar7;
    } while (iVar3 < *(int *)(iVar5 + 0x84 + DAT_00796378));
  }
  return;
}


