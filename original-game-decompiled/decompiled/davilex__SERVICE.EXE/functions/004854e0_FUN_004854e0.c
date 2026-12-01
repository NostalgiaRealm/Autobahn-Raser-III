
/* ==== FUN_004854e0 @ 004854e0 ==== 
 * signature: undefined4 __register FUN_004854e0(int param_1)
 * body: 004854e0-0048556f;00485601-00485631
 */

undefined4 FUN_004854e0(int param_1)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte local_9;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x197) = 1;
  local_9 = 0;
  puVar1 = *(ushort **)(param_1 + 0x19c);
  cVar4 = (char)*(undefined4 *)(puVar1 + 1) + -1;
  pcStack_20 = thunk_FUN_0040379c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  if (*(short *)(param_1 + 0x202) == 0) {
    piVar2 = *(int **)(param_1 + 500);
    if (piVar2 == (int *)0x0) {
      FUN_0047ede0((uint)*puVar1);
    }
    else {
      puStack_1c = &stack0xfffffffc;
      (**(code **)(*piVar2 + 0x38))(piVar2,CONCAT31((int3)((uint)puVar1 >> 8),cVar4));
      local_9 = 4;
    }
  }
  else {
    puStack_1c = &stack0xfffffffc;
    (**(code **)(param_1 + 0x200))(*(undefined4 *)(param_1 + 0x204),param_1,cVar4,&local_9);
  }
  *in_FS_OFFSET = uStack_24;
  uVar3 = *(undefined4 *)(&DAT_00509520 + (uint)local_9 * 4);
  if (local_9 == 1) {
    **(undefined2 **)(local_8 + 0x19c) = 0x3306;
  }
  *(undefined1 *)(local_8 + 0x197) = 0;
  return uVar3;
}


