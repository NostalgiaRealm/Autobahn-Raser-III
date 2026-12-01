
/* ==== FUN_00500500 @ 00500500 ==== 
 * signature: undefined __register FUN_00500500(undefined4 param_1, char param_2)
 * body: 00500500-005005c4
 */

void FUN_00500500(undefined4 param_1,char param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined *local_18;
  undefined *local_14;
  int *local_10;
  char local_9;
  undefined4 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = (undefined *)0x0;
  local_18 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x50052e;
  local_9 = param_2;
  local_8 = param_1;
  local_10 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',0);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_10,(HKEY)&DAT_80000002);
  cVar2 = FUN_0045c164((int)local_10,0x5005fc,'\x01');
  if (cVar2 != '\0') {
    if (local_9 == '\0') {
      FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&local_14);
      FUN_0045c284(local_10,local_14);
    }
    else {
      FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_14);
      puVar1 = local_14;
      FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&local_18);
      FUN_0045c518((int)local_10,local_18,puVar1);
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_005005cc;
  pcStack_2c = (code *)0x5005c4;
  FUN_00403220(local_10);
  return;
}


