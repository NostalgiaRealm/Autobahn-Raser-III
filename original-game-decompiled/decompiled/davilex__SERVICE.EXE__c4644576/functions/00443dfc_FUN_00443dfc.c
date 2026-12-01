
/* ==== FUN_00443dfc @ 00443dfc ==== 
 * signature: undefined1 __register FUN_00443dfc(int param_1)
 * body: 00443dfc-00443e27
 */

undefined1 FUN_00443dfc(int param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x2f);
  if ((*(byte *)(param_1 + 0x2f) == 2) && (*(int *)(param_1 + 0x58) != 0)) {
    bVar1 = FUN_00443dfc(*(int *)(param_1 + 0x58));
    uVar2 = (uint)(byte)(&DAT_005208c0)[bVar1 & 0x7f];
  }
  return (&DAT_005208c4)[uVar2 & 0x7f];
}


