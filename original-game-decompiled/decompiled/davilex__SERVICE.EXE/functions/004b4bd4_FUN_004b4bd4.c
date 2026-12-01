
/* ==== FUN_004b4bd4 @ 004b4bd4 ==== 
 * signature: undefined __register FUN_004b4bd4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b4bd4-004b4c67;004b4c6f-004b4c72
 */

void FUN_004b4bd4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  int *local_c;
  int *local_8;
  
  local_8 = param_1;
  if (*(int *)PTR_DAT_0050aa78 == 2) {
    puStack_10 = (undefined1 *)0x4b4bf4;
    FUN_00406310(&PTR_DAT_004b4bcc,param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x4b4c02;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  cVar1 = FUN_0045c164((int)local_c,0x4b4c7c,'\0');
  if (cVar1 == '\0') {
    FUN_00403ec8(local_8,0x4b4cc4);
  }
  else {
    FUN_0045c544((int)local_c,"productname",local_8);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = (undefined1 *)0x4b4c6f;
  pcStack_14 = (code *)0x4b4c67;
  FUN_00403220(local_c);
  return;
}


