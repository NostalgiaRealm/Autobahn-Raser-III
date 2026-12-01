
/* ==== FUN_1010_af24 @ 1010:af24 ==== 
 * signature: undefined __cdecl16far FUN_1010_af24(undefined2 param_1, undefined2 param_2)
 * body: 1010:af24-1010:af82
 */

void __cdecl16far FUN_1010_af24(undefined2 param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined2 in_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  puVar1 = FUN_1000_0e8b(0x100);
  iVar2 = DAT_1018_0b32 * 4;
  uVar4 = (undefined2)((ulong)DAT_1018_0498 >> 0x10);
  iVar3 = (int)DAT_1018_0498;
  *(undefined2 *)(iVar2 + iVar3) = puVar1;
  *(undefined2 *)(iVar2 + iVar3 + 2) = in_DX;
  LSTRCPY(0x1000,param_1,param_2,*(undefined2 *)(DAT_1018_0b32 * 4 + (int)DAT_1018_0498));
  uVar4 = (undefined2)((ulong)DAT_1018_0498 >> 0x10);
  FUN_1010_69b6((uint *)*(undefined2 *)(DAT_1018_0b32 * 4 + (int)DAT_1018_0498),
                *(uint *)(DAT_1018_0b32 * 4 + (int)DAT_1018_0498 + 2),0);
  DAT_1018_0b32 = DAT_1018_0b32 + 1;
  return;
}


