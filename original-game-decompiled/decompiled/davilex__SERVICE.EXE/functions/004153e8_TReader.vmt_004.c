
/* ==== TReader.vmt_004 @ 004153e8 ==== 
 * signature: undefined __register TReader.vmt_004(int param_1, char * param_2)
 * body: 004153e8-004154a7;004154ba-004154c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_004(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  code *in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  uint local_10;
  int *local_c;
  int local_8;
  
  puStack_18 = (undefined1 *)0x415401;
  local_8 = param_1;
  iVar1 = FUN_00408f34(param_2,*(char **)(param_1 + 0x60));
  if ((iVar1 == 0) && (in_stack_0000000c._2_2_ != 0)) {
    puStack_18 = (undefined1 *)0x41541c;
    uVar2 = FUN_00416ed4(local_8,extraout_EDX,extraout_ECX);
    uVar3 = extraout_ECX_00;
    if ((char)uVar2 != '\n') {
      *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + -1;
      puStack_18 = (undefined1 *)0x41542e;
      FUN_00417034(local_8,extraout_EDX_00,extraout_ECX_00);
      *(undefined1 *)(local_8 + 0x5c) = 1;
      puStack_18 = (undefined1 *)0x41543a;
      FUN_004152ac();
      uVar3 = extraout_ECX_01;
    }
    puStack_18 = (undefined1 *)0x415446;
    local_c = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',uVar3);
    pcStack_1c = thunk_FUN_004038d4;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004156f0(local_8,&local_10,4);
    (**(code **)*local_c)(local_c,local_10);
    FUN_004156f0(local_8,(undefined4 *)local_c[1],local_10);
    *(undefined1 *)(local_8 + 0x5c) = 1;
    (*in_stack_0000000c)(in_stack_00000010,local_c);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = &DAT_004154af;
    pcStack_1c = (code *)0x4154a7;
    FUN_00403220(local_c);
    return;
  }
  return;
}


