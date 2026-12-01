
/* ==== FUN_00402ff0 @ 00402ff0 ==== 
 * signature: undefined __fastcall FUN_00402ff0(int param_1)
 * body: 00402ff0-00403046
 */

void __fastcall FUN_00402ff0(int param_1)

{
  longlong lVar1;
  
  FUN_004aa1d0(0x76d660);
  lVar1 = __ftol();
  *(int *)(param_1 + 0x2c) = (int)lVar1;
  if ((float)(int)lVar1 < 0.0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  FUN_004dc330(0,0,0x28,&DAT_005e49ac);
  return;
}


