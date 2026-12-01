
/* ==== FUN_004943c0 @ 004943c0 ==== 
 * signature: undefined __fastcall FUN_004943c0(undefined4 * param_1)
 * body: 004943c0-004943fb
 */

void __fastcall FUN_004943c0(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)param_1[1];
  *param_1 = &PTR_FUN_005c9c80;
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


