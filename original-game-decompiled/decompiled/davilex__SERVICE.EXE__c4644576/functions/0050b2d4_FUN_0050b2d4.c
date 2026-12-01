
/* ==== FUN_0050b2d4 @ 0050b2d4 ==== 
 * signature: undefined __register FUN_0050b2d4(int param_1, byte * param_2, int param_3)
 * body: 0050b2d4-0050b351
 */

void FUN_0050b2d4(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  
  if (-1 < param_3 + -1) {
    do {
      uVar3 = *(ushort *)(param_1 + 0xc) | 2;
      uVar1 = FUN_005045b0(*param_2,*(uint *)(param_1 + 4));
      *(uint *)(param_1 + 4) = uVar1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + (*(uint *)(param_1 + 4) & 0xff);
      iVar2 = *(int *)(param_1 + 8) * 0x8088405 + 1;
      *(int *)(param_1 + 8) = iVar2;
      *(uint *)(param_1 + 0xc) =
           *(uint *)(PTR_DAT_00524140 +
                    (uint)(byte)((byte)((uint)iVar2 >> 0x18) ^ *(byte *)(param_1 + 0xc)) * 4) ^
           *(uint *)(param_1 + 0xc) >> 8;
      *param_2 = *param_2 ^ (byte)((uint)uVar3 * (uint)(uVar3 ^ 1) >> 8);
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


