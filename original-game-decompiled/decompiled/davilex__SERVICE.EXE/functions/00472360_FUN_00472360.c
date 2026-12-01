
/* ==== FUN_00472360 @ 00472360 ==== 
 * signature: undefined __register FUN_00472360(int * param_1, char param_2, int param_3, int param_4, DWORD param_5)
 * body: 00472360-00472406
 */

void FUN_00472360(int *param_1,char param_2,int param_3,int param_4,DWORD param_5)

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
    pcStack_38 = (code *)0x47237d;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  FUN_00403ec8((int *)&local_c,param_3);
  if (local_c == (undefined4 *)0x0) {
    FUN_0040c128(param_5,(int *)&local_c);
    if (local_c == (undefined4 *)0x0) {
      uVar1 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a588,(int *)&local_10);
      local_18 = param_5;
      local_14 = 0;
      FUN_0040a2d0((int *)&local_c,local_10,&local_18,uVar1);
    }
  }
  FUN_0040caec(param_1,'\0',local_c,param_4);
  param_1[3] = param_5;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0047240e;
  pcStack_3c = (code *)0x472406;
  FUN_00403e54((int *)&local_10,2);
  return;
}


