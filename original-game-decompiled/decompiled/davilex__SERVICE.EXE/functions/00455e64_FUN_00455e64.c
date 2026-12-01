
/* ==== FUN_00455e64 @ 00455e64 ==== 
 * signature: undefined __register FUN_00455e64(void)
 * body: 00455e64-00455f2a
 */

void FUN_00455e64(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  piVar6 = (int *)(in_stack_00000004 + -4);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = FUN_00454424(*(undefined **)(*piVar6 + 0x204),*(int *)(in_stack_00000004 + -8));
  iVar4 = FUN_004040ac(*(int *)(*piVar6 + 0x204));
  if (*(int *)(in_stack_00000004 + -8) < iVar4) {
    bVar1 = FUN_00402ca4(*(byte *)(*(int *)(*piVar6 + 0x204) + -1 + *(int *)(in_stack_00000004 + -8)
                                  ));
    bVar2 = FUN_00402ca4(*(byte *)(*(int *)(*piVar6 + 0x204) + *(int *)(in_stack_00000004 + -8)));
    if (bVar1 == bVar2) {
      FUN_00454b34(*piVar6,(int *)&local_8);
      uVar5 = FUN_0040d2d0(local_8,iVar3);
      if ((char)uVar5 != '\x02') {
        FUN_00454b34(*piVar6,(int *)&local_8);
        FUN_0040d2d0(local_8,iVar3 + 1);
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00455f32;
  pcStack_18 = (code *)0x455f2a;
  FUN_00403e30((int *)&local_8);
  return;
}


