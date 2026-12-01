
/* ==== TAppObj.vmt_028 @ 0048b69c ==== 
 * signature: undefined __register TAppObj.vmt_028(int * param_1, char param_2)
 * body: 0048b69c-0048b76d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_028(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_12c;
  code *pcStackY_128;
  code *pcStackY_124;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  byte local_110 [256];
  int local_10;
  undefined1 local_9;
  int *local_8;
  
  local_10 = 0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStackY_124 = (code *)0x48b6b6;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,0,in_stack_fffffee0,in_stack_fffffee4);
    local_9 = extraout_DL;
  }
  pcStackY_128 = thunk_FUN_004038d4;
  uStackY_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_12c;
  pcStackY_124 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  FUN_0047325c(param_1,'\0',(int)param_1);
  iVar1 = FUN_00403164(local_8);
  piVar2 = (int *)FUN_00474c30();
  iVar1 = FUN_00474da8(piVar2,iVar1);
  local_8[6] = iVar1;
  if (local_8[6] == 0) {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,(byte *)"\t.Create: ");
    FUN_00402d08(local_110,&DAT_0048b7a0);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  FUN_0048b078((int *)local_8[6],local_8);
  *in_FS_OFFSET = uStackY_12c;
  pcStackY_124 = FUN_0048b775;
  pcStackY_128 = (code *)0x48b76d;
  FUN_00403e30(&local_10);
  return;
}


