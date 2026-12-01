
/* ==== FUN_1010_8584 @ 1010:8584 ==== 
 * signature: undefined __cdecl16far FUN_1010_8584(void)
 * body: 1010:8584-1010:8666
 */

void __cdecl16far FUN_1010_8584(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  byte local_102 [256];
  
  if ((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) {
    if ((DAT_1018_099e != 0) && (iVar3 = FUN_1010_0e8e(), iVar3 != 0)) {
      FILEWRITE(0x14,0xbe08,0x1010);
    }
    FUN_1010_6982();
    FUN_1008_b590(local_102,unaff_SS,DAT_1018_05ae,DAT_1018_05b0);
    if (((local_102[0] != 0) && (DAT_1018_05b2 != '\x01')) && (DAT_1018_058e == 0)) {
      uVar4 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      iVar3 = (int)DAT_1018_05bc;
      uVar2 = *(undefined2 *)(iVar3 + 0x16);
      uVar1 = *(undefined1 *)(iVar3 + 0x18);
      *(undefined1 *)(iVar3 + 0x18) = 0;
      uVar4 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      *(uint *)((int)DAT_1018_05bc + 0x16) = (uint)*(byte *)((int)DAT_1018_05bc + 0x18);
      FUN_1008_d14a(DAT_1018_04f6,DAT_1018_04f8,(int)local_102,unaff_SS,0,0,0,1,(undefined2 *)0x0,0,
                    (uint *)0x0);
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = uVar2;
      *(undefined1 *)((int)DAT_1018_05bc + 0x18) = uVar1;
    }
    FUN_1010_61e4();
  }
  return;
}


