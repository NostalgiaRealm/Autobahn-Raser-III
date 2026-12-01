
/* ==== FUN_00463f90 @ 00463f90 ==== 
 * signature: undefined __cdecl FUN_00463f90(int param_1)
 * body: 00463f90-00464152;00464156-0046416a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00464153-00464155
 */

void __cdecl FUN_00463f90(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  FUN_004c3d80(&DAT_0076cee0,s_C_HELI_005fbc74);
  iVar1 = FUN_004ab530();
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  uVar6 = 0;
  iVar2 = FUN_004c3d80(&DAT_0076cee0,s_C_LBLADE_005fbc7c);
  FUN_004ae7b0(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0x3cd4fdf4;
  uVar5 = 0x40e1eb85;
  uVar3 = 0;
  uVar6 = 0xc29b2b02;
  iVar2 = FUN_004c3d80(&DAT_0076cee0,s_C_SBLADE_005fbc88);
  FUN_004ae7b0(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  *(undefined4 *)(iVar1 * 0xf0 + 0x5c + DAT_00770c00) = 0;
  FUN_00450fe0(iVar1,&DAT_005fbc94);
  if ((-1 < param_1) && (param_1 < DAT_0076ceb8)) {
    (&DAT_00764ff4)[param_1 * 0xd0] = iVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s___d__Path_does_not_exist__Pat_005fbcbc);
}


