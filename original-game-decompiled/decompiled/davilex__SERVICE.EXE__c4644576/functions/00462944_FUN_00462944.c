
/* ==== FUN_00462944 @ 00462944 ==== 
 * signature: undefined __register FUN_00462944(int * param_1, char param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined4 * param_6, DWORD param_7)
 * body: 00462944-004629b5
 */

void FUN_00462944(int *param_1,char param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 undefined4 *param_6,DWORD param_7)

{
  undefined4 *extraout_ECX;
  int *in_FS_OFFSET;
  code *pcStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  int local_8;
  
  local_8 = 0;
  if (param_2 != '\0') {
    puStack_28 = (undefined1 *)0x462958;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_0040391c;
  pcStack_30 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_30;
  puStack_28 = &stack0xfffffffc;
  FUN_00462824(param_3,&local_8);
  FUN_00462874(param_1,'\0',local_8,param_4,param_7);
  FUN_00403f2c(param_1 + 4,param_6);
  FUN_00403f2c(param_1 + 5,param_5);
  *in_FS_OFFSET = param_4;
  pcStack_30 = FUN_004629bd;
  FUN_00403ed8(&local_8);
  return;
}


