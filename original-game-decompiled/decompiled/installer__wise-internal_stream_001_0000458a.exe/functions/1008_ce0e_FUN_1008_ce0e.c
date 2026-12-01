
/* ==== FUN_1008_ce0e @ 1008:ce0e ==== 
 * signature: undefined __cdecl16far FUN_1008_ce0e(undefined2 param_1, undefined2 param_2)
 * body: 1008:ce0e-1008:cf53
 */

void __cdecl16far FUN_1008_ce0e(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined1 local_602 [1024];
  undefined1 local_202 [256];
  byte local_102 [256];
  
  DAT_1018_0010 = FUN_1010_6674(param_1,param_2,1,1);
  DAT_1018_0012 = in_DX;
  if ((DAT_1018_0010 != -1) || (in_DX != -1)) {
    GETMODULEFILENAME(0x1010,0x100,local_102,unaff_SS);
    FUN_1010_8f02((int)local_202,unaff_SS,0);
    _WSPRINTF(0x1010,local_602);
    puVar4 = local_602;
    uVar2 = unaff_SS;
    uVar1 = LSTRLEN(0x1098,puVar4);
    uVar3 = 0x1010;
    FILEWRITE(uVar1,uVar2,puVar4);
    if (DAT_1018_04e0 != 0 || DAT_1018_04de != (byte *)0x0) {
      uVar3 = 0x1008;
      FUN_1008_b590(local_102,unaff_SS,DAT_1018_04de,DAT_1018_04e0);
      if (local_102[0] != 0) {
        _WSPRINTF(0x1008,local_602);
        puVar4 = local_602;
        uVar2 = unaff_SS;
        uVar1 = LSTRLEN(0x1098,puVar4);
        uVar3 = 0x1010;
        FILEWRITE(uVar1,uVar2,puVar4);
      }
    }
    if (*DAT_1018_04b2 != '\0') {
      _WSPRINTF(uVar3,local_602);
      puVar4 = local_602;
      uVar2 = LSTRLEN(0x1098,puVar4);
      FILEWRITE(uVar2,unaff_SS,puVar4);
    }
  }
  return;
}


