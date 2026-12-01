
/* ==== FUN_00463dd0 @ 00463dd0 ==== 
 * signature: undefined4 __cdecl FUN_00463dd0(int param_1)
 * body: 00463dd0-00463ed1
 */

undefined4 __cdecl FUN_00463dd0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_004d9360((byte *)s_Handling_init_cop_path_type_005fbc54);
  iVar4 = FUN_0040db50(param_1);
  if (iVar4 == 0) {
    iVar4 = (&DAT_00764ff4)[param_1 * 0xd0];
    iVar5 = FUN_004646d0(param_1);
    uVar1 = *(undefined4 *)(&DAT_00764cd4 + iVar5 * 0x340);
    iVar5 = FUN_004646d0(param_1);
    uVar2 = *(undefined4 *)(&DAT_00764cd8 + iVar5 * 0x340);
    iVar5 = FUN_004646d0(param_1);
    uVar3 = *(undefined4 *)(&DAT_00764cdc + iVar5 * 0x340);
    iVar5 = iVar4 * 0xf0;
    iVar6 = DAT_00795e80 + *(int *)(iVar5 + 0x24 + DAT_00770c00) * 0xa9;
    *(undefined4 *)(iVar6 + 0x50) = uVar1;
    *(undefined4 *)(iVar6 + 0x54) = uVar2;
    *(undefined4 *)(iVar6 + 0x58) = uVar3;
    *(code **)(iVar5 + 0x70 + DAT_00770c00) = FUN_0042d930;
    *(undefined4 *)(iVar5 + 0x5c + DAT_00770c00) = 1;
    FUN_00423a90(iVar4,1);
    FUN_0040da20(iVar4,param_1);
    return 1;
  }
  return 1;
}


