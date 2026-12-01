
/* ==== FUN_004b0cb8 @ 004b0cb8 ==== 
 * signature: undefined __register FUN_004b0cb8(int param_1)
 * body: 004b0cb8-004b0d25
 */

void FUN_004b0cb8(int param_1)

{
  uint uVar1;
  HMODULE pHVar2;
  undefined4 uVar3;
  
  uVar1 = SetErrorMode(0x8000);
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  pHVar2 = LoadLibraryA("wsock32.dll");
  *(HMODULE *)(param_1 + 4) = pHVar2;
  SetErrorMode(uVar1 & 0xffff);
  if (*(uint *)(param_1 + 4) < 0x20) {
    *(undefined4 *)(param_1 + 4) = 0;
    uVar3 = FUN_0040c9dc((int)&DAT_004b0bf4,'\x01',0xdeb4);
    FUN_0040390c(uVar3);
  }
  return;
}


