
/* ==== FUN_0048daf8 @ 0048daf8 ==== 
 * signature: undefined FUN_0048daf8(void)
 * body: 0048daf8-0048db35
 */

void FUN_0048daf8(int param_1,uint param_2)

{
  uint uVar1;
  
  FUN_0048ddf0(param_1,param_2);
  uVar1 = FUN_0048e7f4(*(undefined4 *)(*(int *)PTR_DAT_004ab694 + 0xcc),param_2);
  if (SBORROW4(*(int *)(param_1 + 8),*(int *)(uVar1 + 0x30))) {
    thunk_FUN_00402808(uVar1);
  }
  FUN_0048ddc4(param_1);
  return;
}


