
/* ==== FUN_0050c5a1 @ 0050c5a1 ==== 
 * signature: uint __stdcall FUN_0050c5a1(void)
 * body: 0050c5a1-0050c5a3
 */

uint FUN_0050c5a1(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined6 *in_EAX;
  uint uVar3;
  bool in_ZF;
  char in_SF;
  char in_OF;
  undefined4 *unaff_retaddr;
  
  uVar2 = in((short)*in_EAX);
  *unaff_retaddr = uVar2;
  uVar2 = in((short)*in_EAX);
  unaff_retaddr[1] = uVar2;
  if (!in_ZF && in_OF == in_SF) {
    pcVar1 = (char *)((int)*in_EAX + 0x4e0050c5);
    *pcVar1 = *pcVar1 + (char)in_EAX;
    if ((DAT_007aae10 & 1) == 0) {
      DAT_007aae10 = DAT_007aae10 | 1;
    }
    uVar3 = FUN_005a7b20(0x402d40);
    return uVar3;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),in_ZF);
}


