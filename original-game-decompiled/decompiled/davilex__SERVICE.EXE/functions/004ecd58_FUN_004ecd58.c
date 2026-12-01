
/* ==== FUN_004ecd58 @ 004ecd58 ==== 
 * signature: undefined FUN_004ecd58(void)
 * body: 004ecd58-004ece46;004ece4e-004eceae;004eceb6-004ecedf
 */

void FUN_004ecd58(int param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  undefined *puStack_18;
  undefined1 uStack_11;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  iStack_8 = 0;
  puStack_28 = &UNK_004ecee0;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x4ecd86;
  iStack_10 = param_1;
  uStack_c = param_3;
  FUN_004ecf08(param_1,param_2,param_3);
  puStack_30 = (undefined1 *)0x4ecd92;
  iVar2 = FUN_00404394("*",param_2);
  if (iVar2 < 1) {
    puStack_30 = (undefined1 *)0x4ecda2;
    iVar2 = FUN_00404394("?",param_2);
    if (iVar2 < 1) {
      uStack_11 = 0;
      goto LAB_004ecdac;
    }
  }
  uStack_11 = 1;
LAB_004ecdac:
  puStack_30 = (undefined1 *)0x4ecdb6;
  cVar1 = FUN_004eb8d0(param_2);
  puStack_30 = (undefined1 *)0x4ecdc2;
  FUN_00403ec8(&iStack_8,(int)param_2);
  puStack_30 = (undefined1 *)0x4ecdca;
  FUN_004ebf44(&iStack_8);
  if (cVar1 == '\0') {
    puStack_30 = (undefined1 *)0x4ecde8;
    FUN_004029a0('\0',(int *)&puStack_18);
    if (*(int *)(iStack_10 + 0xc) != 0) {
      puStack_30 = (undefined1 *)0x4ecdfc;
      FUN_00402910(*(undefined **)(iStack_10 + 0xc));
      puStack_30 = (undefined1 *)0x4ece01;
      FUN_004028d4();
    }
    puStack_34 = &UNK_004ece47;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    puStack_30 = &stack0xfffffffc;
    FUN_004ecc50(uStack_11,(*(byte *)(iStack_10 + 0x71) & 8) != 0);
    *in_FS_OFFSET = uStack_38;
    puStack_30 = (undefined1 *)0x4ecec2;
    if (*(int *)(iStack_10 + 0xc) != 0) {
      puStack_34 = (undefined *)0x4ece41;
      FUN_00402910(puStack_18);
      puStack_34 = (undefined *)0x4ece46;
      FUN_004028d4();
    }
    return;
  }
  if (cVar1 == '\x01') {
    puStack_30 = (undefined1 *)0x4ece58;
    FUN_004029a0('\0',(int *)&puStack_18);
    if (*(int *)(iStack_10 + 0xc) != 0) {
      puStack_30 = (undefined1 *)0x4ece6c;
      FUN_00402910(*(undefined **)(iStack_10 + 0xc));
      puStack_30 = (undefined1 *)0x4ece71;
      FUN_004028d4();
    }
    puStack_34 = &UNK_004eceaf;
    uStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_38;
    puStack_30 = &stack0xfffffffc;
    FUN_004ecc50(uStack_11,0);
    *in_FS_OFFSET = uStack_38;
    puStack_30 = (undefined1 *)0x4ecec2;
    if (*(int *)(iStack_10 + 0xc) != 0) {
      puStack_34 = (undefined *)0x4ecea9;
      FUN_00402910(puStack_18);
      puStack_34 = (undefined *)0x4eceae;
      FUN_004028d4();
    }
    return;
  }
  if (cVar1 == '\x02') {
    puStack_34 = (undefined *)0x4ecec1;
    puStack_30 = &stack0xfffffffc;
    FUN_004ecc50(uStack_11,0);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = &UNK_004ecee7;
  puStack_28 = (undefined *)0x4eced7;
  FUN_00403e30((int *)&puStack_18);
  puStack_28 = (undefined *)0x4ecedf;
  FUN_00403e30(&iStack_8);
  return;
}


