
/* ==== FUN_004ef6a4 @ 004ef6a4 ==== 
 * signature: undefined __register FUN_004ef6a4(int param_1, int param_2, int param_3)
 * body: 004ef6a4-004ef716
 */

void FUN_004ef6a4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)0x4ef6b9;
  local_8 = param_3;
  FUN_00404260(param_3);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(short *)(param_1 + 0x86) == 0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    uVar1 = FUN_004ead64((int *)&DAT_004ea5bc,'\x01',extraout_ECX);
    FUN_0040390c(uVar1);
  }
  else {
    iVar2 = local_8;
    pcStack_14 = (code *)&stack0xfffffffc;
    uVar1 = FUN_004efaa8(param_1,param_2);
    (**(code **)(param_1 + 0x84))(*(undefined4 *)(param_1 + 0x88),param_1,uVar1,iVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004ef71e;
  pcStack_18 = (code *)0x4ef716;
  FUN_00403e30(&local_8);
  return;
}


