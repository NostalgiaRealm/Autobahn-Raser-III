
/* ==== F16 @ 1010:1258 ==== 
 * signature: undefined2 __stdcall16far F16(undefined4 param_1)
 * body: 1010:1258-1010:1498;1010:14a9-1010:15a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F16(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int extraout_DX;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  char local_21a [256];
  byte local_11a [256];
  char *local_1a;
  int local_18;
  int local_16;
  byte *local_14;
  undefined2 local_12;
  char *local_10;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  local_1a = (char *)*(undefined2 *)((int)param_1 + 0x18);
  iVar6 = *(int *)((int)param_1 + 0x1a);
  local_18 = iVar6;
  local_1a = FUN_1010_4606((char *)local_11a,unaff_SS,local_1a,iVar6);
  local_18 = iVar6;
  uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_11a));
  local_1a = FUN_1010_4606((char *)local_11a,unaff_SS,local_1a,local_18);
  local_18 = iVar6;
  if ((uVar2 & 1) == 0) {
    *(char *)_DAT_1018_0afe = '\0';
  }
  else {
    FUN_1010_416a((char *)local_11a,unaff_SS,(undefined1 *)DAT_1018_0afe,
                  (int)((ulong)_DAT_1018_0afe >> 0x10));
  }
  local_16 = 0;
  if ((((uVar2 & 0x80) != 0) && (DAT_1018_0494 != 0 || DAT_1018_0492 != 0)) &&
     (uVar8 = FUN_1010_6674(DAT_1018_0492,DAT_1018_0494,0,0), -1 < iVar6)) {
    iVar4 = iVar6;
    FUN_1010_7b94(uVar8,iVar6);
    while ((iVar3 = FUN_1010_7bb2(local_21a,unaff_SS,0x100,uVar8,iVar6), iVar3 != 0 &&
           (local_16 == 0))) {
      FUN_1010_9aa8(local_21a,unaff_SS,(char *)0xbaac,0x1010);
      pcVar5 = local_21a;
      while ((*(byte *)(*pcVar5 + 0x209) & 8) != 0) {
        pcVar5 = pcVar5 + 1;
      }
      if ((*(byte *)(*pcVar5 + 0x209) & 3) != 0) {
        local_10 = pcVar5;
        for (pcVar7 = pcVar5; (*pcVar7 != '\0' && (*pcVar7 != '=')); pcVar7 = pcVar7 + 1) {
        }
        if (*pcVar7 == '=') {
          *pcVar7 = '\0';
          local_14 = (byte *)(pcVar7 + 1);
          pcVar7 = pcVar5;
          while ((*pcVar7 != '\0' && ((*(byte *)(*pcVar7 + 0x209) & 8) == 0))) {
            pcVar7 = pcVar7 + 1;
          }
          local_12 = unaff_SS;
          *pcVar7 = '\0';
          uVar9 = LSTRCMPI(0x1010,local_11a,unaff_SS,pcVar5);
          iVar4 = (int)((ulong)uVar9 >> 0x10);
          if ((int)uVar9 == 0) {
            FUN_1008_b590(local_14,local_12,local_14,local_12);
            LSTRCAT(0x1008,local_14,local_12,DAT_1018_0afe);
            local_16 = 1;
            iVar4 = extraout_DX;
          }
        }
      }
    }
    FUN_1010_6982();
    iVar6 = iVar4;
  }
  if (local_16 == 0) {
    pcVar5 = DAT_1018_0b00;
    pcVar7 = local_1a;
    iVar4 = LSTRLEN(0x1010,DAT_1018_0afe);
    iVar6 = (int)DAT_1018_0b00;
    FUN_1010_4606((char *)(iVar4 + (int)DAT_1018_0afe),DAT_1018_0b00,pcVar5,pcVar7);
  }
  if ((uVar2 & 2) != 0) {
    if (((char)*_DAT_1018_0afe != '\0') &&
       (pcVar5 = FUN_1010_9a12((char *)(uint *)_DAT_1018_0afe,(int)((ulong)_DAT_1018_0afe >> 0x10),
                               0x5c), local_18 = iVar6, *pcVar5 == '\\')) {
      *pcVar5 = '\0';
    }
  }
  switch((uVar2 & 0x3c) >> 2) {
  case 1:
    iVar6 = thunk_FUN_1000_0f88((byte *)_DAT_1018_0afe);
    iVar6 = iVar6 + 1;
    goto LAB_1010_14bf;
  case 2:
    iVar6 = thunk_FUN_1000_0f88((byte *)_DAT_1018_0afe);
    iVar6 = iVar6 + -1;
LAB_1010_14bf:
    _WSPRINTF(0x1000,DAT_1018_0afe,DAT_1018_0b00,0xb516,0x1010,iVar6);
    break;
  case 3:
    while( true ) {
      cVar1 = FUN_1010_99da((char *)DAT_1018_0afe,(int)((ulong)_DAT_1018_0afe >> 0x10));
      if (cVar1 != '\\') break;
      iVar6 = LSTRLEN(0x1010,DAT_1018_0afe);
      *(undefined1 *)((int)(uint *)_DAT_1018_0afe + iVar6 + -1) = 0;
    }
    break;
  case 4:
    iVar6 = 1;
    goto LAB_1010_14f4;
  case 5:
    iVar6 = 0;
LAB_1010_14f4:
    FUN_1010_69b6(DAT_1018_0afe,(uint)DAT_1018_0b00,iVar6);
    break;
  case 6:
    ANSIUPPER(0x1010,DAT_1018_0afe);
    break;
  case 7:
    ANSILOWER(0x1010,DAT_1018_0afe);
    break;
  case 8:
    FUN_1010_15a4((byte *)DAT_1018_0afe,DAT_1018_0b00,(byte *)CONCAT22(DAT_1018_0986,DAT_1018_0984))
    ;
    LSTRCPY(0x1010,DAT_1018_0984,DAT_1018_0986,DAT_1018_0afe);
  }
  FUN_1010_41f6(local_11a,unaff_SS,DAT_1018_0afe,(int)((ulong)_DAT_1018_0afe >> 0x10));
  return 0;
}


