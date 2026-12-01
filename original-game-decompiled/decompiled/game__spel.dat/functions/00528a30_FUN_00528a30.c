
/* ==== FUN_00528a30 @ 00528a30 ==== 
 * signature: undefined __fastcall FUN_00528a30(int param_1)
 * body: 00528a30-00528a57
 */

void __fastcall FUN_00528a30(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x4e);
  if (-1 < (int)(uVar3 - 1)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x50) + (uVar3 - 1) * 4);
    do {
      for (puVar1 = *(undefined4 **)(*piVar2 + 0x28); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
      }
      piVar2 = piVar2 + -1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}


