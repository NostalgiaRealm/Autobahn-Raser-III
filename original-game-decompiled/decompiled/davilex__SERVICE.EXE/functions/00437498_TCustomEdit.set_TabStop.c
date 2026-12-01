
/* ==== TCustomEdit.set_TabStop @ 00437498 ==== 
 * signature: undefined __register TCustomEdit.set_TabStop(int param_1, char param_2)
 * body: 00437498-004374f4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TCustomEdit_set_TabStop(int param_1,char param_2)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 != *(char *)(param_1 + 0x178)) {
    *(char *)(param_1 + 0x178) = param_2;
    bVar1 = FUN_00437694(param_1);
    if (bVar1) {
      uVar2 = GetWindowLongA(*(HWND *)(param_1 + 0x140),-0x10);
      uVar2 = uVar2 & 0xfffeffff;
      if (param_2 != '\0') {
        uVar2 = uVar2 | 0x10000;
      }
      SetWindowLongA(*(HWND *)(param_1 + 0x140),-0x10,uVar2);
    }
    FUN_0043250c(param_1,0xb028,0,0);
  }
  return;
}


