
/* ==== TDatabase.vmt_030 @ 0048ab3c ==== 
 * signature: undefined __register TDatabase.vmt_030(int * param_1)
 * body: 0048ab3c-0048ad7c;0048adb1-0048adcc;0048adf4-0048ae1e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatabase_vmt_030(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_FS_OFFSET;
  int iStack_9c;
  code *pcStack_98;
  undefined1 *puStack_94;
  int iStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  code *pcStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  code *pcStack_74;
  code *pcStack_70;
  int local_60;
  int local_5c [2];
  char local_54 [40];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_18;
  undefined1 local_11;
  undefined *local_10;
  int local_c;
  int *local_8;
  
  pcStack_70 = (code *)&stack0xfffffffc;
  local_60 = 0;
  local_5c[0] = 0;
  local_c = 0;
  local_10 = (undefined *)0x0;
  pcStack_74 = thunk_FUN_0040391c;
  iStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_78;
  local_8 = param_1;
  if (param_1[0x1c] == 0) {
    puStack_7c = (undefined1 *)0x48ab79;
    FUN_0048a174((int)param_1);
    puStack_7c = (undefined1 *)0x48ab83;
    FUN_0048a1d4(local_8,'\x01');
    if (*(char *)((int)local_8 + 0x69) != '\0') {
      puStack_7c = (undefined1 *)0x48ab94;
      bVar3 = FUN_0048ab14(local_8);
      if (bVar3) goto LAB_0048adf4;
    }
    puStack_7c = (undefined1 *)0x48aba7;
    FUN_00488cec(local_8[0x1e]);
    pcStack_80 = thunk_FUN_0040391c;
    iStack_84 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_84;
    puStack_88 = (undefined1 *)0x48abc0;
    puStack_7c = &stack0xfffffffc;
    local_11 = FUN_00489448(local_8[0x1e]);
    pcStack_8c = thunk_FUN_0040391c;
    iStack_90 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_90;
    puStack_94 = (undefined1 *)0x48abdc;
    puStack_88 = &stack0xfffffffc;
    FUN_0048a7c8((int)local_8,(int *)&local_10);
    pcStack_98 = thunk_FUN_00403668;
    iStack_9c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_9c;
    puStack_94 = &stack0xfffffffc;
    if ((local_8[0x23] == 0) &&
       (puStack_94 = &stack0xfffffffc, uVar4 = FUN_004870f0(local_8[0x22]), (char)uVar4 != '\0')) {
      FUN_00403ed8(&local_c);
    }
    else {
      FUN_00486f78((undefined *)local_8[0x22],&local_c);
    }
    FUN_0048a4a4(local_8,local_5c);
    if (local_5c[0] == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
      local_2a = 4;
      local_2c = 0;
      FUN_0040a050(local_54,"MTS CONTEXT OBJECT");
    }
    FUN_00486f78(local_10,&local_60);
    iVar2 = local_c;
    iVar1 = *(int *)(&DAT_00522628 + (uint)*(byte *)((int)local_8 + 0x6a) * 4);
    uVar5 = thunk_FUN_004816f8(local_c);
    FUN_00487318(uVar5);
    if (local_c == 0) {
      FUN_0048aec8((int)local_8,(undefined *)local_8[0x22]);
    }
    FUN_0048716c(local_8[0x1c],0x40005,0xffffffff);
    FUN_0048716c(local_8[0x1c],0x40004,0xffffffff);
    FUN_0048716c(local_8[0x1c],0x4040011,0xffffffff);
    FUN_0048a430((int)local_8);
    FUN_0048a54c((int)local_8);
    if (*(char *)((int)local_8 + 0x66) != '\0') {
      FUN_00488e94(local_8[0x1e],(*(byte *)(local_8 + 8) & 0x10) != 0);
    }
    FUN_0048b084(local_8);
    FUN_00487ee0(local_8[0x1e]);
    *in_FS_OFFSET = iVar2;
    *in_FS_OFFSET = iVar1;
    FUN_004894a0(local_8[0x1e],local_11);
    return;
  }
LAB_0048adf4:
  *in_FS_OFFSET = iStack_78;
  pcStack_70 = FUN_0048ae26;
  pcStack_74 = (code *)0x48ae09;
  FUN_00403ed8(&local_60);
  pcStack_74 = (code *)0x48ae11;
  FUN_00406654(local_5c);
  pcStack_74 = (code *)0x48ae1e;
  FUN_00403efc((int *)&local_10,2);
  return;
}


