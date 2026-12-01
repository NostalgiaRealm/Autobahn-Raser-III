
/* ==== FUN_004ab978 @ 004ab978 ==== 
 * signature: undefined __register FUN_004ab978(int param_1)
 * body: 004ab978-004abb17;004abb3c-004abc0a;004abc12-004abc3a
 */

void FUN_004ab978(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  char cVar3;
  undefined4 uStackY_244;
  code *pcStackY_240;
  undefined4 uStack_238;
  code *pcStack_234;
  undefined1 *puStack_230;
  undefined4 uStack_22c;
  code *pcStack_228;
  code *pcStack_224;
  uint *local_21c;
  byte local_218;
  undefined1 local_217 [255];
  byte local_118 [256];
  int local_18;
  char local_13;
  char local_12;
  char local_11;
  int *local_10;
  byte *local_c;
  int local_8;
  
  pcStack_224 = (code *)&stack0xfffffffc;
  local_21c = (uint *)0x0;
  local_c = (byte *)0x0;
  local_18 = 0;
  cVar3 = '\x01';
  pcStack_228 = thunk_FUN_004038d4;
  uStack_22c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_22c;
  puStack_230 = (undefined1 *)0x4ab9b4;
  local_8 = param_1;
  FUN_004a7fc4(*(int **)(param_1 + 8),(byte *)"Content-Type",(int *)&local_c);
  puStack_230 = (undefined1 *)0x4ab9c4;
  FUN_004a8824(&DAT_004abc68,local_c,&local_18);
  puStack_230 = (undefined1 *)0x4ab9d7;
  FUN_004a7fc4(*(int **)(local_8 + 8),(byte *)"Content-Transfer-Encoding",(int *)&local_c);
  puStack_230 = (undefined1 *)0x4ab9e8;
  (**(code **)(**(int **)(*(int *)(local_8 + 0x10) + 0x130) + 0x40))();
  puStack_230 = (undefined1 *)0x4ab9f6;
  FUN_00408ea8(local_c,(int *)&local_21c);
  puStack_230 = (undefined1 *)0x4aba06;
  FUN_004041bc(local_21c,(uint *)"quoted-printable");
  puStack_230 = (undefined1 *)0x4aba18;
  local_11 = cVar3;
  FUN_00408ea8(local_c,(int *)&local_21c);
  puStack_230 = (undefined1 *)0x4aba28;
  FUN_004041bc(local_21c,(uint *)"base64");
  uVar2 = extraout_ECX;
  local_12 = cVar3;
  if (local_11 != '\0') {
    *(undefined1 *)(*(int *)(local_8 + 0x10) + 0x129) = 1;
  }
  while (cVar3 == '\0') {
    puStack_230 = (undefined1 *)0x4aba53;
    FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_c);
    uVar2 = extraout_ECX_00;
    if (*(char *)(*(int *)(local_8 + 4) + 0x1e) == '\0') {
      piVar1 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
      puStack_230 = (undefined1 *)0x4aba73;
      (**(code **)(*piVar1 + 0x34))(piVar1,local_c);
      uVar2 = extraout_ECX_01;
    }
    cVar3 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
  }
  if (local_11 != '\0') {
    puStack_230 = (undefined1 *)0x4aba95;
    local_10 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',uVar2);
    pcStack_234 = thunk_FUN_004038d4;
    uStack_238 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_238;
    pcStackY_240 = (code *)0x4abac2;
    puStack_230 = &stack0xfffffffc;
    piVar1 = FUN_004a5f88((int *)&DAT_004a581c,'\x01',(int)local_10,
                          *(int *)(*(int *)(local_8 + 0x10) + 0x130));
    *(int **)(local_8 + 0x18) = piVar1;
    pcStackY_240 = thunk_FUN_004038d4;
    uStackY_244 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_244;
    FUN_004a66c8(*(int *)(local_8 + 0x18));
    FUN_00414524(local_10,0);
    piVar1 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
    (**(code **)(*piVar1 + 0x5c))(piVar1,local_10);
    *in_FS_OFFSET = uStackY_244;
    pcStackY_240 = (code *)0x4abb17;
    FUN_00403220(*(int **)(local_8 + 0x18));
    return;
  }
  if (local_12 != '\0') {
    puStack_230 = (undefined1 *)0x4abb52;
    local_10 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',uVar2);
    pcStack_234 = thunk_FUN_004038d4;
    uStack_238 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_238;
    puStack_230 = &stack0xfffffffc;
    do {
      FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_21c);
      FUN_00404088(local_118,local_21c,0xff);
      local_13 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
      if ((local_13 == '\0') && (local_118[0] != 0)) {
        FUN_004a5924(local_118,&local_218,0xff);
        (**(code **)(*local_10 + 8))(local_10,local_217,local_218);
      }
    } while (local_13 == '\0');
    FUN_00414524(local_10,0);
    piVar1 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
    (**(code **)(*piVar1 + 0x5c))(piVar1,local_10);
    *in_FS_OFFSET = uStack_238;
    puStack_230 = (undefined1 *)0x4abc12;
    pcStack_234 = (code *)0x4abc0a;
    FUN_00403220(local_10);
    return;
  }
  *in_FS_OFFSET = uStack_22c;
  pcStack_224 = FUN_004abc42;
  pcStack_228 = (code *)0x4abc2a;
  FUN_00403e30((int *)&local_21c);
  pcStack_228 = (code *)0x4abc32;
  FUN_00403e30(&local_18);
  pcStack_228 = (code *)0x4abc3a;
  FUN_00403e30((int *)&local_c);
  return;
}


