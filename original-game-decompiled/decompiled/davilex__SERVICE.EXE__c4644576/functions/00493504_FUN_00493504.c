
/* ==== FUN_00493504 @ 00493504 ==== 
 * signature: undefined __register FUN_00493504(int * param_1, char param_2, int param_3, byte param_4, undefined1 param_5, undefined4 * param_6, int param_7, undefined4 * param_8, undefined4 * param_9)
 * body: 00493504-00493684;004936ce-004936ee
 */

void FUN_00493504(int *param_1,char param_2,int param_3,byte param_4,undefined1 param_5,
                 undefined4 *param_6,int param_7,undefined4 *param_8,undefined4 *param_9)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_148;
  code *pcStackY_144;
  undefined1 *puStackY_140;
  undefined4 local_13c;
  code *pcStackY_138;
  code *pcStackY_134;
  undefined4 in_stack_fffffed0;
  undefined4 in_stack_fffffed4;
  int local_114;
  byte local_110 [256];
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_114 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_134 = (code *)0x493524;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_fffffed0,in_stack_fffffed4);
    param_3 = extraout_ECX;
    local_9 = extraout_DL;
  }
  pcStackY_134 = (code *)0x493535;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_6);
  pcStackY_138 = thunk_FUN_0040391c;
  local_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_13c;
  puStackY_140 = (undefined1 *)0x49354d;
  pcStackY_134 = (code *)&stack0xfffffffc;
  FUN_00478a98(local_8,'\0',extraout_ECX_00);
  pcStackY_144 = thunk_FUN_00403668;
  uStackY_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_148;
  puStackY_140 = &stack0xfffffffc;
  if ((param_4 != 0) &&
     ((param_4 == 0 || (puStackY_140 = &stack0xfffffffc, param_6 == (undefined4 *)0x0)))) {
    puStackY_140 = &stack0xfffffffc;
    FUN_00403ebc("[aTablename] must be specified or [aFlags] empty");
  }
  if (((param_4 != 0) && (((param_4 & 1) == 0 || ((param_4 & 2) != 0)))) &&
     (((param_4 & 2) == 0 || ((param_4 & 1) != 0)))) {
    FUN_00403ebc("[aFlags] must contain AF_CREATE_TABLE or AF_CREATE_VIEW or empty");
  }
  local_8[2] = param_7;
  *(undefined1 *)(local_8 + 0x11) = param_5;
  *(byte *)((int)local_8 + 0x45) = param_4;
  FUN_00403108(local_10,local_110);
  FUN_004040fc(local_8 + 0xc,local_110);
  FUN_00403f2c(local_8 + 0xf,param_6);
  FUN_00403f2c(local_8 + 7,param_9);
  FUN_00403f2c(local_8 + 8,param_8);
  local_8[0xd] = local_10;
  piVar1 = FUN_004778d8(3,local_10,extraout_ECX_01);
  local_8[10] = (int)piVar1;
  piVar1 = FUN_004778d8(2,local_8,extraout_ECX_02);
  local_8[0xe] = (int)piVar1;
  piVar1 = FUN_004987ac((int *)&PTR_TAppPropLocArray_vmt_000_004913b4,'\x01',5);
  local_8[0xb] = (int)piVar1;
  local_8[9] = -1;
  FUN_00492e7c((int *)local_8[2],local_8);
  *in_FS_OFFSET = uStackY_148;
  *in_FS_OFFSET = local_13c;
  pcStackY_134 = FUN_004936f6;
  pcStackY_138 = (code *)0x4936e6;
  FUN_00403ed8(&local_114);
  pcStackY_138 = (code *)0x4936ee;
  FUN_00403ed8((int *)&param_6);
  return;
}


