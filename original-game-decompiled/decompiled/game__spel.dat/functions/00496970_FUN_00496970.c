
/* ==== FUN_00496970 @ 00496970 ==== 
 * signature: undefined __fastcall FUN_00496970(undefined4 * param_1)
 * body: 00496970-00496a13
 */

void __fastcall FUN_00496970(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)param_1[0xd];
  param_1[0xc] = &PTR_FUN_005c9bcc;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0xd] = 0;
  pvVar1 = (LPVOID)param_1[10];
  param_1[9] = &PTR_FUN_005c9ee0;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[10] = 0;
  pvVar1 = (LPVOID)param_1[8];
  param_1[7] = &PTR_FUN_005ca120;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[8] = 0;
  FUN_00494820(param_1);
  return;
}


