
/* ==== FUN_0050ddcc @ 0050ddcc ==== 
 * signature: undefined __register FUN_0050ddcc(int param_1, int * param_2, undefined4 param_3)
 * body: 0050ddcc-0050deca
 */

void FUN_0050ddcc(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  ushort uVar2;
  undefined4 uStack_140;
  code *pcStack_13c;
  code *pcStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  undefined *local_124;
  undefined *local_120;
  char local_11c [256];
  undefined *local_1c;
  int *local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;
  
  puStack_12c = &stack0xfffffffc;
  local_124 = (undefined *)0x0;
  local_120 = (undefined *)0x0;
  local_1c = (undefined *)0x0;
  pcStack_130 = thunk_FUN_0040391c;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcStack_138 = (code *)0x50de0b;
  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_00402978('\0',(int *)&local_1c);
  pcStack_13c = thunk_FUN_0040391c;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  pcStack_138 = (code *)&stack0xfffffffc;
  if (*(int *)(param_1 + 0xc) != 0) {
    pcStack_138 = (code *)&stack0xfffffffc;
    FUN_004028e8(*(undefined **)(param_1 + 0xc));
    FUN_004028ac();
  }
  FUN_0040a0d8(local_11c,(undefined *)local_10[5]);
  OemToCharA(local_11c,local_11c);
  uVar2 = 0x20;
  FUN_0040a258(local_11c,(int *)&local_120);
  local_18 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_120,uVar2);
  FUN_0040a258(local_11c,(int *)&local_124);
  uVar1 = FUN_00409980(local_124);
  (**(code **)(*local_10 + 0x28))(local_10,uVar1);
  uVar1 = FUN_004148f8(local_18);
  (**(code **)(*local_10 + 0x3c))(local_10,uVar1);
  *in_FS_OFFSET = uStack_140;
  pcStack_138 = FUN_0050ded2;
  pcStack_13c = (code *)0x50dec5;
  FUN_004028e8(local_1c);
  pcStack_13c = (code *)0x50deca;
  FUN_004028ac();
  return;
}


