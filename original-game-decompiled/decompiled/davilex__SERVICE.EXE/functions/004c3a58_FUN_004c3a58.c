
/* ==== FUN_004c3a58 @ 004c3a58 ==== 
 * signature: undefined __register FUN_004c3a58(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c3a58-004c3acf
 */

void FUN_004c3a58(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)0x4c3a6d;
  local_8 = param_1;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000000);
  cVar1 = FUN_0045c164((int)local_c,0x4c3ae4,'\0');
  if (cVar1 == '\0') {
    FUN_00406310(&PTR_DAT_004c3a50,local_8);
  }
  else {
    FUN_0045c544((int)local_c,(undefined *)0x0,local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004c3ad7;
  pcStack_14 = (code *)0x4c3acf;
  FUN_00403220(local_c);
  return;
}


