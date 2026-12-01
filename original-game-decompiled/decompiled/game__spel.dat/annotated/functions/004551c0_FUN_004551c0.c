
/* ==== FUN_004551c0 @ 004551c0 ==== 
 * signature: undefined4 __cdecl FUN_004551c0(int param_1)
 * body: 004551c0-0045529f;004552a3-004552aa
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004552a0-004552a2
 */

undefined4 __cdecl FUN_004551c0(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1 * 0xf0;
  iVar1 = iVar4 + DAT_00770c00;
  switch(*(undefined4 *)(iVar4 + 0x2c + DAT_00770c00)) {
  case 0:
    uVar3 = FUN_004ab9b0(iVar1);
    script_fire_OnFramecall(param_1,uVar3);
    return 1;
  case 1:
    uVar3 = FUN_004ab9b0(iVar1);
    FUN_00479100(param_1,uVar3);
    *(undefined4 *)(iVar4 + 0x2c + DAT_00770c00) = 2;
    return 1;
  case 2:
    break;
  case 3:
    uVar3 = FUN_004ab9b0(iVar1);
    FUN_00479580(param_1,uVar3);
    *(undefined4 *)(iVar4 + 0x2c + DAT_00770c00) = 0;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_The_scripted_object_has_i_005f8ff8);
  }
  uVar3 = FUN_004ab9b0(iVar1);
  FUN_004797c0(param_1,uVar3);
  cVar2 = FUN_004a4b40(*(int *)(iVar4 + 0x10 + DAT_00770c00));
  if (cVar2 != '\0') {
    return 1;
  }
  *(undefined4 *)(iVar4 + 0x2c + DAT_00770c00) = 3;
  return 1;
}


