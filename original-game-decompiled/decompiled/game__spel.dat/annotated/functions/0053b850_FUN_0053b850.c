
/* ==== FUN_0053b850 @ 0053b850 ==== 
 * signature: undefined __fastcall FUN_0053b850(int param_1)
 * body: 0053b850-0053b87b
 */

void __fastcall FUN_0053b850(int param_1)

{
  if (((*(uint *)(param_1 + 8) & 0xff000000) == 0) && (*(LPVOID *)(param_1 + 0xc) != (LPVOID)0x0)) {
    FUN_005a95cc(*(LPVOID *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  return;
}


