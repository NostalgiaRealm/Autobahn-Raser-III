
/* ==== FUN_004c9568 @ 004c9568 ==== 
 * signature: undefined __register FUN_004c9568(int param_1)
 * body: 004c9568-004c95cf
 */

void FUN_004c9568(int param_1)

{
  uint uVar1;
  HMODULE pHVar2;
  undefined4 uVar3;
  
  uVar1 = SetErrorMode(0x8000);
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  pHVar2 = LoadLibraryA("wsock32.dll");
  *(HMODULE *)(param_1 + 4) = pHVar2;
  SetErrorMode(uVar1 & 0xffff);
  if (*(uint *)(param_1 + 4) < 0x20) {
    *(undefined4 *)(param_1 + 4) = 0;
    uVar3 = FUN_0040cea8((int)&DAT_004c94a4,'\x01',0xdeb4);
    FUN_00403954(uVar3);
  }
  return;
}


