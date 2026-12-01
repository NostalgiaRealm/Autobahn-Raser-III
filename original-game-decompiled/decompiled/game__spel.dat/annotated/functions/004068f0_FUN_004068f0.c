
/* ==== FUN_004068f0 @ 004068f0 ==== 
 * signature: undefined __thiscall FUN_004068f0(void * this, void * param_1)
 * body: 004068f0-00406a1f
 */

/* WARNING: Removing unreachable block (ram,0x00406909) */

void __thiscall FUN_004068f0(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar8 = *(uint *)((int)param_1 + 8);
  if (this == param_1) {
    if (*(uint *)((int)this + 8) < uVar8) {
      FUN_00598fdc();
    }
    FUN_00402c70(this);
    iVar2 = *(int *)((int)this + 8) - uVar8;
    iVar7 = -1;
    if (iVar2 != -1) {
      iVar7 = iVar2;
    }
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)(uVar8 + *(int *)((int)this + 4));
      FUN_005a7710(puVar6,(undefined4 *)((int)puVar6 + iVar7),iVar2 - iVar7);
      uVar8 = *(int *)((int)this + 8) - iVar7;
      uVar3 = FUN_00402a40(this,uVar8,'\0');
      if ((char)uVar3 != '\0') {
        FUN_00402a20(this,uVar8);
      }
    }
    FUN_00402c70(this);
    return;
  }
  if (uVar8 != 0) {
    puVar4 = *(undefined1 **)((int)param_1 + 4);
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_005c9368;
    }
    if ((byte)puVar4[-1] < 0xfe) {
      iVar7 = *(int *)((int)this + 4);
      if (iVar7 != 0) {
        cVar1 = *(char *)(iVar7 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((char *)(iVar7 + -1));
        }
        else {
          *(char *)(iVar7 + -1) = cVar1 + -1;
        }
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      puVar4 = *(undefined1 **)((int)param_1 + 4);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_005c9368;
      }
      *(undefined1 **)((int)this + 4) = puVar4;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)param_1 + 8);
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)param_1 + 0xc);
      puVar4[-1] = puVar4[-1] + '\x01';
      return;
    }
  }
  uVar3 = FUN_00402a40(this,uVar8,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = (undefined4 *)&DAT_005c9368;
    if (*(undefined4 **)((int)param_1 + 4) != (undefined4 *)0x0) {
      puVar6 = *(undefined4 **)((int)param_1 + 4);
    }
    puVar9 = *(undefined4 **)((int)this + 4);
    for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    *(uint *)((int)this + 8) = uVar8;
    *(undefined1 *)(uVar8 + *(int *)((int)this + 4)) = 0;
  }
  return;
}


