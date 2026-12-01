
/* ==== TTabSheet.set_PageIndex @ 0049c76c ==== 
 * signature: undefined __register TTabSheet.set_PageIndex(int param_1, int param_2)
 * body: 0049c76c-0049c831
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TTabSheet_set_PageIndex(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffc8;
  int *piVar5;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  byte *local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18 = (byte *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_30;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x1f0) != 0) {
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1f0) + 0x238) + 8) + -1;
    puVar1 = &stack0xfffffffc;
    if (iVar4 < param_2) {
      local_10 = 0;
      local_8 = 0;
      piVar5 = &local_14;
      in_stack_ffffffc8 = 1;
      local_14 = param_2;
      local_c = iVar4;
      FUN_00406310((undefined4 *)PTR_FUN_0050a5a0,(int *)&local_18);
      uVar2 = FUN_0040c95c((int)&DAT_00410164,'\x01',local_18,in_stack_ffffffc8,piVar5);
      FUN_0040390c(uVar2);
      puVar1 = puStack_28;
    }
    puStack_28 = puVar1;
    iVar4 = FUN_0049c67c(param_1);
    iVar3 = TTabSheet_get_PageIndex(param_1);
    FUN_00412040(*(int **)(*(int *)(param_1 + 0x1f0) + 0x238),iVar3,param_2);
    puVar1 = puStack_28;
    if (-1 < iVar4) {
      FUN_0049c67c(param_1);
      FUN_0049ceb0(*(int *)(param_1 + 0x1f0),iVar4);
      puVar1 = puStack_28;
    }
  }
  puStack_28 = puVar1;
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_0049c839;
  FUN_00403e30((int *)&local_18);
  return;
}


