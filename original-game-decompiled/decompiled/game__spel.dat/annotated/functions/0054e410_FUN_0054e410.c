
/* ==== FUN_0054e410 @ 0054e410 ==== 
 * signature: undefined __fastcall FUN_0054e410(int param_1)
 * body: 0054e410-0054e457
 */

void __fastcall FUN_0054e410(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xe);
  if (uVar1 != 0xffff) {
    do {
      uVar1 = (uint)*(ushort *)(uVar1 * 0x10 + 4 + *(int *)(param_1 + 4));
    } while (uVar1 != 0xffff);
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  if (uVar1 != 0xffff) {
    do {
      uVar1 = (uint)*(ushort *)(uVar1 * 0x10 + *(int *)(param_1 + 4));
    } while (uVar1 != 0xffff);
  }
  return;
}


