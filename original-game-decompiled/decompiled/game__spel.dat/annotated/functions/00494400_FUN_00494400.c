
/* ==== FUN_00494400 @ 00494400 ==== 
 * signature: undefined __fastcall FUN_00494400(undefined4 * param_1)
 * body: 00494400-00494473
 */

void __fastcall FUN_00494400(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)param_1[0x11];
  param_1[0x10] = &PTR_FUN_005c9bcc;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0x11] = 0;
  pvVar1 = (LPVOID)param_1[7];
  param_1[6] = &PTR_FUN_005c9c80;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[7] = 0;
  FUN_00494820(param_1);
  return;
}


