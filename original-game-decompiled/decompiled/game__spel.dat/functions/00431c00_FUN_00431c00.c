
/* ==== FUN_00431c00 @ 00431c00 ==== 
 * signature: undefined __cdecl FUN_00431c00(undefined4 * param_1, int param_2)
 * body: 00431c00-00431c2c;00431c30-00431d8a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00431c2d-00431c2f
 */

void __cdecl FUN_00431c00(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar8 = FUN_00431ac0(param_2);
  if (iVar8 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_RK4_TrailerCallback_func_005edac8);
  }
  if ((&DAT_0071e0c8)[iVar8 * 0x34] == '\x01') {
    iVar9 = param_2 * 0xf0;
    puVar1 = (undefined4 *)(iVar9 + 0xbc + DAT_00770c00);
    iVar10 = DAT_00795e80 + *(int *)(iVar9 + 0x24 + DAT_00770c00) * 0xa9;
    uVar2 = *(undefined4 *)(iVar10 + 0x50);
    uVar3 = *(undefined4 *)(iVar10 + 0x54);
    uVar4 = *(undefined4 *)(iVar10 + 0x58);
    uVar5 = *puVar1;
    uVar6 = puVar1[1];
    uVar7 = puVar1[2];
    *(undefined4 *)(iVar10 + 0x50) = param_1[6];
    *(undefined4 *)(iVar10 + 0x54) = param_1[7];
    *(undefined4 *)(iVar10 + 0x58) = param_1[8];
    puVar1 = (undefined4 *)(iVar9 + 0xbc + DAT_00770c00);
    *puVar1 = param_1[3];
    puVar1[1] = param_1[4];
    puVar1[2] = param_1[5];
    *(undefined4 *)(iVar9 + 0xd4 + DAT_00770c00) = 0;
    *(undefined4 *)(iVar9 + 0xdc + DAT_00770c00) = 0;
    FUN_00430c50(&DAT_0071e0a0 + iVar8 * 0xd);
    iVar8 = iVar9 + 0xd4 + DAT_00770c00;
    *param_1 = *(undefined4 *)(iVar9 + 0xd4 + DAT_00770c00);
    param_1[1] = *(undefined4 *)(iVar8 + 4);
    param_1[2] = *(undefined4 *)(iVar8 + 8);
    iVar8 = DAT_00795e80 + *(int *)(iVar9 + 0x24 + DAT_00770c00) * 0xa9;
    *(undefined4 *)(iVar8 + 0x50) = uVar2;
    *(undefined4 *)(iVar8 + 0x54) = uVar3;
    *(undefined4 *)(iVar8 + 0x58) = uVar4;
    puVar1 = (undefined4 *)(iVar9 + 0xbc + DAT_00770c00);
    *puVar1 = uVar5;
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


