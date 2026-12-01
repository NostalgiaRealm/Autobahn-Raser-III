
/* ==== FUN_004c41bc @ 004c41bc ==== 
 * signature: undefined __register FUN_004c41bc(int param_1)
 * body: 004c41bc-004c4367;004c438c-004c445a;004c4462-004c448f
 */

void FUN_004c41bc(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  char cVar3;
  undefined4 uStackY_24c;
  code *pcStackY_248;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined1 *puStack_238;
  undefined4 uStack_234;
  code *pcStack_230;
  code *pcStack_22c;
  undefined4 *local_224;
  uint *local_220;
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
  
  pcStack_22c = (code *)&stack0xfffffffc;
  local_224 = (undefined4 *)0x0;
  local_220 = (uint *)0x0;
  local_21c = (uint *)0x0;
  local_c = (byte *)0x0;
  local_18 = 0;
  cVar3 = '\x01';
  pcStack_230 = thunk_FUN_0040391c;
  uStack_234 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_234;
  puStack_238 = (undefined1 *)0x4c4204;
  local_8 = param_1;
  FUN_004c0ea8(*(int **)(param_1 + 8),(byte *)"Content-Type",(int *)&local_c);
  puStack_238 = (undefined1 *)0x4c4214;
  FUN_004bdf14(&DAT_004c44bc,local_c,&local_18);
  puStack_238 = (undefined1 *)0x4c4227;
  FUN_004c0ea8(*(int **)(local_8 + 8),(byte *)"Content-Transfer-Encoding",(int *)&local_c);
  puStack_238 = (undefined1 *)0x4c4238;
  (**(code **)(**(int **)(*(int *)(local_8 + 0x10) + 0x130) + 0x40))();
  puStack_238 = (undefined1 *)0x4c4246;
  FUN_00409268(local_c,(int *)&local_21c);
  puStack_238 = (undefined1 *)0x4c4256;
  FUN_00404284(local_21c,(uint *)"quoted-printable");
  puStack_238 = (undefined1 *)0x4c4268;
  local_11 = cVar3;
  FUN_00409268(local_c,(int *)&local_220);
  puStack_238 = (undefined1 *)0x4c4278;
  FUN_00404284(local_220,(uint *)"base64");
  uVar2 = extraout_ECX;
  local_12 = cVar3;
  if (local_11 != '\0') {
    *(undefined1 *)(*(int *)(local_8 + 0x10) + 0x129) = 1;
  }
  while (cVar3 == '\0') {
    puStack_238 = (undefined1 *)0x4c42a3;
    FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_c);
    uVar2 = extraout_ECX_00;
    if (*(char *)(*(int *)(local_8 + 4) + 0x1e) == '\0') {
      piVar1 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
      puStack_238 = (undefined1 *)0x4c42c3;
      (**(code **)(*piVar1 + 0x34))(piVar1,local_c);
      uVar2 = extraout_ECX_01;
    }
    cVar3 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
  }
  if (local_11 != '\0') {
    puStack_238 = (undefined1 *)0x4c42e5;
    local_10 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar2);
    pcStack_23c = thunk_FUN_0040391c;
    uStack_240 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_240;
    pcStackY_248 = (code *)0x4c4312;
    puStack_238 = &stack0xfffffffc;
    piVar1 = FUN_004bed68((int *)&DAT_004be5fc,'\x01',(int)local_10,
                          *(int *)(*(int *)(local_8 + 0x10) + 0x130));
    *(int **)(local_8 + 0x18) = piVar1;
    pcStackY_248 = thunk_FUN_0040391c;
    uStackY_24c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_24c;
    FUN_004bf4f8(*(int *)(local_8 + 0x18));
    FUN_004148ec(local_10,0);
    piVar1 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
    (**(code **)(*piVar1 + 0x5c))(piVar1,local_10);
    *in_FS_OFFSET = uStackY_24c;
    pcStackY_248 = (code *)0x4c4367;
    FUN_004031bc(*(int **)(local_8 + 0x18));
    return;
  }
  if (local_12 != '\0') {
    puStack_238 = (undefined1 *)0x4c43a2;
    local_10 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',uVar2);
    pcStack_23c = thunk_FUN_0040391c;
    uStack_240 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_240;
    puStack_238 = &stack0xfffffffc;
    do {
      FUN_004c1adc(*(int **)(local_8 + 4),(int *)&local_224);
      FUN_00404150(local_118,local_224,0xff);
      local_13 = *(char *)(*(int *)(local_8 + 4) + 0x1e);
      if ((local_13 == '\0') && (local_118[0] != 0)) {
        FUN_004be704(local_118,&local_218,0xff);
        (**(code **)(*local_10 + 8))(local_10,local_217,local_218);
      }
    } while (local_13 == '\0');
    FUN_004148ec(local_10,0);
    piVar1 = *(int **)(*(int *)(local_8 + 0x10) + 0x130);
    (**(code **)(*piVar1 + 0x5c))(piVar1,local_10);
    *in_FS_OFFSET = uStack_240;
    puStack_238 = (undefined1 *)0x4c4462;
    pcStack_23c = (code *)0x4c445a;
    FUN_004031bc(local_10);
    return;
  }
  *in_FS_OFFSET = uStack_234;
  pcStack_22c = FUN_004c4497;
  pcStack_230 = (code *)0x4c447f;
  FUN_00403efc((int *)&local_224,3);
  pcStack_230 = (code *)0x4c4487;
  FUN_00403ed8(&local_18);
  pcStack_230 = (code *)0x4c448f;
  FUN_00403ed8((int *)&local_c);
  return;
}


