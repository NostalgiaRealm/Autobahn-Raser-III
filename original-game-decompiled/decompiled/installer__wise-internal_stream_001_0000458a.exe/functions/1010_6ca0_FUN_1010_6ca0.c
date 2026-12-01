
/* ==== FUN_1010_6ca0 @ 1010:6ca0 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_6ca0(byte param_1)
 * body: 1010:6ca0-1010:6db6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1010_6ca0(byte param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (((param_1 & 0x80) != 0) && ((*DAT_1018_04e2 != '\0' || ((DAT_1018_064c & 1) != 0)))) {
    FUN_1010_416a((char *)0xbd90,0x1010,DAT_1018_0b84,DAT_1018_0b86);
    while( true ) {
      iVar1 = FUN_1010_6db8(DAT_1018_0b84,DAT_1018_0b86);
      if (iVar1 == 0) break;
      if (*_DAT_1018_0b84 != 0) {
        uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        iVar1 = (int)DAT_1018_05b4;
        FUN_1010_6fca(0,*(undefined2 *)(iVar1 + 0x88),*(undefined2 *)(iVar1 + 0x8a),
                      *(undefined2 *)(iVar1 + 0x44),*(undefined2 *)(iVar1 + 0x46),2);
      }
      uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      LSTRCPY(0x1010,*(undefined2 *)((int)DAT_1018_05b4 + 0x80),
              *(undefined2 *)((int)DAT_1018_05b4 + 0x82),DAT_1018_0ac0);
      LSTRCPY(0x1098,DAT_1018_0ac0,DAT_1018_0ac2,DAT_1018_11d0);
      LSTRCAT(0x1098,0xbd9a,0x1010,DAT_1018_11d0);
      uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      LSTRCPY(0x1098,*(undefined2 *)((int)DAT_1018_05b4 + 0x84),
              *(undefined2 *)((int)DAT_1018_05b4 + 0x86),DAT_1018_11d6);
      uVar3 = 0;
      uVar2 = 0x603;
      iVar1 = FUN_1010_adf2();
      iVar1 = DIALOGBOX(0x1010,0x26e0,0x1008,iVar1,uVar2,uVar3);
      if (iVar1 == 2) {
        return 1;
      }
      FUN_1010_41f6(0xbd90,0x1010,DAT_1018_0b84,DAT_1018_0b86);
    }
    DAT_1018_064c = DAT_1018_064c & 0xfe;
  }
  return 0;
}


