
/* ==== FUN_1008_7282 @ 1008:7282 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_7282(void)
 * body: 1008:7282-1008:7542
 */

undefined2 __cdecl16far FUN_1008_7282(void)

{
  uint *puVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  bool bVar10;
  undefined1 auStack_206 [256];
  undefined1 local_106 [252];
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  if (*(int *)((int)DAT_1018_05bc + 0x20) != 0) {
    return 0;
  }
  if (*(char *)(DAT_1018_0124 + 0xd) != '\0') {
    iVar6 = DAT_1018_0126 + (-(uint)(0xfff2 < DAT_1018_0124) & 0x8c);
    pcVar3 = FUN_1008_d818((char *)(DAT_1018_0124 + 0xd),iVar6);
    local_4 = iVar6;
    FUN_1010_416a((char *)(DAT_1018_0124 + 0xd),
                  DAT_1018_0126 + (-(uint)(0xfff2 < DAT_1018_0124) & 0x8c),local_106,unaff_SS);
    iVar6 = LSTRCMPI(0x1010,pcVar3,local_4,local_106);
    if (iVar6 != 0) {
      return 0;
    }
  }
  FUN_1008_d732();
  iVar6 = DAT_1018_0126 + (-(uint)(0xfffa < DAT_1018_0124) & 0x8c);
  iVar7 = DAT_1018_0126 + (-(uint)(0xfffe < DAT_1018_0124) & 0x8c);
  puVar1 = (uint *)(DAT_1018_0124 + 1);
  local_6 = *(uint *)(DAT_1018_0124 + 5) - *puVar1;
  local_4 = (*(int *)(DAT_1018_0124 + 7) - *(int *)(DAT_1018_0124 + 3)) -
            (uint)(*(uint *)(DAT_1018_0124 + 5) < *puVar1);
  uVar4 = *(uint *)(DAT_1018_0124 + 1);
  bVar10 = CARRY2(uVar4,DAT_1018_11c8);
  iVar6 = *(int *)(DAT_1018_0124 + 3) + DAT_1018_11ca;
  uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar7 = (int)DAT_1018_05bc;
  *(int *)(iVar7 + 4) = uVar4 + DAT_1018_11c8;
  *(int *)(iVar7 + 6) = iVar6 + (uint)bVar10;
  if (DAT_1018_0ad0 != 0 || DAT_1018_0ace != 0) {
    uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    if ((*(int *)((int)DAT_1018_05bc + 4) == DAT_1018_0b02) &&
       (*(int *)((int)DAT_1018_05bc + 6) == DAT_1018_0b04)) goto LAB_1008_7463;
  }
  if (DAT_1018_0ad0 != 0 || DAT_1018_0ace != 0) {
    FUN_1010_8bb2(DAT_1018_0ac8);
  }
  iVar6 = DAT_1018_0126 + (-(uint)(0xfff6 < DAT_1018_0124) & 0x8c);
  DAT_1018_0ace =
       FUN_1010_8b8e(*(undefined2 *)(DAT_1018_0124 + 9),*(undefined2 *)(DAT_1018_0124 + 0xb),
                     (undefined2 *)&DAT_1018_0ac8,0x1018);
  uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar7 = (int)DAT_1018_05bc;
  DAT_1018_0b02 = *(int *)(iVar7 + 4);
  DAT_1018_0b04 = *(int *)(iVar7 + 6);
  if (iVar6 == 0 && DAT_1018_0ace == 0) {
    DAT_1018_0ad0 = iVar6;
    return 1;
  }
  iVar7 = *(int *)(iVar7 + 0x14);
  DAT_1018_0ad0 = iVar6;
  FUN_1008_da7c();
  iVar6 = DAT_1018_0ad0;
  uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar8 = (int)DAT_1018_05bc;
  *(int *)(iVar8 + 0x72) = DAT_1018_0ace;
  *(int *)(iVar8 + 0x74) = iVar6;
  DAT_1018_04ba = 0;
  DAT_1018_04b8 = 0;
  FUN_1010_7a7e(*(undefined2 *)((int)DAT_1018_05bc + 0x14),0,0,local_6,local_4,0,0);
  uVar9 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
  iVar6 = (int)DAT_1018_05bc;
  *(undefined2 *)(iVar6 + 0x74) = 0;
  *(undefined2 *)(iVar6 + 0x72) = 0;
  if (iVar7 == -1) {
    _LCLOSE(0x1010,*(undefined2 *)((int)DAT_1018_05bc + 0x14));
    *(undefined2 *)((int)DAT_1018_05bc + 0x14) = 0xffff;
  }
LAB_1008_7463:
  local_6 = 0;
  local_4 = 0;
  DAT_1018_11d4 = 0;
  while( true ) {
    pcVar3 = FUN_1008_7544(local_6);
    iVar6 = local_4;
    if ((int)pcVar3 < 0) {
      FUN_1008_cdac(DAT_1018_0026,DAT_1018_0028);
      return 1;
    }
    if (pcVar3 == (char *)0x400) break;
    if (pcVar3 == (char *)0x800) {
      return 0;
    }
    uVar4 = (int)pcVar3 * 4 + 1;
    puVar5 = (uint *)(uVar4 + DAT_1018_0a5c);
    iVar7 = (uint)CARRY2(uVar4,DAT_1018_0a5c) * 0x100 + DAT_1018_0a5e;
    uVar4 = *puVar5;
    local_a = uVar4 + DAT_1018_0a5c;
    local_8 = (puVar5[1] + (uint)CARRY2(uVar4,DAT_1018_0a5c)) * 0x100 + DAT_1018_0a5e;
    cVar2 = *(char *)(local_a + 4);
    if (cVar2 == '\0') {
      if (local_4 == 0) {
        return 0;
      }
      local_4 = local_4 + -1;
      local_6 = (uint)(byte)auStack_206[iVar6 + -1];
    }
    else {
      if (cVar2 == '\x01') {
        return 0;
      }
      if (cVar2 == '\x02') {
        auStack_206[local_4] = (undefined1)local_6;
        local_4 = local_4 + 1;
        local_6 = (uint)*(char *)(local_a + 3);
      }
      else if (cVar2 == '\x03') {
        return 1;
      }
    }
  }
  return 1;
}


