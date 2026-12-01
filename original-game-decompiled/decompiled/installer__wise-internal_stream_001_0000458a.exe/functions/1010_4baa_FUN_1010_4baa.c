
/* ==== FUN_1010_4baa @ 1010:4baa ==== 
 * signature: undefined __cdecl16far FUN_1010_4baa(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1010:4baa-1010:4d03
 */

void __cdecl16far
FUN_1010_4baa(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  undefined1 local_30a [512];
  char local_10a [258];
  undefined2 local_8;
  char *local_6;
  
  if (param_5 == 0) {
    LSTRCPY(unaff_CS,param_1,param_2,local_10a);
    uVar4 = extraout_DX;
    pcVar1 = FUN_1010_9a12(local_10a,unaff_SS,0x5c);
    uVar7 = 0x1010;
    uVar5 = uVar4;
    pcVar2 = FUN_1010_9a12(local_10a,unaff_SS,0x2e);
    if (pcVar1 < pcVar2) {
      pcVar1 = pcVar2;
      uVar4 = uVar5;
    }
    local_8 = uVar5;
    if (*pcVar1 == '.') {
      pcVar1 = pcVar1 + 1;
    }
    else {
      LSTRCAT(0x1010,0xbcca,0x1010,local_10a);
      uVar7 = 0x1098;
      iVar6 = LSTRLEN(0x1098,local_10a);
      pcVar1 = local_10a + iVar6;
      uVar4 = unaff_SS;
    }
    iVar6 = 0;
    local_6 = pcVar1;
    do {
      iVar6 = iVar6 + 1;
      _WSPRINTF(uVar7,pcVar1,uVar4,0xbccc,0x1010,iVar6);
      uVar7 = 0x1010;
      iVar3 = FUN_1010_6bc0();
      if (iVar3 != 0) break;
    } while (iVar6 < 999);
    FUN_1010_61e4();
    FUN_1010_6602();
    FUN_1010_6602();
    if ((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) {
      _WSPRINTF(0x1010,local_30a);
      puVar8 = local_30a;
      uVar4 = LSTRLEN(0x1098,puVar8);
      FILEWRITE(uVar4,unaff_SS,puVar8);
    }
  }
  else {
    FUN_1010_61e4();
    FUN_1010_6602();
  }
  return;
}


