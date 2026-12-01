
/* ==== FUN_0045eac8 @ 0045eac8 ==== 
 * signature: undefined2 __register FUN_0045eac8(void)
 * body: 0045eac8-0045eb00
 */

undefined2 FUN_0045eac8(void)

{
  undefined2 uVar1;
  uint uVar2;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar3;
  undefined1 auStack_8 [4];
  
  uVar3 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
          (uint)((short)(ushort)auStack_8 < 0) * 0x80 |
          (uint)(((uint)auStack_8 & 0xfffc) == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
          (uint)((POPCOUNT((ushort)auStack_8 & 0xfc) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000
          | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
          (uint)(in_AC & 1) * 0x40000;
  uVar2 = uVar3 ^ 0x40000;
  uVar1 = 3;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
       (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x80) != 0) * 0x80 |
       (uint)((uVar2 & 0x40) != 0) * 0x40 | (uint)((uVar2 & 0x10) != 0) * 0x10 |
       (uint)((uVar2 & 4) != 0) * 4 | (uint)((uVar2 & 0x200000) != 0) * 0x200000 |
      (uint)((uVar2 & 0x40000) != 0) * 0x40000) != uVar3) {
    uVar1 = 0xffff;
  }
  return uVar1;
}


