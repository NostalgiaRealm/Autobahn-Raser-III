
/* ==== FUN_0050c530 @ 0050c530 ==== 
 * signature: uint __cdecl FUN_0050c530(uint param_1, int param_2)
 * body: 0050c530-0050c54d
 */

uint __cdecl FUN_0050c530(uint param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    return param_1 & 0xffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x0050c547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&PTR_FUN_0050c5a4)[*(int *)(param_1 + 4)])();
  return uVar1;
}


