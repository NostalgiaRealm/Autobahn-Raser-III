
/* ==== FUN_004f3e54 @ 004f3e54 ==== 
 * signature: undefined __register FUN_004f3e54(int param_1, int * param_2, undefined4 param_3)
 * body: 004f3e54-004f3f1b
 */

void FUN_004f3e54(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined *local_2c [3];
  int *local_20;
  undefined4 local_14;
  int *local_10;
  int local_c;
  
  puStack_3c = &stack0xfffffffc;
  local_2c[0] = (undefined *)0x0;
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x4f3e88;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_004ef49c((int)param_2,0);
  puStack_48 = (undefined1 *)0x4f3e92;
  (**(code **)(*local_10 + 0xc))(local_10,0);
  puStack_48 = (undefined1 *)0x4f3e9c;
  FUN_004029a0('\0',(int *)local_2c);
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = &stack0xfffffffc;
  if (*(int *)(local_c + 0xc) != 0) {
    puStack_48 = &stack0xfffffffc;
    FUN_00402910(*(undefined **)(local_c + 0xc));
    FUN_004028d4();
  }
  uVar2 = 0x20;
  local_20 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',
                                 (undefined *)local_10[3],0x20);
  uVar1 = FUN_0040959c((undefined *)local_10[3]);
  FUN_004ef364((int)local_10,uVar1);
  uVar1 = FUN_00414530(local_20);
  (**(code **)(*local_10 + 0x14))(local_10,uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_4c = FUN_004f3f23;
  uStack_50 = 0x4f3f16;
  FUN_00402910(local_2c[0]);
  uStack_50 = 0x4f3f1b;
  FUN_004028d4();
  return;
}


