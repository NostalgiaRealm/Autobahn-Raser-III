
/* ==== FUN_004f3aa0 @ 004f3aa0 ==== 
 * signature: undefined4 * __thiscall FUN_004f3aa0(void * this, undefined1 param_1, undefined4 * param_2, uint param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004f3aa0-004f3bf2
 */

/* WARNING: Removing unreachable block (ram,0x004f3af0) */

undefined4 * __thiscall
FUN_004f3aa0(void *this,undefined1 param_1,undefined4 *param_2,uint param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uVar2 = param_3;
  puVar6 = param_2;
  pcStack_8 = FUN_005c1078;
  local_c = ExceptionList;
  local_4 = 0;
  puVar8 = (undefined4 *)0x0;
  uVar9 = 0;
  uVar10 = 0;
  uVar7 = param_1;
  if (&stack0xffffffcc == &param_1) {
    ExceptionList = &local_c;
    FUN_0040f850(&stack0xffffffcc,param_3,0xffffffff);
    FUN_0040f850(&stack0xffffffcc,0,0);
    puVar6 = param_2;
  }
  else {
    if (param_3 != 0) {
      puVar3 = (undefined4 *)&DAT_005c9368;
      if (param_2 != (undefined4 *)0x0) {
        puVar3 = param_2;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        ExceptionList = &local_c;
        FUN_00402930(&stack0xffffffcc,'\x01');
        puVar8 = (undefined4 *)&DAT_005c9368;
        if (puVar6 != (undefined4 *)0x0) {
          puVar8 = puVar6;
        }
        *(char *)((int)puVar8 + -1) = *(char *)((int)puVar8 + -1) + '\x01';
        uVar9 = param_3;
        uVar10 = param_4;
        goto LAB_004f3b9f;
      }
    }
    ExceptionList = &local_c;
    uVar4 = FUN_00402a40(&stack0xffffffcc,param_3,'\x01');
    if ((char)uVar4 != '\0') {
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)&DAT_005c9368;
      }
      puVar3 = puVar8;
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar3 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar3 = puVar3 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar3 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      FUN_00402a20(&stack0xffffffcc,uVar2);
      puVar6 = param_2;
    }
  }
LAB_004f3b9f:
  FUN_004f3c00(this,0,uVar7,puVar8,uVar9,uVar10);
  *(undefined4 *)((int)this + 0x18) = param_5;
  *(undefined4 *)((int)this + 0x1c) = param_6;
  *(undefined ***)this = &PTR_FUN_005ca8b0;
  if (puVar6 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)puVar6 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)((int)puVar6 + -1));
    }
    else {
      *(char *)((int)puVar6 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return this;
}


