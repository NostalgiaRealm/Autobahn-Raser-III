
/* ==== TAppObj.vmt_038 @ 00495340 ==== 
 * signature: undefined __register TAppObj.vmt_038(int * param_1, char param_2)
 * body: 00495340-00495413
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_038(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  char *pcStackY_13c;
  undefined4 uStackY_130;
  code *pcStackY_12c;
  undefined1 *puStackY_128;
  undefined4 in_stack_fffffedc;
  undefined4 in_stack_fffffee0;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    puStackY_128 = (undefined1 *)0x49535d;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_fffffedc,in_stack_fffffee0);
    local_9 = extraout_DL;
  }
  pcStackY_12c = thunk_FUN_0040391c;
  uStackY_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_130;
  puStackY_128 = &stack0xfffffffc;
  local_8 = param_1;
  FUN_0047a538(param_1,'\0',(int)param_1);
  iVar1 = FUN_00403104(local_8);
  piVar2 = (int *)FUN_0047bfa4(iVar1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_0047c17c(piVar2,iVar1);
  local_8[6] = iVar1;
  if (local_8[6] == 0) {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    pcStackY_13c = "AppObjDesc not found";
    FUN_00404234(&local_10,3);
    FUN_00403ebc(local_10);
  }
  FUN_00494ce8((int *)local_8[6],local_8);
  *in_FS_OFFSET = pcStackY_13c;
  FUN_00403efc(&local_14,2);
  return;
}


