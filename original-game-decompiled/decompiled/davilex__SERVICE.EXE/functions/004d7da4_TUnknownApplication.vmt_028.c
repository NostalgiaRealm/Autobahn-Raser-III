
/* ==== TUnknownApplication.vmt_028 @ 004d7da4 ==== 
 * signature: undefined TUnknownApplication.vmt_028(void)
 * body: 004d7da4-004d7e09
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TUnknownApplication_vmt_028(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  uVar1 = 0;
  iStack_10 = 0;
  uStack_9 = 0;
  if (param_2 != '\0') {
    pcStackY_24 = (code *)0x4d7dbb;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,0,in_stack_ffffffe0,in_stack_ffffffe4);
    uVar1 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  pcStackY_28 = thunk_FUN_004038d4;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  piStack_8 = param_1;
  TDaviApplication_vmt_028(param_1,'\0',uVar1);
  FUN_00406310(&PTR_DAT_004d7d94,&iStack_10);
  FUN_00487434((int *)piStack_8[8],iStack_10);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004d7e11;
  pcStackY_28 = (code *)0x4d7e09;
  FUN_00403e30(&iStack_10);
  return;
}


