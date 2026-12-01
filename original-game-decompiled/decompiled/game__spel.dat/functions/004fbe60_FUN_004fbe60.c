
/* ==== FUN_004fbe60 @ 004fbe60 ==== 
 * signature: undefined __fastcall FUN_004fbe60(undefined4 param_1)
 * body: 004fbe60-004fbe92
 */

void __fastcall FUN_004fbe60(undefined4 param_1)

{
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_007a6660 = local_1;
  DAT_007a6664 = operator_new(0x3c);
  *(void **)DAT_007a6664 = DAT_007a6664;
  *(void **)((int)DAT_007a6664 + 4) = DAT_007a6664;
  DAT_007a6668 = 0;
  FUN_005a7b20(0x4fbea0);
  return;
}


