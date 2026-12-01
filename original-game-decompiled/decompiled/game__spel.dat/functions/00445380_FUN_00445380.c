
/* ==== FUN_00445380 @ 00445380 ==== 
 * signature: undefined __cdecl FUN_00445380(int param_1)
 * body: 00445380-004454d0
 */

void __cdecl FUN_00445380(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  
  if (DAT_007566c0 != 0) {
    iVar1 = FUN_00444ba0(param_1);
    iVar1 = *(int *)(&DAT_00728ef0 + iVar1 * 0x1910);
    iVar2 = FUN_00444ba0(param_1);
    iVar3 = FUN_00444ba0(param_1);
    iVar4 = FUN_00444ba0(param_1);
    iVar4 = *(int *)(&DAT_0072a7f8 + iVar4 * 0x1910);
    iVar3 = *(int *)(&DAT_0072a7fc + iVar3 * 0x1910);
    if ((0 < iVar4 - iVar3) && (iVar9 = 0, 0 < iVar1)) {
      puVar7 = (uint *)(&DAT_00728f04 + iVar2 * 0x1910);
      do {
        uVar8 = *puVar7 >> 0x18;
        uVar5 = (0xff - uVar8) / (uint)(iVar4 - iVar3);
        if (uVar5 == 0) {
          uVar5 = 1;
        }
        uVar5 = uVar5 + uVar8;
        if (0xff < uVar5) {
          uVar5 = 0xff;
        }
        uVar5 = *puVar7 & 0xffffff | uVar5 << 0x18;
        iVar2 = FUN_00444ba0(param_1);
        iVar6 = FUN_00444bd0(iVar9);
        *(uint *)(&DAT_00728f04 + iVar2 * 0x1910 + iVar6 * 0x20) = uVar5;
        iVar2 = FUN_00444ba0(param_1);
        iVar6 = FUN_00444bd0(iVar9);
        iVar9 = iVar9 + 1;
        *(uint *)(&DAT_00729b84 + iVar2 * 0x1910 + iVar6 * 0x20) = uVar5;
        puVar7 = puVar7 + 8;
      } while (iVar9 < iVar1);
    }
  }
  return;
}


