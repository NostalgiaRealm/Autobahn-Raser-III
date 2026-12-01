
/* ==== FUN_0048de70 @ 0048de70 ==== 
 * signature: undefined __register FUN_0048de70(int * param_1, undefined4 * param_2)
 * body: 0048de70-0048dfad;0048dfdd-0048e00d
 */

void FUN_0048de70(int *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 extraout_var;
  int iVar4;
  VARIANT *pVVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  int local_30;
  _union_2683 local_2c;
  VARIANT local_1c;
  char local_b;
  undefined1 local_a;
  char local_9;
  int *local_8;
  
  local_30 = 0;
  local_2c._0_4_ = 0;
  local_2c.decVal.Hi32 = 0;
  local_2c._8_4_ = 0;
  local_2c._12_4_ = 0;
  pVVar5 = &local_1c;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)&pVVar5->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar5 = (VARIANT *)((int)&pVVar5->n1 + 4);
  }
  pcStack_40 = (code *)0x48dea1;
  local_8 = param_1;
  FUN_0040562c(&local_1c);
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_b = '\0';
  local_a = (undefined1)local_8[0xb];
  puStack_4c = (undefined1 *)0x48dec4;
  pcStack_40 = (code *)&stack0xfffffffc;
  cVar1 = (**(code **)(*local_8 + 0x4c))();
  if (cVar1 != '\0') {
    puStack_4c = (undefined1 *)0x48ded3;
    FUN_0048e0a0(local_8,(VARIANT *)&local_2c.n2);
  }
  puStack_4c = (undefined1 *)0x48dedb;
  uVar3 = FUN_00405654((short *)&local_1c);
  bVar6 = (char)uVar3 == '\0';
  if (!bVar6) {
    puStack_4c = (undefined1 *)0x48dee7;
    local_9 = (**(code **)(*local_8 + 0x4c))();
    if (local_9 != '\0') {
      *(byte *)(local_8 + 0xb) = *(byte *)(local_8 + 0xb) & 0xfd;
    }
    goto LAB_0048df82;
  }
  puStack_4c = (undefined1 *)0x48df0e;
  FUN_00405514(&local_1c,(VARIANTARG *)PTR_DAT_0050a504);
  if (!bVar6) {
    puStack_4c = (undefined1 *)0x48df18;
    uVar2 = FUN_00405650((undefined2 *)&local_1c);
    if (CONCAT22(extraout_var,uVar2) == 0x100) {
      puStack_4c = (undefined1 *)0x48df2a;
      FUN_004050d4(&local_30,&local_1c);
      if (local_30 == 0) {
        puStack_4c = (undefined1 *)0x48df38;
        iVar4 = FUN_0048e788((int)local_8);
        if ((*(byte *)(iVar4 + 0x18) & 0x80) != 0) goto LAB_0048df3e;
      }
    }
    puStack_4c = (undefined1 *)0x48df7b;
    local_9 = (**(code **)(*local_8 + 0x34))(local_8,&local_1c);
    local_b = '\x01';
    goto LAB_0048df82;
  }
LAB_0048df3e:
  puStack_4c = (undefined1 *)0x48df46;
  cVar1 = (**(code **)(*local_8 + 0x4c))();
  if (cVar1 == '\0') {
LAB_0048df5a:
    local_9 = '\x01';
  }
  else {
    puStack_4c = (undefined1 *)0x48df52;
    cVar1 = (**(code **)(*local_8 + 0x50))();
    if (cVar1 == '\0') goto LAB_0048df5a;
    local_9 = '\0';
  }
  *(byte *)(local_8 + 0xb) = *(byte *)(local_8 + 0xb) & 0xfb;
  puStack_4c = (undefined1 *)0x48df6e;
  FUN_0048e494((int)local_8);
LAB_0048df82:
  if ((local_9 != '\0') && (local_b == '\0')) {
    pcStack_50 = thunk_FUN_004036cc;
    uStack_54 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_54;
    puStack_4c = &stack0xfffffffc;
    FUN_00473610(local_8);
    *in_FS_OFFSET = uStack_54;
    puStack_4c = (undefined1 *)0x48dfe5;
    FUN_0047356c(local_8);
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_0048e015;
  pcStack_44 = (code *)0x48dffa;
  FUN_00403e30(&local_30);
  pcStack_44 = (code *)0x48e00d;
  FUN_004047c8((VARIANTARG *)&local_2c.n2,&DAT_00401144,2);
  return;
}


