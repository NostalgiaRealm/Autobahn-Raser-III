
/* ==== FUN_005024ba @ 005024ba ==== 
 * signature: undefined1 * __fastcall FUN_005024ba(int param_1, undefined4 param_2, undefined4 param_3, undefined1 * param_4)
 * body: 005024ba-005024bb
 */

/* WARNING: Removing unreachable block (ram,0x0050250c) */

undefined1 * __fastcall
FUN_005024ba(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  uint in_EAX;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  *(char *)(param_1 + -0x54ffafdc) = *(char *)(param_1 + -0x54ffafdc) + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(0x24,(char)unaff_EBX)) +
                   -0x54ffafdc);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  *(char *)(param_1 + -0x75) = *(char *)(param_1 + -0x75) + (char)param_2;
  iVar4 = CONCAT31((int3)((in_EAX & 0xffffff50) >> 8),(char)(in_EAX & 0xffffff50) + 'V');
  if (iVar4 < 4) {
    FUN_00502310(param_4,iVar4);
    return param_4;
  }
  iVar4 = *(int *)(param_1 + 1);
  uVar2 = *(undefined1 *)(iVar4 + 0xc);
  *(undefined4 *)(param_4 + 4) = 0;
  *param_4 = uVar2;
  *(undefined4 *)(param_4 + 8) = 0;
  *(undefined4 *)(param_4 + 0xc) = 0;
  uVar3 = *(uint *)(iVar4 + 0x14);
  if (param_4 == (undefined1 *)(iVar4 + 0xc)) {
    FUN_0040f850(param_4,uVar3,0xffffffff);
    FUN_0040f850(param_4,0,0);
    return param_4;
  }
  if (uVar3 != 0) {
    puVar5 = *(undefined1 **)(iVar4 + 0x10);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = &DAT_005c9368;
    }
    if ((byte)puVar5[-1] < 0xfe) {
      FUN_00402930(param_4,'\x01');
      puVar5 = *(undefined1 **)(iVar4 + 0x10);
      if (puVar5 == (undefined1 *)0x0) {
        puVar5 = &DAT_005c9368;
      }
      *(undefined1 **)(param_4 + 4) = puVar5;
      *(undefined4 *)(param_4 + 8) = *(undefined4 *)(iVar4 + 0x14);
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(iVar4 + 0x18);
      puVar5[-1] = puVar5[-1] + '\x01';
      return param_4;
    }
  }
  uVar6 = FUN_00402a40(param_4,uVar3,'\x01');
  if ((char)uVar6 != '\0') {
    puVar8 = *(undefined4 **)(iVar4 + 0x10);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)&DAT_005c9368;
    }
    puVar9 = *(undefined4 **)(param_4 + 4);
    for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
      puVar8 = (undefined4 *)((int)puVar8 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    FUN_00402a20(param_4,uVar3);
  }
  return param_4;
}


