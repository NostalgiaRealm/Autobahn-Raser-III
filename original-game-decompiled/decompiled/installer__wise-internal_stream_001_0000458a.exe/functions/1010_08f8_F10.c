
/* ==== F10 @ 1010:08f8 ==== 
 * signature: undefined2 __stdcall16far F10(int param_1, undefined2 param_2)
 * body: 1010:08f8-1010:0b5c
 */

undefined2 __stdcall16far F10(int param_1,undefined2 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined2 in_DX;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_30e [256];
  undefined1 auStack_20e [4];
  undefined1 local_20a [256];
  undefined1 auStack_10a [4];
  char local_106 [258];
  undefined2 local_4;
  
  if (*(char *)(param_1 + 0x14) != '\x01') {
    pcVar1 = FUN_1010_4606(local_106,unaff_SS,(char *)*(undefined2 *)(param_1 + 0x18),
                           *(undefined2 *)(param_1 + 0x1a));
    local_4 = in_DX;
    LSTRCPY(0x1010,local_106,unaff_SS,local_20a);
    if (((DAT_1018_048c == 0) || ((DAT_1018_0ab6 == 0 && (DAT_1018_0aa2 == 0)))) &&
       (iVar2 = LSTRLEN(0x1098,local_106), 4 < iVar2)) {
      iVar2 = LSTRLEN(0x1098,local_106);
      iVar2 = LSTRCMPI(0x1098,0xbbde,0x1010,auStack_10a + iVar2);
      if (iVar2 == 0) {
        GETSYSTEMDIRECTORY(0x1098,0x104,local_20a);
        _WSPRINTF(0x1098,local_30e);
        iVar2 = LSTRLEN(0x1098,local_30e);
        LSTRCPY(0x1098,0xbbe4,0x1010,local_30e + iVar2 + -4);
        CREATESCALABLEFONTRESOURCE(0x1098,local_20a,unaff_SS,local_106,unaff_SS,local_30e,unaff_SS);
        LSTRCPY(0x1098,local_106,unaff_SS,local_20a);
        iVar2 = LSTRLEN(0x1098,local_20a);
        LSTRCPY(0x1098,0xbbe4,0x1010,auStack_20e + iVar2);
      }
    }
    if (DAT_1018_0aa2 != 0) {
      GETWINDOWSDIRECTORY(0x1098,0x104,local_20a);
      _WSPRINTF(0x1098,local_30e);
      iVar2 = FUN_1010_6bc0();
      if (iVar2 == 0) {
        LSTRCPY(0x1010,local_106,unaff_SS,local_20a);
      }
      else {
        GETSYSTEMDIRECTORY(0x1010,0x104,local_30e);
        _WSPRINTF(0x1098,local_20a);
      }
    }
    ADDFONTRESOURCE(0x1098,local_20a);
    if (*pcVar1 != '\0') {
      if (DAT_1018_048c == 0) {
        uVar3 = 0x1098;
        WRITEPROFILESTRING(0x1098,local_20a,unaff_SS,pcVar1,local_4,0xbc28);
      }
      else {
        LSTRCPY(0x1098,0xbbf6,0x1010,local_30e);
        if (DAT_1018_0ab6 == 0) {
          LSTRCAT(0x1098,0xb542,0x1010,local_30e);
        }
        LSTRCAT(0x1098,0xbc12,0x1010,local_30e);
        LSTRLEN(0x1098,local_20a);
        uVar3 = 0x1008;
        FUN_1008_4aa2();
      }
      SENDMESSAGE(uVar3,0,0,0,0x1d);
    }
  }
  return 0;
}


