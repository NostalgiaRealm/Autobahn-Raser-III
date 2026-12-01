
/* ==== FUN_1008_d578 @ 1008:d578 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_d578(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1008:d578-1008:d61f
 */

undefined2 __cdecl16far FUN_1008_d578(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  char local_202 [512];
  
  if (((param_3 != 0) && (*(int *)((int)DAT_1018_05bc + 0x16) == 0)) &&
     ((DAT_1018_048f & 0x20) == 0)) {
    _WSPRINTF();
    uVar2 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
    iVar1 = FUN_1010_6fca(0,local_202,unaff_SS,*(undefined2 *)((int)DAT_1018_05b4 + 0x44),
                          *(undefined2 *)((int)DAT_1018_05b4 + 0x46),0x41);
    if (iVar1 == 3) {
      return 1;
    }
    if (iVar1 == 1) {
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
      FUN_1000_0254(DAT_1018_0980,(char *)CONCAT22(unaff_SS,local_202),0x100);
      ((char *)DAT_1018_0980)[0xff] = '\0';
    }
    else {
      DAT_1018_05a8 = 1;
    }
  }
  return 0;
}


