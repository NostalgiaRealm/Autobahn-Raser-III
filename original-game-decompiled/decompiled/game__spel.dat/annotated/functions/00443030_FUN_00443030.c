
/* ==== FUN_00443030 @ 00443030 ==== 
 * signature: undefined __fastcall FUN_00443030(int param_1)
 * body: 00443030-00443075
 */

void __fastcall FUN_00443030(int param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = *(LPVOID *)(param_1 + 0xcc);
  *(undefined ***)(param_1 + 200) = &PTR_FUN_005c9810;
  if (pvVar1 != (LPVOID)0x0) {
    FUN_00599079(*(LPVOID *)((int)pvVar1 + 4));
    *(undefined4 *)((int)pvVar1 + 4) = 0;
    *(undefined4 *)((int)pvVar1 + 8) = 0;
    *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    FUN_00599079(pvVar1);
  }
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}


