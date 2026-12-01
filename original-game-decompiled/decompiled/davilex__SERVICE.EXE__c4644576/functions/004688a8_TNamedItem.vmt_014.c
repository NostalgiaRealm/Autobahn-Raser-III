
/* ==== TNamedItem.vmt_014 @ 004688a8 ==== 
 * signature: undefined __register TNamedItem.vmt_014(int param_1, undefined4 * param_2)
 * body: 004688a8-00468975
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNamedItem_vmt_014(int param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  int in_stack_fffffed0;
  int iStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int local_118;
  byte local_114 [256];
  undefined4 *local_14;
  undefined1 local_10;
  byte *local_c;
  undefined1 local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_118 = 0;
  pcStack_128 = thunk_FUN_0040391c;
  iStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_12c;
  puVar1 = &stack0xfffffffc;
  if (param_2 != (undefined4 *)0x0) {
    in_stack_fffffed0 = 0x4688db;
    iVar2 = FUN_0040940c((undefined *)param_2,*(undefined **)(param_1 + 0xc));
    puVar1 = puStack_124;
    if (iVar2 != 0) {
      in_stack_fffffed0 = 0x4688ed;
      uVar3 = FUN_00403334(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_004639c0);
      puVar1 = puStack_124;
      if ((char)uVar3 != '\0') {
        in_stack_fffffed0 = 0x4688fb;
        iVar2 = FUN_00468b54(*(int *)(param_1 + 4),(undefined *)param_2);
        puVar1 = puStack_124;
        if (-1 < iVar2) {
          in_stack_fffffed0 = 0;
          local_10 = 0xb;
          local_14 = param_2;
          FUN_00403108(**(int **)(param_1 + 4),local_114);
          local_c = local_114;
          local_8 = 4;
          FUN_004065fc((undefined4 *)PTR_PTR_005244c4,&local_118);
          FUN_00468298(local_118,&local_14,1,in_stack_fffffed0);
          puVar1 = puStack_124;
        }
      }
    }
  }
  puStack_124 = puVar1;
  FUN_00403f2c((int *)(param_1 + 0xc),param_2);
  TCollectionItem_vmt_014(param_1);
  *in_FS_OFFSET = in_stack_fffffed0;
  pcStack_128 = FUN_0046897d;
  iStack_12c = 0x468975;
  FUN_00403ed8(&local_118);
  return;
}


