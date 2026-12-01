
/* ==== FUN_00510730 @ 00510730 ==== 
 * signature: undefined __thiscall FUN_00510730(void * this, undefined1 param_1)
 * body: 00510730-0051099c
 */

/* WARNING: Removing unreachable block (ram,0x005108cb) */

void __thiscall FUN_00510730(void *this,undefined1 param_1)

{
  char cVar1;
  undefined1 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  
  if ((*(int *)((int)this + 0x68) == 0) ||
     ((uint)((*(int *)((int)this + 0x70) - *(int *)((int)this + 0x68)) / 0x78) < 100)) {
    pvVar3 = operator_new(12000);
    puVar2 = *(undefined1 **)((int)this + 0x6c);
    pvVar8 = pvVar3;
    for (puVar10 = *(undefined1 **)((int)this + 0x68); puVar10 != puVar2; puVar10 = puVar10 + 0x78)
    {
      FUN_005125a0(pvVar8,puVar10);
      pvVar8 = (void *)((int)pvVar8 + 0x78);
    }
    FUN_00511f60(*(int *)((int)this + 0x68),*(int *)((int)this + 0x6c));
    FUN_00599079(*(LPVOID *)((int)this + 0x68));
    *(int *)((int)this + 0x70) = (int)pvVar3 + 12000;
    iVar4 = FUN_00511f30((int)this + 100);
    *(void **)((int)this + 0x68) = pvVar3;
    *(void **)((int)this + 0x6c) = (void *)((int)pvVar3 + iVar4 * 0x78);
  }
  *(undefined1 *)((int)this + 0x78) = param_1;
  pvVar8 = FUN_00512320(*(void **)((int)this + 0x6c),*(void **)((int)this + 0x6c),
                        *(void **)((int)this + 0x68));
  FUN_00511f60((int)pvVar8,*(int *)((int)this + 0x6c));
  *(void **)((int)this + 0x6c) = pvVar8;
  uVar6 = 0xffffffff;
  pcVar11 = &DAT_0076d444;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar5 = FUN_00402a40((void *)((int)this + 0x10),uVar6,'\x01');
  if ((char)uVar5 != '\0') {
    puVar9 = (undefined4 *)&DAT_0076d444;
    puVar12 = *(undefined4 **)((int)this + 0x14);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    *(uint *)((int)this + 0x18) = uVar6;
    *(undefined1 *)(*(int *)((int)this + 0x14) + uVar6) = 0;
  }
  FUN_00409410(this,(void *)((int)this + 0x10),0,0xffffffff);
  uVar6 = 0xffffffff;
  pcVar11 = &DAT_0076d444;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar5 = FUN_00402a40((void *)((int)this + 0x44),uVar6,'\x01');
  if ((char)uVar5 != '\0') {
    puVar9 = (undefined4 *)&DAT_0076d444;
    puVar12 = *(undefined4 **)((int)this + 0x48);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    *(uint *)((int)this + 0x4c) = uVar6;
    *(undefined1 *)(*(int *)((int)this + 0x48) + uVar6) = 0;
  }
  pvVar3 = FUN_00409410((void *)((int)this + 0x34),(void *)((int)this + 0x44),0,0xffffffff);
  pvVar8 = (void *)((int)this + 0x24);
  uVar6 = *(uint *)((int)pvVar3 + 8);
  if (pvVar8 == pvVar3) {
    FUN_0040f850(pvVar8,uVar6,0xffffffff);
    FUN_0040f850(pvVar8,0,0);
    *(undefined4 *)((int)this + 0x74) = 0;
    return;
  }
  if (uVar6 != 0) {
    puVar10 = *(undefined1 **)((int)pvVar3 + 4);
    if (puVar10 == (undefined1 *)0x0) {
      puVar10 = &DAT_005c9368;
    }
    if ((byte)puVar10[-1] < 0xfe) {
      FUN_00402930(pvVar8,'\x01');
      puVar10 = *(undefined1 **)((int)pvVar3 + 4);
      if (puVar10 == (undefined1 *)0x0) {
        puVar10 = &DAT_005c9368;
      }
      *(undefined1 **)((int)this + 0x28) = puVar10;
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)pvVar3 + 8);
      *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)pvVar3 + 0xc);
      puVar10[-1] = puVar10[-1] + '\x01';
      *(undefined4 *)((int)this + 0x74) = 0;
      return;
    }
  }
  uVar5 = FUN_00402a40(pvVar8,uVar6,'\x01');
  if ((char)uVar5 != '\0') {
    puVar9 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)&DAT_005c9368;
    }
    puVar12 = *(undefined4 **)((int)this + 0x28);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar12 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    *(uint *)((int)this + 0x2c) = uVar6;
    *(undefined1 *)(*(int *)((int)this + 0x28) + uVar6) = 0;
  }
  *(undefined4 *)((int)this + 0x74) = 0;
  return;
}


