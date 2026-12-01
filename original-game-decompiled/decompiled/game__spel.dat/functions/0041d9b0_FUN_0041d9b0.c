
/* ==== FUN_0041d9b0 @ 0041d9b0 ==== 
 * signature: undefined __stdcall FUN_0041d9b0(void * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 0041d9b0-0041da86;0041da8a-0041da8e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041da87-0041da89
 */

void FUN_0041d9b0(void *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0041d940(param_1,param_4);
  if ((char)uVar1 == '\0') {
    switch(param_3) {
    case 0:
    case 5:
      return;
    case 1:
      FUN_0041d8f0((int)param_1,param_2,1,0xbe99999a);
      return;
    case 2:
      uVar1 = 0xbe99999a;
      break;
    case 3:
      FUN_0041d8f0((int)param_1,param_2,1,0x3f19999a);
      return;
    case 4:
      FUN_0041d8f0((int)param_1,param_2,0,0xbe99999a);
      return;
    case 6:
      uVar1 = 0x3f19999a;
      break;
    case 7:
      FUN_0041d840();
      return;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Illegal_state_for_eyes____005ea7bc);
    }
    FUN_0041d8f0((int)param_1,param_2,0,uVar1);
    return;
  }
  FUN_0041d860((int)param_1,param_2);
  return;
}


