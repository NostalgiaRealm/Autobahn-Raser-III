
/* ==== FUN_0048a7b0 @ 0048a7b0 ==== 
 * signature: undefined __fastcall FUN_0048a7b0(undefined4 * param_1)
 * body: 0048a7b0-0048a7fc
 */

void __fastcall FUN_0048a7b0(undefined4 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = (LPVOID)param_1[0x24];
  param_1[0x23] = &PTR_FUN_005c9f60;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  param_1[0x24] = 0;
  FUN_00484d70(param_1);
  return;
}


