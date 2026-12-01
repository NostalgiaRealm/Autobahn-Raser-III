
/* ==== FUN_00426ba0 @ 00426ba0 ==== 
 * signature: undefined __thiscall FUN_00426ba0(void * this)
 * body: 00426ba0-00426c4d;00426c51-00426c87;00426c8b-00426c93
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00426c4e-00426c50 00426c88-00426c8a
 */

void __thiscall FUN_00426ba0(void *this)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  FUN_00448da0(&DAT_00755308,(byte *)s_DAMAGE_INI_005ebccc,(byte *)s_Car_Damage_Settings_005ebcb8);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Car_Damage_Settings_005ebcd8);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  set_ini_filename(pcVar2);
  uVar3 = read_ini_value_setting(PTR_s_Damage_Limits_005eb914,PTR_PTR_005eb918);
  *(undefined4 *)this = uVar3;
  uVar3 = read_ini_value_setting(PTR_s_Damage_Limits_005eb914,PTR_PTR_005eb91c);
  *(undefined4 *)((int)this + 4) = uVar3;
  uVar3 = read_ini_value_setting(PTR_s_Damage_Levels_005eb920,PTR_s_clouds_005eb924);
  *(undefined4 *)((int)this + 8) = uVar3;
  uVar3 = read_ini_value_setting(PTR_s_Damage_Levels_005eb920,PTR_s_wheels_005eb928);
  *(undefined4 *)((int)this + 0xc) = uVar3;
  if ((-1 < *(int *)this) && (*(int *)this <= *(int *)((int)this + 4))) {
    if ((-1 < *(int *)((int)this + 8)) &&
       (((*(int *)((int)this + 8) < 0x44d && (-1 < *(int *)((int)this + 0xc))) &&
        (*(int *)((int)this + 0xc) < 0x44d)))) {
      FUN_00427450((int)this);
      return;
    }
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Damage_level_for_clouds_005ebd70);
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s__d____Limit_values_invalid__M_005ebd0c);
}


