
/* ==== FUN_00493470 @ 00493470 ==== 
 * signature: undefined4 * __fastcall FUN_00493470(undefined4 * param_1)
 * body: 00493470-004934bc
 */

undefined4 * __fastcall FUN_00493470(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 local_1;
  
  *param_1 = &PTR_FUN_005c9c80;
  puVar1 = operator_new(0x10);
  if (puVar1 != (undefined1 *)0x0) {
    local_1 = (undefined1)((uint)param_1 >> 0x18);
    *(undefined4 *)(puVar1 + 4) = 0;
    *puVar1 = local_1;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xc) = 0;
    param_1[1] = puVar1;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    return param_1;
  }
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  return param_1;
}


