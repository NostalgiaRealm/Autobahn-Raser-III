
/* ==== FUN_00440dc0 @ 00440dc0 ==== 
 * signature: undefined __cdecl FUN_00440dc0(int param_1, uint param_2)
 * body: 00440dc0-00440de5;00440de9-00440e0b;00440e0f-00440ef3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00440de6-00440de8 00440e0c-00440e0e
 */

void __cdecl FUN_00440dc0(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint uStack_44;
  uint auStack_40 [3];
  undefined1 uStack_31;
  
  uVar1 = param_2;
  if (((int)param_2 < 0) || (0x1d < (int)param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Incorrect_pcx_index___d_005f2608);
  }
  if ((DAT_00756640 < 0) || (5 < DAT_00756640)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_value_for_game_i_005f2648);
  }
  if (DAT_00756644 != 0) {
    FUN_004d9360((byte *)s_Loading_wait_screen_for_8_bit_mo_005f2678);
    FUN_004e5810(param_1,(LPCSTR)((int)&DAT_00726cac + uVar1 * 0xd),0x19);
    return;
  }
  FUN_004d9360((byte *)s_Loading_wait_screen_for_16_bit_m_005f269c);
  _strncpy((char *)auStack_40,(char *)((int)&DAT_00726cac + uVar1 * 0xd),0xe);
  uStack_31 = 0;
  puVar2 = FUN_005a8610(auStack_40,&DAT_005f26c4);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  iVar5 = -1;
  puVar2 = auStack_40;
  do {
    puVar6 = puVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    puVar6 = (uint *)((int)puVar2 + 1);
    uVar1 = *puVar2;
    puVar2 = puVar6;
  } while ((char)uVar1 != '\0');
  *(undefined4 *)((int)puVar6 + -1) = DAT_005f26c8;
  *(char *)((int)puVar6 + 3) = DAT_005f26cc;
  piVar3 = FUN_004d2690((LPCSTR)auStack_40,&uStack_44,&param_2,(int *)0x800,&DAT_0079b718);
  piVar4 = (int *)FUN_00440d00(param_1);
  FUN_004e3180(piVar3,piVar4,0,0,uStack_44,param_2,0);
  (**(code **)(*piVar3 + 8))(piVar3);
  return;
}


