
/* ==== FUN_0049acc0 @ 0049acc0 ==== 
 * signature: undefined __fastcall FUN_0049acc0(int * param_1)
 * body: 0049acc0-0049adc0;0049adc4-0049adc8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0049adc1-0049adc3
 */

void __fastcall FUN_0049acc0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_8;
  
  if (DAT_00756680 != 0) {
    FUN_0049a010(param_1);
    FUN_0049a9f0(param_1);
    iVar1 = FUN_0049a210(param_1);
    FUN_004d9360((byte *)s_Space_left_for_the_other_texture_00603720);
    iVar2 = FUN_0049a2a0(param_1);
    FUN_004d9360((byte *)s_Loading_the_priority_list_0060375c);
    FUN_0049a320((int)param_1);
    iVar5 = 0;
    iVar3 = FUN_004d3cb0(0x796008);
    if (iVar3 != 0x20) {
      do {
        FUN_004d3cb0(0x796008);
        FUN_004d9360((byte *)s_Tested_texture_dimension__d_to_m_00603778);
        iVar5 = iVar5 + 1;
        iVar3 = FUN_004d3cb0(0x796008);
      } while (0x20 << ((byte)iVar5 & 0x1f) != iVar3);
    }
    FUN_004d9360((byte *)s_Found_a_total_of__d_supported_te_006037a0);
    local_8 = CONCAT31(local_8._1_3_,DAT_007962a8);
    uVar4 = FUN_0049a590(param_1,(int *)0x20,iVar5 + 1,DAT_00756728 - iVar1,iVar2,local_8);
    if ((char)uVar4 == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d___Error_subdividing_textur_00603808);
    }
  }
  return;
}


