
/* ==== FUN_00495730 @ 00495730 ==== 
 * signature: undefined __thiscall FUN_00495730(void * this, undefined4 * param_1, int param_2)
 * body: 00495730-0049575a;0049575e-004957b0;004957b4-004957d4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0049575b-0049575d 004957b1-004957b3
 */

void __thiscall FUN_00495730(void *this,undefined4 *param_1,int param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  
  if ((param_2 < 0) || (*(int *)((int)this + 0x48) <= param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_index_in_OrigPos_0060275c);
  }
  pfVar1 = (float *)(*(int *)((int)this + 0x44) + param_2 * 0xc);
  if ((*pfVar1 == DAT_0076d580) && ((pfVar1[1] == DAT_0076d584 && (pfVar1[2] == DAT_0076d588)))) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Trying_to_get_a_position_006027c0);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x44) + param_2 * 0xc);
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  return;
}


