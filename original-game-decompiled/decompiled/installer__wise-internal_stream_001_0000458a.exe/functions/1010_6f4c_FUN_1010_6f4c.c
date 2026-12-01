
/* ==== FUN_1010_6f4c @ 1010:6f4c ==== 
 * signature: int __cdecl16far FUN_1010_6f4c(uint param_1, uint param_2)
 * body: 1010:6f4c-1010:6fc8
 */

int __cdecl16far FUN_1010_6f4c(uint param_1,uint param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar4 = 0xd47;
  uVar1 = FUN_1000_0a5c(DAT_1018_0bae,DAT_1018_0bb0,0x5238,0xffff);
  lVar2 = FUN_1000_0af6((uint)uVar1,(int)((ulong)uVar1 >> 0x10),uVar4,iVar5);
  iVar5 = 0;
  uVar4 = 0xbc8f;
  uVar1 = FUN_1000_0b28(DAT_1018_0bae,DAT_1018_0bb0,0xadc8,0);
  lVar3 = FUN_1000_0af6((uint)uVar1,(int)((ulong)uVar1 >> 0x10),uVar4,iVar5);
  lVar3 = lVar3 + lVar2;
  if (lVar3 < 0) {
    lVar3 = lVar3 + 0x7fffffff;
  }
  DAT_1018_0bb0 = (uint)((ulong)lVar3 >> 0x10);
  DAT_1018_0bae = (uint)lVar3;
  uVar1 = FUN_1000_0b28(DAT_1018_0bae,DAT_1018_0bb0,param_1,param_2);
  return (int)uVar1 + 1;
}


