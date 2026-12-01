
/* ==== FUN_004ad748 @ 004ad748 ==== 
 * signature: undefined __register FUN_004ad748(int param_1)
 * body: 004ad748-004ad8fa
 */

void FUN_004ad748(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  undefined *local_11c;
  undefined *local_118;
  byte local_114 [256];
  int local_14;
  undefined *local_10;
  int local_c;
  int local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  local_14 = 0;
  local_118 = (undefined *)0x0;
  local_11c = (undefined *)0x0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  local_c = *(int *)(param_1 + 4);
  local_8 = param_1;
  FUN_00402d60(local_114,&DAT_004ad908);
  iVar1 = FUN_004a7bec(*(int *)(local_c + 0x134),0);
  FUN_00402d08(local_114,(byte *)(iVar1 + 0x108));
  FUN_00402d08(local_114,&DAT_004ad918);
  FUN_00404050(&local_14,local_114);
  iVar1 = FUN_004a7bec(*(int *)(local_c + 0x134),0);
  FUN_00404050((int *)&local_11c,(byte *)(iVar1 + 8));
  FUN_0040988c(local_11c,(int *)&local_118);
  FUN_0040416c((int *)&local_10,3);
  FUN_004ae08c(local_8,local_10);
  iVar1 = FUN_004a7bec(*(int *)(local_c + 0x134),0);
  FUN_004040f8((int *)&local_10,(undefined4 *)"Content-Transfer-Encoding: ",
               *(undefined4 **)(PTR_PTR_0050a9e0 + (uint)*(byte *)(iVar1 + 0x208) * 4));
  FUN_004ae08c(local_8,local_10);
  iVar1 = FUN_004a7bec(*(int *)(local_c + 0x134),0);
  FUN_00404050((int *)&local_118,(byte *)(iVar1 + 8));
  FUN_0040988c(local_118,&local_14);
  FUN_0040416c((int *)&local_10,3);
  FUN_004ae08c(local_8,local_10);
  FUN_004ae08c(local_8,(undefined *)0x0);
  iVar1 = FUN_004a7bec(*(int *)(local_c + 0x134),0);
  FUN_004aca78(local_8,iVar1);
  *in_FS_OFFSET = &DAT_004ad92c;
  FUN_00403e54((int *)&local_11c,2);
  FUN_00403e54(&local_14,2);
  return;
}


