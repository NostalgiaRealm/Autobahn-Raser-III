
/* ==== FUN_00417a14 @ 00417a14 ==== 
 * signature: undefined __register FUN_00417a14(int param_1, int * param_2, undefined4 param_3)
 * body: 00417a14-00417ae1
 */

void FUN_00417a14(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_c = *(undefined4 *)(param_1 + 0x20);
  local_10 = *(undefined4 *)(param_1 + 0x28);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) | 4;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar2 = FUN_004179c4((char *)param_2[2],param_2,param_3,(int)&stack0xfffffffc);
    *(int *)(local_8 + 0x20) = iVar2;
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  if (*(short *)(local_8 + 0x42) != 0) {
    if (*(int **)(local_8 + 0x20) != (int *)0x0) {
      uVar3 = FUN_00403334(*(int **)(local_8 + 0x20),(int)&PTR_TPersistent_vmt_000_004115a0);
      if ((char)uVar3 == '\0') goto LAB_00417ab3;
    }
    local_14 = *(undefined4 *)(local_8 + 0x20);
    (**(code **)(local_8 + 0x40))
              (*(undefined4 *)(local_8 + 0x44),local_8,param_2,local_8 + 0x28,&local_14,param_2[2]);
    *(undefined4 *)(local_8 + 0x20) = local_14;
  }
LAB_00417ab3:
  (**(code **)(*param_2 + 0x24))(param_2,local_8);
  *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) & 0xfffb;
  *in_FS_OFFSET = uStack_28;
  *(undefined4 *)(local_8 + 0x20) = local_c;
  *(undefined4 *)(local_8 + 0x28) = local_10;
  return;
}


