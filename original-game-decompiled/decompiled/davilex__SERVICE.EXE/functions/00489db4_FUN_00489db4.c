
/* ==== FUN_00489db4 @ 00489db4 ==== 
 * signature: undefined FUN_00489db4(void)
 * body: 00489db4-00489db7
 */

void FUN_00489db4(int *param_1,char param_2,int param_3,undefined1 param_4,undefined1 param_5,
                 undefined4 *param_6,int param_7,undefined4 *param_8,undefined4 *param_9)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_12c;
  code *pcStackY_128;
  code *pcStackY_124;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  byte abStack_110 [256];
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  *param_1 = *param_1 - (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  uStack_9 = 0;
  if (param_2 != '\0') {
    pcStackY_124 = (code *)0x489dcd;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffee0,in_stack_fffffee4);
    param_3 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  pcStackY_124 = (code *)0x489dde;
  iStack_10 = param_3;
  piStack_8 = param_1;
  FUN_00404260((int)param_6);
  pcStackY_128 = thunk_FUN_004038d4;
  uStackY_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_12c;
  pcStackY_124 = (code *)&stack0xfffffffc;
  FUN_0046f174(piStack_8,'\0',extraout_ECX_00);
  piStack_8[2] = param_7;
  *(undefined1 *)(piStack_8 + 0x11) = param_5;
  *(undefined1 *)((int)piStack_8 + 0x45) = param_4;
  FUN_00403168(iStack_10,abStack_110);
  FUN_00404050(piStack_8 + 0xc,abStack_110);
  FUN_00403e84(piStack_8 + 0xf,param_6);
  FUN_00403e84(piStack_8 + 7,param_9);
  FUN_00403e84(piStack_8 + 8,param_8);
  piStack_8[0xd] = iStack_10;
  piVar1 = FUN_0046fabc(3,piStack_8,extraout_ECX_01);
  piStack_8[10] = (int)piVar1;
  piVar1 = FUN_0046fabc(2,piStack_8,extraout_ECX_02);
  piStack_8[0xe] = (int)piVar1;
  piVar1 = FUN_0048e7a4((int *)&PTR_TAppPropLocArray_vmt_000_00487ef0,'\x01',5);
  piStack_8[0xb] = (int)piVar1;
  piStack_8[9] = -1;
  FUN_00489900((int *)piStack_8[2],piStack_8);
  *in_FS_OFFSET = uStackY_12c;
  pcStackY_124 = FUN_00489ecf;
  pcStackY_128 = (code *)0x489ec7;
  FUN_00403e30((int *)&param_6);
  return;
}


