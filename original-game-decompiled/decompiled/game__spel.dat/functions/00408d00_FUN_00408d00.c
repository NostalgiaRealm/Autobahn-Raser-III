
/* ==== FUN_00408d00 @ 00408d00 ==== 
 * signature: undefined __cdecl FUN_00408d00(int param_1)
 * body: 00408d00-00408d23;00408d27-00408dce;00408dd2-00408e15
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00408d24-00408d26 00408dcf-00408dd1
 */

void __cdecl FUN_00408d00(int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = param_1 * 0x294;
    switch(*(undefined4 *)(*(int *)(&DAT_006297b4 + iVar1) + *(int *)(&DAT_006297ac + iVar1) * 8)) {
    case 0:
      FUN_00408230(param_1);
      break;
    case 1:
      FUN_00408370(param_1);
      break;
    case 2:
      FUN_00408460(param_1);
      break;
    case 3:
      FUN_004083c0(param_1);
      break;
    case 4:
      FUN_00408a50(param_1);
      break;
    case 5:
      FUN_00408170(param_1);
      break;
    case 6:
      FUN_00408a40();
      break;
    case 7:
      FUN_00408ba0(param_1);
      break;
    case 8:
      FUN_00408420(param_1);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_Unknown_tactic_stage__d_005e6620);
    }
    if ((float)*(int *)(*(int *)(&DAT_006297b4 + iVar1) + 4 + *(int *)(&DAT_006297ac + iVar1) * 8) <
        *(float *)(&DAT_006297b0 + iVar1)) {
      *(undefined4 *)(&DAT_006297b0 + iVar1) = 0;
      *(int *)(&DAT_006297ac + iVar1) = *(int *)(&DAT_006297ac + iVar1) + 1;
      FUN_00403090(&DAT_0062982c + iVar1,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_Invalid_entry_in_the_FSM_t_005e65d8);
}


