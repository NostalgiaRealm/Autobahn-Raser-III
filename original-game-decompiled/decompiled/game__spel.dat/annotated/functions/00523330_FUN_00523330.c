
/* ==== FUN_00523330 @ 00523330 ==== 
 * signature: undefined __thiscall FUN_00523330(void * this, undefined1 * param_1)
 * body: 00523330-0052347a
 */

/* WARNING: Removing unreachable block (ram,0x00523371) */

void __thiscall FUN_00523330(void *this,undefined1 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_34 [4];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5598;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0051fa70(local_34);
  local_4 = 0;
  uVar2 = *(uint *)(param_1 + 8);
  if (local_34 == param_1) {
    FUN_0040f850(local_34,uVar2,0xffffffff);
    FUN_0040f850(local_34,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar3 = *(undefined1 **)(param_1 + 4);
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_005c9368;
      }
      if ((byte)puVar3[-1] < 0xfe) {
        FUN_00402930(local_34,'\x01');
        local_30 = *(undefined4 **)(param_1 + 4);
        if (local_30 == (undefined4 *)0x0) {
          local_30 = (undefined4 *)&DAT_005c9368;
        }
        local_2c = *(undefined4 *)(param_1 + 8);
        local_28 = *(undefined4 *)(param_1 + 0xc);
        *(char *)((int)local_30 + -1) = *(char *)((int)local_30 + -1) + '\x01';
        goto LAB_00523421;
      }
    }
    uVar4 = FUN_00402a40(local_34,uVar2,'\x01');
    if ((char)uVar4 != '\0') {
      puVar6 = *(undefined4 **)(param_1 + 4);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_005c9368;
      }
      puVar7 = local_30;
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      FUN_00402a20(local_34,uVar2);
    }
  }
LAB_00523421:
  FUN_005238f0(*(void **)((int)this + 8),*(undefined4 **)((int)*(void **)((int)this + 8) + 8),1,
               local_34);
  if (local_30 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_30 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)((int)local_30 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079((undefined1 *)((int)local_30 + -1));
  }
  ExceptionList = local_c;
  return;
}


