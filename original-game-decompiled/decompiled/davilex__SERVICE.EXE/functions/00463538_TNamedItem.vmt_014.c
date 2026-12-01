
/* ==== TNamedItem.vmt_014 @ 00463538 ==== 
 * signature: undefined __register TNamedItem.vmt_014(int param_1, undefined4 * param_2)
 * body: 00463538-00463605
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
  byte *local_118;
  byte local_114 [256];
  undefined4 *local_14;
  undefined1 local_10;
  byte *local_c;
  undefined1 local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_118 = (byte *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  iStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_12c;
  puVar1 = &stack0xfffffffc;
  if (param_2 != (undefined4 *)0x0) {
    in_stack_fffffed0 = 0x46356b;
    iVar2 = FUN_00409028((undefined *)param_2,*(undefined **)(param_1 + 0xc));
    puVar1 = puStack_124;
    if (iVar2 != 0) {
      in_stack_fffffed0 = 0x46357d;
      uVar3 = FUN_00403398(*(int **)(param_1 + 4),(int)FUN_0045f6cc);
      puVar1 = puStack_124;
      if ((char)uVar3 != '\0') {
        in_stack_fffffed0 = 0x46358b;
        iVar2 = FUN_004637d0(*(int *)(param_1 + 4),(undefined *)param_2);
        puVar1 = puStack_124;
        if (-1 < iVar2) {
          in_stack_fffffed0 = 0;
          local_10 = 0xb;
          local_14 = param_2;
          FUN_00403168(**(int **)(param_1 + 4),local_114);
          local_c = local_114;
          local_8 = 4;
          FUN_00406310((undefined4 *)PTR_PTR_0050a834,(int *)&local_118);
          FUN_00463368(local_118,&local_14,1,in_stack_fffffed0);
          puVar1 = puStack_124;
        }
      }
    }
  }
  puStack_124 = puVar1;
  FUN_00403e84((int *)(param_1 + 0xc),param_2);
  TCollectionItem_vmt_014(param_1);
  *in_FS_OFFSET = in_stack_fffffed0;
  pcStack_128 = FUN_0046360d;
  iStack_12c = 0x463605;
  FUN_00403e30((int *)&local_118);
  return;
}


