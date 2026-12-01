
/* ==== TReader.vmt_008 @ 004156bc ==== 
 * signature: undefined __register TReader.vmt_008(int param_1, char * param_2)
 * body: 004156bc-0041577b;0041578e-00415794
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_008(int param_1,char *param_2)

{
  undefined4 uVar1;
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
  
  puStack_18 = (undefined1 *)0x4156d5;
  local_8 = param_1;
  uVar1 = FUN_00409348(param_2,*(char **)(param_1 + 0x70));
  if (((char)uVar1 != '\0') && (in_stack_0000000c._2_2_ != 0)) {
    puStack_18 = (undefined1 *)0x4156f0;
    uVar2 = FUN_00417208(local_8,extraout_EDX,extraout_ECX);
    uVar3 = extraout_ECX_00;
    if ((char)uVar2 != '\n') {
      *(int *)(local_8 + 0x10) = *(int *)(local_8 + 0x10) + -1;
      puStack_18 = (undefined1 *)0x415702;
      FUN_00417368(local_8,extraout_EDX_00,extraout_ECX_00);
      *(undefined1 *)(local_8 + 0x74) = 1;
      puStack_18 = (undefined1 *)0x41570e;
      FUN_004155f8();
      uVar3 = extraout_ECX_01;
    }
    puStack_18 = (undefined1 *)0x41571a;
    local_c = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar3);
    pcStack_1c = thunk_FUN_0040391c;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_00415a64(local_8,&local_10,4);
    (**(code **)*local_c)(local_c,local_10);
    FUN_00415a64(local_8,(undefined4 *)local_c[1],local_10);
    *(undefined1 *)(local_8 + 0x74) = 1;
    (*in_stack_0000000c)(in_stack_00000010,local_c);
    *in_FS_OFFSET = uStack_20;
    puStack_18 = &DAT_00415783;
    pcStack_1c = (code *)0x41577b;
    FUN_004031bc(local_c);
    return;
  }
  return;
}


