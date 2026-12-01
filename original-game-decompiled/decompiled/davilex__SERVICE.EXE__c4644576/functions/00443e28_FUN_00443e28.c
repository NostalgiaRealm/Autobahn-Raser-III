
/* ==== FUN_00443e28 @ 00443e28 ==== 
 * signature: undefined1 __register FUN_00443e28(int param_1)
 * body: 00443e28-00443e53
 */

undefined1 FUN_00443e28(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x30);
  if ((*(byte *)(param_1 + 0x30) == 2) && (*(int *)(param_1 + 0x58) != 0)) {
    bVar1 = FUN_00443e28(*(int *)(param_1 + 0x58));
    uVar2 = (uint)(byte)(&DAT_005208c0)[bVar1 & 0x7f];
  }
  return (&DAT_005208c4)[uVar2 & 0x7f];
}


