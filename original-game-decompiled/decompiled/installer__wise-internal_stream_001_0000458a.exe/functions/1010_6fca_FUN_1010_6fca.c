
/* ==== FUN_1010_6fca @ 1010:6fca ==== 
 * signature: int __cdecl16far FUN_1010_6fca(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, uint param_6)
 * body: 1010:6fca-1010:70cc
 */

int __cdecl16far
FUN_1010_6fca(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if (*(int *)((int)DAT_1018_05bc + 0x20) == 0) {
    if (((param_1 == 0) && (param_1 = DAT_1018_0ad6, DAT_1018_0ad6 == 0)) &&
       (param_1 = DAT_1018_0482, DAT_1018_11c4 != 0)) {
      param_1 = DAT_1018_11c4;
    }
    while( true ) {
      DAT_1018_11dc = param_4;
      DAT_1018_11de = param_5;
      DAT_1018_0a9c = param_2;
      DAT_1018_0a9e = param_3;
      DAT_1018_11da = param_6;
      iVar1 = DIALOGBOX(unaff_CS,0x70ce,0x1010,param_1,0x72,0);
      DAT_1018_0474 = 0;
      if (*(int *)((int)DAT_1018_05bc + 0x16) == 4) break;
      if ((iVar1 == 2) && ((param_6 & 0xc0) == 0)) {
        uVar3 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
        iVar2 = (int)DAT_1018_05b4;
        if (*(char *)*(undefined4 *)(iVar2 + 0x7c) != '\0') {
          DAT_1018_0a9c = *(undefined2 *)(iVar2 + 0x7c);
          DAT_1018_0a9e = *(undefined2 *)(iVar2 + 0x7e);
          DAT_1018_11dc = *(undefined2 *)(iVar2 + 0x48);
          DAT_1018_11de = *(undefined2 *)(iVar2 + 0x4a);
          DAT_1018_11da = 0x10f;
          iVar2 = DIALOGBOX(0x1098,0x70ce,0x1010,param_1,0x72,0);
          if (iVar2 == 3) {
            return 2;
          }
        }
      }
      unaff_CS = 0x1098;
      if (iVar1 != 2) {
        return iVar1;
      }
      if ((param_6 & 0x40) != 0) {
        return 2;
      }
      if ((param_6 & 0x80) != 0) {
        return 2;
      }
    }
  }
  return 1;
}


