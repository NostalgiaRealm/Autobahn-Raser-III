
/* ==== FUN_1010_41f6 @ 1010:41f6 ==== 
 * signature: undefined __cdecl16far FUN_1010_41f6(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:41f6-1010:4378
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_41f6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  char cVar3;
  int iVar2;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined1 local_28 [32];
  uint local_8;
  uint local_6;
  uint local_4;
  
  local_28[0] = 0x25;
  LSTRCPY();
  LSTRCAT(0x1098,0xb7cc,0x1010,local_28);
  uVar1 = LSTRLEN();
  cVar3 = (char)((uint)uVar1 >> 8) + '\x01';
  uVar4 = (int)(CONCAT11(cVar3,(char)uVar1) + (uint)(byte)(cVar3 >> 7)) >> 8;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  local_8 = uVar4;
  for (uVar6 = 0; uVar6 < DAT_1018_049c; uVar6 = uVar6 + 1) {
    iVar2 = LSTRCMPI(0x1098,local_28,unaff_SS,uVar6 * 0x11 + DAT_1018_0654);
    if (iVar2 == 0) break;
  }
  uVar5 = local_8;
  uVar1 = 0x1098;
  local_6 = uVar6;
  if (uVar6 < DAT_1018_049c) {
    local_4 = uVar6 + 1;
    uVar4 = local_4;
    while ((uVar4 < DAT_1018_049c && (*(char *)(uVar4 * 0x11 + DAT_1018_0654) == '\0'))) {
      uVar4 = uVar4 + 1;
    }
    if (uVar6 + local_8 != uVar4) {
      if (uVar4 < DAT_1018_049c) {
        iVar2 = uVar6 + local_8;
        FUN_1000_0474((undefined2 *)
                      CONCAT22(DAT_1018_04b0,(undefined2 *)(iVar2 * 0x100 + DAT_1018_04ae)),
                      (undefined2 *)
                      CONCAT22(DAT_1018_04b0,(undefined2 *)(uVar4 * 0x100 + DAT_1018_04ae)),
                      (uint)(byte)((char)DAT_1018_049c - (char)uVar4) << 8);
        uVar1 = 0x1000;
        FUN_1000_0474((undefined2 *)
                      CONCAT22(DAT_1018_0656,(undefined2 *)(iVar2 * 0x11 + DAT_1018_0654)),
                      (undefined2 *)
                      CONCAT22(DAT_1018_0656,(undefined2 *)(uVar4 * 0x11 + DAT_1018_0654)),
                      (DAT_1018_049c - uVar4) * 0x11);
      }
      DAT_1018_049c = DAT_1018_049c + (uVar5 - (uVar4 - local_6));
      uVar5 = local_8;
    }
  }
  else {
    if (0xf9 < uVar4 + uVar6) {
      return;
    }
    uVar1 = 0x1098;
    LSTRCPY(0x1098,local_28,unaff_SS,uVar6 * 0x11 + DAT_1018_0654);
    DAT_1018_049c = DAT_1018_049c + uVar4;
    uVar5 = local_8;
  }
  for (; 1 < uVar5; uVar5 = uVar5 - 1) {
    *(undefined1 *)((local_6 + uVar5) * 0x11 + DAT_1018_0654 + -0x11) = 0;
  }
  LSTRCPY(uVar1,param_3,param_4,local_6 * 0x100 + DAT_1018_04ae);
  return;
}


