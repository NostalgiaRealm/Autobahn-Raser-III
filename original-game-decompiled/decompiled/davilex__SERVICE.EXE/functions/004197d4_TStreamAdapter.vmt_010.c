
/* ==== TStreamAdapter.vmt_010 @ 004197d4 ==== 
 * signature: undefined TStreamAdapter.vmt_010(void)
 * body: 004197d4-00419872
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStreamAdapter_vmt_010(void)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int *in_stack_00000008;
  int in_stack_0000000c;
  int *in_stack_00000014;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x4197eb;
  FUN_004063c8(in_stack_00000008);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_34 = thunk_FUN_004036cc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x419815;
  puStack_30 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  iVar1 = FUN_00402804(in_stack_0000000c);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  iVar2 = (**(code **)(**(int **)(in_stack_00000004 + 0xc) + 4))
                    (*(int **)(in_stack_00000004 + 0xc),iVar1,in_stack_0000000c);
  if (in_stack_00000014 != (int *)0x0) {
    *in_stack_00000014 = iVar2;
    in_stack_00000014[1] = iVar2 >> 0x1f;
  }
  (**(code **)(*in_stack_00000008 + 0x10))();
  *in_FS_OFFSET = in_stack_00000008;
  FUN_0040281c(iVar1);
  return;
}


