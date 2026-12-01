
/* ==== FUN_004b2620 @ 004b2620 ==== 
 * signature: undefined4 __stdcall FUN_004b2620(int param_1, int param_2)
 * body: 004b2620-004b267e
 */

undefined4 FUN_004b2620(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_004b3990(DAT_00770d00,param_2,2);
    return *(undefined4 *)(iVar1 + 0x10);
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      return 0xffffff;
    }
    iVar1 = FUN_004b3b80(DAT_00770d00,param_2,2);
    return *(undefined4 *)(iVar1 + 0x10);
  }
  iVar1 = FUN_004b3a40(DAT_00770d00,param_2,2);
  return *(undefined4 *)(iVar1 + 0x10);
}


