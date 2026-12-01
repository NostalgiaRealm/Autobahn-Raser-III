
/* ==== FUN_00511270 @ 00511270 ==== 
 * signature: undefined __thiscall FUN_00511270(void * this, undefined4 param_1)
 * body: 00511270-00511354
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00511355-0051135f
 */

void __thiscall FUN_00511270(void *this,char *param_1)

{
  void *this_00;
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c38c8;
  pvStack_c = ExceptionList;
  uVar3 = 0xffffffff;
  local_4 = 0;
  pcVar6 = &DAT_0076d444;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  this_00 = (void *)((int)this + 0x10);
  ExceptionList = &pvStack_c;
  if (0xfffffffd < uVar3) {
    ExceptionList = &pvStack_c;
    FUN_00598ef4();
  }
  iVar2 = *(int *)((int)this + 0x14);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar3 == 0) {
      FUN_00402930(this_00,'\x01');
      goto LAB_0051132d;
    }
    if ((0x1f < *(uint *)((int)this + 0x1c)) || (*(uint *)((int)this + 0x1c) < uVar3)) {
      FUN_00402930(this_00,'\x01');
      goto LAB_005112ff;
    }
  }
  else {
    if (uVar3 == 0) {
      *(char *)(iVar2 + -1) = cVar1 + -1;
      FUN_00402930(this_00,'\0');
      goto LAB_0051132d;
    }
LAB_005112ff:
    FUN_00402b60(uVar3);
  }
  puVar5 = (undefined4 *)&DAT_0076d444;
  puVar7 = *(undefined4 **)((int)this + 0x14);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  *(uint *)((int)this + 0x18) = uVar3;
  *(undefined1 *)(*(int *)((int)this + 0x14) + uVar3) = 0;
LAB_0051132d:
  FUN_005109a0(this,param_1);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_005db0c0);
}


