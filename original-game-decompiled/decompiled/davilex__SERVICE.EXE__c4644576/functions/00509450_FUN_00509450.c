
/* ==== FUN_00509450 @ 00509450 ==== 
 * signature: undefined __register FUN_00509450(int param_1, int param_2, int param_3)
 * body: 00509450-005094c2
 */

void FUN_00509450(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)0x509465;
  local_8 = param_3;
  FUN_00404328(param_3);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (*(short *)(param_1 + 0xba) == 0) {
    pcStack_14 = (code *)&stack0xfffffffc;
    uVar1 = FUN_00502e08((int *)&DAT_00502660,'\x01',extraout_ECX);
    FUN_00403954(uVar1);
  }
  else {
    iVar2 = local_8;
    pcStack_14 = (code *)&stack0xfffffffc;
    uVar1 = FUN_00509c4c(param_1,param_2);
    (**(code **)(param_1 + 0xb8))(*(undefined4 *)(param_1 + 0xbc),param_1,uVar1,iVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_005094ca;
  pcStack_18 = (code *)0x5094c2;
  FUN_00403ed8(&local_8);
  return;
}


