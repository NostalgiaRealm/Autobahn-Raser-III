
/* ==== FUN_004b9e80 @ 004b9e80 ==== 
 * signature: undefined __cdecl FUN_004b9e80(int param_1, LPCSTR param_2)
 * body: 004b9e80-004b9eb6;004b9eba-004b9f28;004b9f2c-004b9f93
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b9eb7-004b9eb9 004b9f29-004b9f2b
 */

void __cdecl FUN_004b9e80(int param_1,LPCSTR param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  FUN_004d9360((byte *)s_Adding_new_damage_object_at_inde_00606854);
  if (*(int *)(DAT_007749d8 + param_1 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___Double_indexed_damage_en_006067f4);
  }
  FUN_004d9360((byte *)s_Allocating_memory__006067e0);
  puVar1 = operator_new(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_005ca4a0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  *(undefined4 **)(DAT_007749d8 + param_1 * 4) = puVar1;
  FUN_004d9360((byte *)s_new_returned____08X__006067c8);
  if (*(int *)(DAT_007749d8 + param_1 * 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___Out_of_damage_memory__en_00606794);
  }
  uVar2 = FUN_004ba060(*(void **)(DAT_007749d8 + param_1 * 4),param_2);
  if ((char)uVar2 == '\0') {
    FUN_004d9360((byte *)s_Damage_file_does_not_exist__00606774);
    puVar1 = *(undefined4 **)(DAT_007749d8 + param_1 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
    FUN_004d9360((byte *)s_Pointer_deleted__00606760);
    *(undefined4 *)(DAT_007749d8 + param_1 * 4) = 0;
    FUN_004d9360((byte *)s_Returning_00606754);
    return;
  }
  FUN_004d9360((byte *)s_Damage_file_locked_and_loaded__00606734);
  return;
}


