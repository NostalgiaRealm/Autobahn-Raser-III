
/* ==== FUN_00496a20 @ 00496a20 ==== 
 * signature: undefined __fastcall FUN_00496a20(undefined4 * param_1)
 * body: 00496a20-00496a5b
 */

void __fastcall FUN_00496a20(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)param_1[1];
  *param_1 = &PTR_FUN_005ca120;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[1] = 0;
  return;
}


