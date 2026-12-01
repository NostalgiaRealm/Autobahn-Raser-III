
/* ==== FUN_004ad540 @ 004ad540 ==== 
 * signature: undefined __register FUN_004ad540(int param_1)
 * body: 004ad540-004ad652
 */

void FUN_004ad540(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_10 = *(int *)(param_1 + 4);
  local_8 = param_1;
  if (*(char *)(local_10 + 0x129) == '\0') {
    pcStack_2c = (code *)0x4ad57f;
    puStack_20 = &stack0xfffffffc;
    FUN_004ae08c(param_1,"Content-Type: text/plain; charset=\"us-ascii\"");
    if (*(char *)(local_8 + 0x14) == '\0') {
      pcStack_2c = (code *)0x4ad5a4;
      FUN_004ae08c(local_8,"Content-Transfer-Encoding: 7bit");
    }
    else {
      pcStack_2c = (code *)0x4ad595;
      FUN_004ae08c(local_8,"Content-Transfer-Encoding: quoted-printable");
    }
  }
  else {
    pcStack_2c = (code *)0x4ad5b3;
    FUN_004ae08c(param_1,"Content-Type: text/plain; charset=\"iso-8859-1\"");
    pcStack_2c = (code *)0x4ad5c0;
    FUN_004ae08c(local_8,"Content-Transfer-Encoding: quoted-printable");
  }
  pcStack_2c = (code *)0x4ad5ca;
  FUN_004ae08c(local_8,(undefined *)0x0);
  pcStack_2c = (code *)0x4ad5d6;
  uVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  *(undefined4 *)(local_8 + 0xc) = uVar1;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004ac754(local_8,local_8,extraout_ECX_00);
  iVar2 = (**(code **)(**(int **)(local_8 + 0xc) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_c = 0;
    do {
      (**(code **)(**(int **)(local_8 + 0xc) + 0xc))(*(int **)(local_8 + 0xc),local_c,&local_18);
      FUN_004ae08c(local_8,local_18);
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004ad65a;
  pcStack_30 = (code *)0x4ad652;
  FUN_00403220(*(int **)(local_8 + 0xc));
  return;
}


