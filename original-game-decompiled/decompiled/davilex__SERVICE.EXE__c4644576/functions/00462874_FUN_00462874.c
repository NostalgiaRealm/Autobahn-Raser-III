
/* ==== FUN_00462874 @ 00462874 ==== 
 * signature: undefined __register FUN_00462874(int * param_1, char param_2, int param_3, int param_4, DWORD param_5)
 * body: 00462874-0046291a
 */

void FUN_00462874(int *param_1,char param_2,int param_3,int param_4,DWORD param_5)

{
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  DWORD local_18;
  undefined1 local_14;
  byte *local_10;
  undefined4 *local_c;
  undefined1 local_5;
  
  local_10 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  local_5 = 0;
  if (param_2 != '\0') {
    pcStack_38 = (code *)0x462891;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  FUN_00403f70((int *)&local_c,param_3);
  if (local_c == (undefined4 *)0x0) {
    FUN_0040c5ac(param_5,(int *)&local_c);
    if (local_c == (undefined4 *)0x0) {
      uVar1 = 0;
      FUN_004065fc((undefined4 *)PTR_PTR_00524228,(int *)&local_10);
      local_18 = param_5;
      local_14 = 0;
      FUN_0040a7b4((int *)&local_c,local_10,&local_18,uVar1);
    }
  }
  FUN_0040d084(param_1,'\0',local_c,param_4);
  param_1[3] = param_5;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00462922;
  pcStack_3c = (code *)0x46291a;
  FUN_00403efc((int *)&local_10,2);
  return;
}


