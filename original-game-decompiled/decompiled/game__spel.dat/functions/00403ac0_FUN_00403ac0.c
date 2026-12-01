
/* ==== FUN_00403ac0 @ 00403ac0 ==== 
 * signature: undefined __cdecl FUN_00403ac0(float param_1, float param_2, float param_3, float param_4)
 * body: 00403ac0-00403af5;00403afd-00403bab
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00403af6-00403afc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00403ac0(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  longlong lVar3;
  
  fVar1 = param_1;
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    lVar3 = FUN_00403240((&DAT_00629798)[(int)param_1 * 0xa5],param_2,param_3,param_4);
    iVar2 = (int)lVar3;
    if (_DAT_0062c93c <= ABS((float)iVar2)) {
      if ((float)iVar2 <= _DAT_0062c940) {
        if (-_DAT_0062c940 <= (float)iVar2) {
          param_1 = (float)iVar2 / _DAT_0062c944;
        }
        else {
          param_1 = -100.0;
        }
      }
      else {
        param_1 = 100.0;
      }
    }
    else {
      param_1 = 0.0;
    }
    FUN_00402e30(&DAT_0062982c + (int)fVar1 * 0x294,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_Illegal_entry__d_in_FSM_ta_005e4b2c);
}


