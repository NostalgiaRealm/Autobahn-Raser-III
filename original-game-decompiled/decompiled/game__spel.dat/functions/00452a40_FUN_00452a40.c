
/* ==== FUN_00452a40 @ 00452a40 ==== 
 * signature: undefined4 __cdecl FUN_00452a40(int param_1, float param_2, float param_3)
 * body: 00452a40-00452a66;00452a6a-00452d71
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00452a67-00452a69
 */

undefined4 __cdecl FUN_00452a40(int param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  longlong lVar7;
  int local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_10 = DAT_00756808;
  if (param_2 == 0.0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__object_flyup_check_collision__m_005f83e4);
  }
  if (param_3 == 0.0) {
    iVar3 = FUN_00453960(param_1,&local_10);
  }
  else {
    iVar3 = FUN_004539e0(param_1,DAT_00756808,param_3);
  }
  if (iVar3 == 0) {
    local_10 = *(int *)(local_10 * 0xf0 + 0x44 + DAT_00770c00);
    if (local_10 != -1) {
      if (param_3 == 0.0) {
        iVar3 = FUN_00453960(param_1,&local_10);
      }
      else {
        iVar3 = FUN_004539e0(param_1,local_10,param_3);
      }
      if (iVar3 != 0) goto LAB_00452b06;
    }
    return 0;
  }
LAB_00452b06:
  iVar3 = DAT_00770c00;
  iVar4 = DAT_00795e80 + *(int *)(local_10 * 0xf0 + DAT_00770c00 + 0x24) * 0xa9;
  uStack_c = *(undefined4 *)(iVar4 + 0x74);
  uStack_8 = *(undefined4 *)(iVar4 + 0x78);
  uStack_4 = *(undefined4 *)(iVar4 + 0x7c);
  lVar7 = __ftol();
  iVar4 = (DAT_00608050 & (uint)lVar7) * 4;
  iVar6 = param_1 * 0xf0;
  *(float *)(iVar6 + 0xbc + iVar3) =
       (float)((float10)*(float *)(iVar4 + DAT_00796328) * extraout_ST1 -
              (float10)*(float *)(iVar4 + DAT_007962e0) * extraout_ST0);
  iVar3 = (DAT_00608050 & (uint)lVar7) * 4;
  *(float *)(iVar6 + 0xc4 + DAT_00770c00) =
       (float)((float10)*(float *)(iVar3 + DAT_007962e0) * extraout_ST1 +
              (float10)*(float *)(iVar3 + DAT_00796328) * extraout_ST0);
  *(float *)(iVar6 + 0xc0 + DAT_00770c00) = (float)((extraout_ST0 + extraout_ST1) * (float10)0.25);
  pfVar1 = (float *)(iVar6 + 0xbc + DAT_00770c00);
  uVar5 = FUN_005a7c65();
  uVar5 = uVar5 & 0x800000ff;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xffffff00) + 1;
  }
  *pfVar1 = ((float)(int)uVar5 * 0.001953125 + 0.75) * *pfVar1;
  pfVar1 = (float *)(iVar6 + 0xc0 + DAT_00770c00);
  uVar5 = FUN_005a7c65();
  uVar5 = uVar5 & 0x800000ff;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xffffff00) + 1;
  }
  *pfVar1 = ((float)(int)uVar5 * 0.001953125 + 0.75) * *pfVar1;
  pfVar1 = (float *)(iVar6 + 0xc4 + DAT_00770c00);
  uVar5 = FUN_005a7c65();
  uVar5 = uVar5 & 0x800000ff;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xffffff00) + 1;
  }
  *pfVar1 = ((float)(int)uVar5 * 0.001953125 + 0.75) * *pfVar1;
  iVar2 = DAT_00770c00;
  iVar4 = *(int *)(iVar6 + 0x24 + DAT_00770c00);
  iVar3 = DAT_00795e80 + iVar4 + 0x74 + iVar4 * 0xa8;
  uStack_c = *(undefined4 *)(DAT_00795e80 + iVar4 + 0x74 + iVar4 * 0xa8);
  uStack_8 = *(undefined4 *)(iVar3 + 4);
  uStack_4 = *(undefined4 *)(iVar3 + 8);
  lVar7 = __ftol();
  iVar3 = (DAT_00608050 & -(int)lVar7) * 4;
  *(float *)(iVar6 + 200 + iVar2) =
       *(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xbc + iVar2) -
       *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xc4 + iVar2);
  iVar3 = (DAT_00608050 & -(int)lVar7) * 4;
  *(float *)(iVar6 + 0xd0 + DAT_00770c00) =
       *(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xc4 + DAT_00770c00) +
       *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xbc + DAT_00770c00);
  *(undefined4 *)(iVar6 + 0x58 + DAT_00770c00) = 0xc2340000;
  *(undefined4 *)(iVar6 + 0x2c + DAT_00770c00) = 1;
  return 1;
}


