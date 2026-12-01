
/* ==== FUN_1010_4890 @ 1010:4890 ==== 
 * signature: undefined __cdecl16far FUN_1010_4890(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, char param_6)
 * body: 1010:4890-1010:49a4
 */

void __cdecl16far
FUN_1010_4890(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,char param_6)

{
  int iVar1;
  int unaff_SS;
  char local_378 [256];
  byte local_278;
  undefined1 local_10b [263];
  int local_4;
  
  local_4 = FUN_1010_631e(param_1,param_2,0x17,local_378,unaff_SS);
  while ((local_4 == 0 && (DAT_1018_0fbe == '\0'))) {
    if ((local_278 & 0x10) == 0) {
      iVar1 = LSTRCMPI(0x1010,param_3,param_4,local_378);
      if (iVar1 == 0) {
        LSTRCPY(0x1098,param_1,param_2,0xfbe);
        iVar1 = LSTRLEN(0x1098,0xfbe);
        LSTRCPY(0x1098,local_378,unaff_SS,iVar1 + 0xfbb);
        return;
      }
    }
    else if (((local_378[0] != '.') && (param_5 != 0)) &&
            ((DAT_1018_0598 == 0 || ((byte)(param_6 + 1U) < DAT_1018_0598)))) {
      LSTRCPY(0x1010,param_1,param_2,local_10b + 3);
      iVar1 = LSTRLEN(0x1098,local_10b + 3);
      LSTRCPY(0x1098,local_378,unaff_SS,local_10b + iVar1);
      LSTRCAT(0x1098,0xb5e0,0x1010,local_10b + 3);
      FUN_1010_4890(local_10b + 3,unaff_SS,param_3,param_4,param_5,param_6 + 1U);
    }
    local_4 = FUN_1010_6516((int)local_378,unaff_SS);
  }
  FUN_1010_65bc((int)local_378,unaff_SS);
  return;
}


