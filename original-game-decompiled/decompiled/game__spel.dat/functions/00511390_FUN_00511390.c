
/* ==== FUN_00511390 @ 00511390 ==== 
 * signature: undefined __cdecl FUN_00511390(void * param_1, void * param_2, undefined4 param_3)
 * body: 00511390-005114e0
 */

/* WARNING: Removing unreachable block (ram,0x005113ae) */

void __cdecl FUN_00511390(void *param_1,void *param_2,undefined4 param_3)

{
  void *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uStack_20;
  
  this = (void *)((int)param_1 + 0x44);
  uVar8 = *(uint *)((int)param_2 + 8);
  if (this == param_2) {
    if (*(uint *)((int)param_1 + 0x4c) < uVar8) {
      FUN_00598fdc();
    }
    FUN_00402c70(this);
    iVar2 = *(int *)((int)param_1 + 0x4c) - uVar8;
    iVar7 = -1;
    if (iVar2 != -1) {
      iVar7 = iVar2;
    }
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)(uVar8 + *(int *)((int)param_1 + 0x48));
      uStack_20 = 0x5113e6;
      FUN_005a7710(puVar6,(undefined4 *)((int)puVar6 + iVar7),iVar2 - iVar7);
      uVar8 = *(int *)((int)param_1 + 0x4c) - iVar7;
      uVar3 = FUN_00402a40(this,uVar8,'\0');
      if ((char)uVar3 != '\0') {
        FUN_00402a20(this,uVar8);
      }
    }
    FUN_00402c70(this);
  }
  else {
    if (uVar8 != 0) {
      puVar4 = *(undefined1 **)((int)param_2 + 4);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_005c9368;
      }
      if ((byte)puVar4[-1] < 0xfe) {
        iVar7 = *(int *)((int)param_1 + 0x48);
        if (iVar7 != 0) {
          cVar1 = *(char *)(iVar7 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_00599079((char *)(iVar7 + -1));
          }
          else {
            *(char *)(iVar7 + -1) = cVar1 + -1;
          }
        }
        *(undefined4 *)((int)param_1 + 0x48) = 0;
        *(undefined4 *)((int)param_1 + 0x4c) = 0;
        *(undefined4 *)((int)param_1 + 0x50) = 0;
        puVar4 = *(undefined1 **)((int)param_2 + 4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_005c9368;
        }
        *(undefined1 **)((int)param_1 + 0x48) = puVar4;
        *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((int)param_2 + 8);
        *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)((int)param_2 + 0xc);
        puVar4[-1] = puVar4[-1] + '\x01';
        goto LAB_005114b7;
      }
    }
    uVar3 = FUN_00402a40(this,uVar8,'\x01');
    if ((char)uVar3 != '\0') {
      puVar6 = (undefined4 *)&DAT_005c9368;
      if (*(undefined4 **)((int)param_2 + 4) != (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)((int)param_2 + 4);
      }
      puVar9 = *(undefined4 **)((int)param_1 + 0x48);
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
      *(uint *)((int)param_1 + 0x4c) = uVar8;
      *(undefined1 *)(*(int *)((int)param_1 + 0x48) + uVar8) = 0;
    }
  }
LAB_005114b7:
  FUN_004fcad0((undefined1 *)&uStack_20,(undefined4 *)&stack0x00000010);
  FUN_00511270(param_1,param_3);
  return;
}


