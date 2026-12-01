
/* ==== TIntegerField.vmt_098 @ 00466cbc ==== 
 * signature: undefined __register TIntegerField.vmt_098(int * param_1, byte * param_2)
 * body: 00466cbc-00466d63
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_098(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  int iVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  byte *local_20;
  int local_1c;
  byte *local_18;
  undefined1 local_14;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_1c = 0;
  local_20 = (byte *)0x0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (param_2 == (byte *)0x0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xb8))();
  }
  else {
    iVar2 = 0x466cf9;
    uVar1 = FUN_00402f44(param_2,&local_8);
    if (local_8 != 0) {
      iVar2 = 0;
      local_14 = 0xb;
      local_18 = param_2;
      FUN_00465418((int)param_1,&local_1c);
      local_10 = local_1c;
      local_c = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a6e0,(int *)&local_20);
      FUN_00463368(local_20,&local_18,1,iVar2);
    }
    (**(code **)(*param_1 + 0x94))(param_1,uVar1,*param_1,iVar2);
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00466d6b;
  pcStack_34 = (code *)0x466d63;
  FUN_00403e54((int *)&local_20,2);
  return;
}


