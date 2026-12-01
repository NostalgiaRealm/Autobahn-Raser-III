
/* ==== FUN_005262e0 @ 005262e0 ==== 
 * signature: undefined __fastcall FUN_005262e0(undefined4 * param_1)
 * body: 005262e0-005262e4
 */

void __fastcall FUN_005262e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_005cb6c8;
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_005256f0((void *)param_1[4],(int)param_1);
  }
  if ((LPVOID)param_1[5] != (LPVOID)0x0) {
    FUN_005a95cc((LPVOID)param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  return;
}


