
/* ==== FUN_004de404 @ 004de404 ==== 
 * signature: undefined __register FUN_004de404(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004de404-004de4d7
 */

void FUN_004de404(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_1c;
  byte *local_18;
  int local_14;
  int *local_10;
  bool local_9;
  int *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_1c = (byte *)0x0;
  local_18 = (byte *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_2c = (code *)0x4de42f;
  local_8 = param_1;
  local_10 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_10,-0x7ffffffd);
  cVar1 = FUN_0045f0f8((int)local_10,0x4de510,'\0');
  if (cVar1 == '\0') {
    local_9 = false;
  }
  else {
    FUN_0045f5b8((int)local_10,"ScreenSaveTimeOut",(int *)&local_18);
    cVar1 = FUN_004ce3e4(local_18,&local_14);
    if (cVar1 != '\0') {
      *local_8 = local_14 / 0x3c;
    }
    FUN_0045f5b8((int)local_10,"ScreenSaveActive",(int *)&local_1c);
    cVar1 = FUN_004ce3e4(local_1c,&local_14);
    if (cVar1 == '\0') {
      local_9 = false;
    }
    else {
      local_9 = local_14 != 0;
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004de4df;
  pcStack_30 = (code *)0x4de4d7;
  FUN_004031bc(local_10);
  return;
}


