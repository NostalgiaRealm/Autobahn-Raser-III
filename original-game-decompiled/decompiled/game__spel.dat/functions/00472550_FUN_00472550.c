
/* ==== FUN_00472550 @ 00472550 ==== 
 * signature: undefined4 * __fastcall FUN_00472550(undefined4 * param_1)
 * body: 00472550-004725b8
 */

undefined4 * __fastcall FUN_00472550(undefined4 *param_1)

{
  undefined1 local_1;
  
  FUN_00470b30(param_1);
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  *(undefined1 *)(param_1 + 0x15) = local_1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x14] = &PTR_FUN_005c9ad0;
  *(undefined1 *)(param_1 + 0x1a) = local_1;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x19] = &PTR_FUN_005c9ac8;
  *(undefined1 *)(param_1 + 0x1f) = local_1;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x1e] = &PTR_FUN_005c9ac0;
  *param_1 = &PTR_FUN_005c9ab8;
  DAT_0076d404 = 0;
  return param_1;
}


