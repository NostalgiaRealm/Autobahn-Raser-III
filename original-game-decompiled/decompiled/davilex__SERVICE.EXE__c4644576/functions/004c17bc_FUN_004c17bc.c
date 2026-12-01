
/* ==== FUN_004c17bc @ 004c17bc ==== 
 * signature: undefined __register FUN_004c17bc(int * param_1, char param_2)
 * body: 004c17bc-004c182a
 */

void FUN_004c17bc(int *param_1,char param_2)

{
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  local_10 = (undefined4 *)0x0;
  local_9 = 0;
  if (param_2 != '\0') {
    pcStack_24 = (code *)0x4c17d3;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,0,in_stack_ffffffe0,in_stack_ffffffe4);
    local_9 = extraout_DL;
  }
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  FUN_004c18d0(param_1,(int *)&local_10);
  FUN_00403f2c(local_8 + 2,local_10);
  FUN_00414b64(local_8,'\0',(undefined *)local_8[2],0xffff);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004c1832;
  pcStack_28 = (code *)0x4c182a;
  FUN_00403ed8((int *)&local_10);
  return;
}


