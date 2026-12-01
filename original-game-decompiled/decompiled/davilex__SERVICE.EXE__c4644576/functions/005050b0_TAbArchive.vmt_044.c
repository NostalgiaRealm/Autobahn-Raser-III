
/* ==== TAbArchive.vmt_044 @ 005050b0 ==== 
 * signature: undefined __register TAbArchive.vmt_044(int * param_1, char param_2, undefined4 * param_3, ushort param_4)
 * body: 005050b0-00505175
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_044(int *param_1,char param_2,undefined4 *param_3,ushort param_4)

{
  int *piVar1;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined *local_10;
  char *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_c = (char *)0x0;
  local_10 = (undefined *)0x0;
  if (param_2 != '\0') {
    pcStack_30 = (code *)0x5050c8;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  pcStack_30 = (code *)0x5050da;
  local_8 = param_3;
  FUN_00404328((int)param_3);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  FUN_0040318c(param_1,'\0',extraout_ECX_00);
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  piVar1 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',(undefined *)local_8,
                        param_4);
  param_1[0x10] = (int)piVar1;
  param_1[0xc] = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 1;
  FUN_00403f2c(param_1 + 1,local_8);
  param_1[0x21] = (int)param_1;
  param_1[0x20] = *(int *)(*param_1 + 0x30);
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(ushort *)(param_1 + 0xd) = param_4;
  FUN_00402b88(0,(int *)&local_10);
  FUN_00409bb4(local_10,(int *)&local_c);
  FUN_00506660((int)param_1,local_c);
  FUN_00505f20((int)param_1,extraout_EDX,extraout_ECX_01);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0050517d;
  pcStack_34 = (code *)0x505175;
  FUN_00403efc((int *)&local_10,3);
  return;
}


