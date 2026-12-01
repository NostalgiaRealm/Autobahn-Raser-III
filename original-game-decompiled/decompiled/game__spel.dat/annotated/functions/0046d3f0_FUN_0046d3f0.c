
/* ==== FUN_0046d3f0 @ 0046d3f0 ==== 
 * signature: undefined1 * __stdcall FUN_0046d3f0(undefined1 * param_1, LPCSTR param_2)
 * body: 0046d3f0-0046d440;0046d444-0046d557
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046d441-0046d443
 */

/* WARNING: Removing unreachable block (ram,0x0046d478) */

undefined1 * FUN_0046d3f0(undefined1 *param_1,LPCSTR param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_1c [4];
  undefined4 *puStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  void *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = &DAT_005bc06d;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = read_ini_value_setting(s_Input_005fdd18,param_2);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s___d__Value_not_found__Field___005fdd3c);
  }
  FUN_0046a680(auStack_1c,iVar2);
  local_4 = 0;
  *param_1 = auStack_1c[0];
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_1 == auStack_1c) {
    FUN_0040f850(param_1,uStack_14,0xffffffff);
    FUN_0040f850(param_1,0,0);
  }
  else {
    if (uStack_14 != 0) {
      puVar3 = puStack_18;
      if (puStack_18 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)&DAT_005c9368;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00402930(param_1,'\x01');
        puVar3 = puStack_18;
        if (puStack_18 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)&DAT_005c9368;
        }
        *(undefined4 **)(param_1 + 4) = puVar3;
        *(uint *)(param_1 + 8) = uStack_14;
        *(undefined4 *)(param_1 + 0xc) = uStack_10;
        *(char *)((int)puVar3 + -1) = *(char *)((int)puVar3 + -1) + '\x01';
        goto LAB_0046d51d;
      }
    }
    uVar4 = FUN_00402a40(param_1,uStack_14,'\x01');
    if ((char)uVar4 != '\0') {
      puVar3 = puStack_18;
      if (puStack_18 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)&DAT_005c9368;
      }
      puVar6 = *(undefined4 **)(param_1 + 4);
      for (uVar5 = uStack_14 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uStack_14 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      FUN_00402a20(param_1,uStack_14);
    }
  }
LAB_0046d51d:
  if (puStack_18 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)puStack_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((undefined1 *)((int)puStack_18 + -1));
    }
    else {
      *(char *)((int)puStack_18 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return param_1;
}


