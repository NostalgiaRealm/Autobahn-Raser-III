
/* ==== FUN_0047ebd4 @ 0047ebd4 ==== 
 * signature: undefined4 __register FUN_0047ebd4(int param_1)
 * body: 0047ebd4-0047ec1e
 */

undefined4 FUN_0047ebd4(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  if (param_1 != 0) {
    iVar4 = 1;
    while (iVar2 = FUN_004040ac(param_1), iVar4 <= iVar2) {
      bVar1 = *(byte *)(param_1 + -1 + iVar4);
      if (bVar1 == 0x3a) {
        return uVar3;
      }
      if (bVar1 == 0x5c) {
        return uVar3;
      }
      if (((byte)PTR_DAT_0050aa68[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0) {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar4 = iVar4 + 2;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


