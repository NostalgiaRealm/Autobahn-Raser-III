
/* ==== TUnknownApplication.vmt_038 @ 004ef8b8 ==== 
 * signature: undefined TUnknownApplication.vmt_038(void)
 * body: 004ef8b8-004ef91d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TUnknownApplication_vmt_038(int *param_1,char param_2)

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
    pcStackY_24 = (code *)0x4ef8cf;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffe0,in_stack_ffffffe4);
    uVar1 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  piStack_8 = param_1;
  TDaviApplication_vmt_038(param_1,'\0',uVar1);
  FUN_004065fc((undefined4 *)FUN_004ef8a8,&iStack_10);
  FUN_004908c8((int *)piStack_8[8],iStack_10);
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004ef925;
  pcStackY_28 = (code *)0x4ef91d;
  FUN_00403ed8(&iStack_10);
  return;
}


