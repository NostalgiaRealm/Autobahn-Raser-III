
/* ==== FUN_00458bc4 @ 00458bc4 ==== 
 * signature: undefined __register FUN_00458bc4(void)
 * body: 00458bc4-00458c91
 */

void FUN_00458bc4(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  piVar6 = (int *)(in_stack_00000004 + -4);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar3 = FUN_00457144(*(undefined **)(*piVar6 + 0x208),*(int *)(in_stack_00000004 + -8));
  iVar4 = FUN_00404174(*(int *)(*piVar6 + 0x208));
  if (*(int *)(in_stack_00000004 + -8) < iVar4) {
    bVar1 = FUN_00402c7c(*(byte *)(*(int *)(*piVar6 + 0x208) + -1 + *(int *)(in_stack_00000004 + -8)
                                  ));
    bVar2 = FUN_00402c7c(*(byte *)(*(int *)(*piVar6 + 0x208) + *(int *)(in_stack_00000004 + -8)));
    if (bVar1 == bVar2) {
      FUN_00457864(*piVar6,(int *)&local_8);
      uVar5 = FUN_0040d834(local_8,iVar3);
      if ((char)uVar5 != '\x02') {
        FUN_00457864(*piVar6,(int *)&local_c);
        FUN_0040d834(local_c,iVar3 + 1);
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00458c99;
  pcStack_1c = (code *)0x458c91;
  FUN_00403efc((int *)&local_c,2);
  return;
}


