
/* ==== F15 @ 1010:1072 ==== 
 * signature: undefined2 __stdcall16far F15(undefined4 param_1)
 * body: 1010:1072-1010:1256
 */

undefined2 __stdcall16far F15(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte local_270 [512];
  byte local_70 [64];
  char local_30 [34];
  int local_e;
  uint local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar2 = *(int *)(iVar3 + 0x1a);
  local_e = iVar2;
  pcVar1 = FUN_1010_4606((char *)local_270,unaff_SS,(char *)*(undefined2 *)(iVar3 + 0x18),iVar2);
  local_e = iVar2;
  local_c = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_270));
  if ((*(char *)(iVar3 + 0x14) != '\x01') || ((local_c & 1) != 0)) {
    pcVar1 = FUN_1010_4606((char *)local_270,unaff_SS,pcVar1,local_e);
    local_e = iVar2;
    local_6 = FUN_1010_6674(local_270,unaff_SS,(uint)((local_c & 1) == 0),0);
    local_4 = iVar2;
    if ((local_6 == -1) && (iVar2 == -1)) {
      uVar4 = FUN_1010_4d34(local_270,unaff_SS,0);
      return uVar4;
    }
    pcVar1 = FUN_1010_4606(local_30,unaff_SS,pcVar1,local_e);
    local_e = iVar2;
    FUN_1010_416a(local_30,unaff_SS,local_270,unaff_SS);
    pcVar1 = FUN_1010_4606((char *)local_70,unaff_SS,pcVar1,local_e);
    local_e = iVar2;
    local_a = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_70));
    local_8 = iVar2;
    FUN_1010_4606((char *)local_70,unaff_SS,pcVar1,local_e);
    iVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_70));
    FUN_1010_6806(local_6,local_4,local_a,local_8,0);
    if ((local_c & 1) == 0) {
      if ((0 < iVar2) && (iVar2 < 0x200)) {
        local_270[iVar2] = 0;
      }
      iVar2 = LSTRLEN(0x1010,local_270);
      if ((local_c & 2) != 0) {
        iVar2 = iVar2 + 1;
      }
      if (local_270[0] != 0) {
        FILEWRITE(iVar2,local_270,unaff_SS);
      }
    }
    else {
      iVar3 = FUN_1010_673a(local_6,local_4,local_270,unaff_SS,iVar2);
      local_270[iVar2] = 0;
      if ((iVar3 < iVar2) && (-1 < iVar3)) {
        local_270[iVar3] = 0;
      }
      if (local_270[0] != 0) {
        FUN_1010_9aa8((char *)local_270,unaff_SS,(char *)0xb3b8,0x1010);
      }
      FUN_1010_41f6(local_30,unaff_SS,local_270,unaff_SS);
    }
    FUN_1010_6982();
  }
  return 0;
}


