
/* ==== FUN_004a9f64 @ 004a9f64 ==== 
 * signature: undefined FUN_004a9f64(void)
 * body: 004a9f64-004aa03a;004aa04d-004aa053
 */

void FUN_004a9f64(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  
  bVar5 = 0;
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x130);
  puStack_20 = (undefined1 *)0x4a9f89;
  (**(code **)(*piVar3 + 0x34))
            (piVar3,"The following error has been occured while processing the message:");
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x130);
  puStack_20 = (undefined1 *)0x4a9f9d;
  (**(code **)(*piVar3 + 0x34))(piVar3,param_2);
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x130);
  puStack_20 = (undefined1 *)0x4a9fb3;
  (**(code **)(*piVar3 + 0x34))(piVar3,"The original message will be stored as an attachment");
  puStack_20 = (undefined1 *)0x4a9fbf;
  piVar1 = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',extraout_ECX);
  puStack_24 = &UNK_004aa03b;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  FUN_004a78b8((int)piVar1,&UNK_004aa0e0);
  *(undefined1 *)(piVar1 + 0x82) = 0;
  piVar3 = (int *)&UNK_004aa0f0;
  piVar4 = piVar1 + 0x42;
  for (iVar2 = 3; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
    piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
  }
  *(short *)piVar4 = (short)*piVar3;
  *(undefined *)((int)piVar4 + (uint)bVar5 * -4 + 2) =
       *(undefined *)((int)piVar3 + (uint)bVar5 * -4 + 2);
  FUN_00414524(*(int **)(param_1 + 4),0);
  FUN_004149f0((undefined4 *)piVar1[1],*(int **)(param_1 + 4));
  FUN_004a7eac(*(int *)(*(int *)(param_1 + 0x10) + 0x134),piVar1);
  *in_FS_OFFSET = uStack_28;
  return;
}


