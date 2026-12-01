
/* ==== FUN_00520890 @ 00520890 ==== 
 * signature: undefined __fastcall FUN_00520890(int param_1)
 * body: 00520890-00520935
 */

void __fastcall FUN_00520890(int param_1)

{
  longlong lVar1;
  
  FUN_005207a0(param_1);
  lVar1 = __ftol();
  *(int *)(param_1 + 0xf0) = (int)lVar1;
  FUN_00520750((int *)(param_1 + 0xf0),*(int *)(param_1 + 0x114),*(int *)(param_1 + 0x118));
  lVar1 = __ftol();
  *(int *)(param_1 + 0xf4) = (int)lVar1;
  FUN_00520750((int *)(param_1 + 0xf4),*(int *)(param_1 + 0x11c),*(int *)(param_1 + 0x120));
  lVar1 = __ftol();
  *(int *)(param_1 + 0xf8) = (int)lVar1;
  FUN_00520750((int *)(param_1 + 0xf8),*(int *)(param_1 + 0x124),*(int *)(param_1 + 0x128));
  FUN_005207c0(param_1);
  return;
}


