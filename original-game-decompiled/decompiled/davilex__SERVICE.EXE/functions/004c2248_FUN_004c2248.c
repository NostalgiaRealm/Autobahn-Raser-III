
/* ==== FUN_004c2248 @ 004c2248 ==== 
 * signature: undefined __register FUN_004c2248(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c2248-004c2318
 */

void FUN_004c2248(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_18;
  int local_14;
  int *local_10;
  bool local_9;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_18 = (byte *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x4c2270;
  local_8 = param_1;
  local_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_10,(HKEY)0x80000003);
  cVar1 = FUN_0045c164((int)local_10,0x4c234c,'\0');
  if (cVar1 == '\0') {
    local_9 = false;
  }
  else {
    FUN_0045c544((int)local_10,"ScreenSaveTimeOut",(int *)&local_18);
    cVar1 = FUN_004cc640(local_18,&local_14);
    if (cVar1 != '\0') {
      *local_8 = local_14 / 0x3c;
    }
    FUN_0045c544((int)local_10,"ScreenSaveActive",(int *)&local_18);
    cVar1 = FUN_004cc640(local_18,&local_14);
    if (cVar1 == '\0') {
      local_9 = false;
    }
    else {
      local_9 = local_14 != 0;
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004c2320;
  pcStack_2c = (code *)0x4c2318;
  FUN_00403220(local_10);
  return;
}


