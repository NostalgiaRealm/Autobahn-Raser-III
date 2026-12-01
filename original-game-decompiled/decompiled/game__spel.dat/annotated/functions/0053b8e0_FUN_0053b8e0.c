
/* ==== FUN_0053b8e0 @ 0053b8e0 ==== 
 * signature: undefined __fastcall FUN_0053b8e0(undefined4 * param_1)
 * body: 0053b8e0-0053b90b
 */

void __fastcall FUN_0053b8e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_005cbbf0;
  if (((param_1[2] & 0xff000000) == 0) && ((LPVOID)param_1[3] != (LPVOID)0x0)) {
    FUN_005a95cc((LPVOID)param_1[3]);
    param_1[3] = 0;
  }
  return;
}


