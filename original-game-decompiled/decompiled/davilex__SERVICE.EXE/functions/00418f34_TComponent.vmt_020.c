
/* ==== TComponent.vmt_020 @ 00418f34 ==== 
 * signature: undefined __register TComponent.vmt_020(int param_1, int param_2, char * param_3, char * param_4)
 * body: 00418f34-00418fd6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_020(int param_1,int param_2,char *param_3,char *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffcc;
  char **ppcVar4;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  char *local_10;
  undefined1 local_c;
  char *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  puVar1 = &stack0xfffffffc;
  local_8 = param_3;
  if (param_2 != 0) {
    iVar2 = FUN_00408f34(param_3,param_4);
    puVar1 = puStack_24;
    if (iVar2 != 0) {
      iVar2 = FUN_00419000(param_1,param_4);
      puVar1 = puStack_24;
      if (iVar2 != 0) {
        local_10 = param_4;
        local_c = 0xb;
        ppcVar4 = &local_10;
        in_stack_ffffffcc = 0;
        FUN_00406310((undefined4 *)PTR_PTR_0050a834,(int *)&local_14);
        uVar3 = FUN_0040c95c((int)&DAT_00410274,'\x01',local_14,in_stack_ffffffcc,ppcVar4);
        FUN_0040390c(uVar3);
        puVar1 = puStack_24;
      }
    }
  }
  puStack_24 = puVar1;
  if (((*(byte *)(param_1 + 0x20) & 0x10) != 0) && (*(int *)(param_1 + 4) != 0)) {
    (**(code **)(**(int **)(param_1 + 4) + 0x20))(*(int **)(param_1 + 4),param_2,local_8,param_4);
  }
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_00418fde;
  FUN_00403e30((int *)&local_14);
  return;
}


