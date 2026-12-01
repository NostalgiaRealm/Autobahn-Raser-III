
/* ==== FUN_00497e08 @ 00497e08 ==== 
 * signature: undefined __register FUN_00497e08(int * param_1, undefined4 * param_2)
 * body: 00497e08-00497f3e;00497f6e-00497f9e
 */

void FUN_00497e08(int *param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  int iVar5;
  VARIANT *pVVar6;
  undefined4 *in_FS_OFFSET;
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
  pVVar6 = &local_1c;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)&pVVar6->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar6 = (VARIANT *)((int)&pVVar6->n1 + 4);
  }
  pcStack_40 = (code *)0x497e39;
  local_8 = param_1;
  FUN_00405764(&local_1c);
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_b = '\0';
  local_a = (undefined1)local_8[0xc];
  puStack_4c = (undefined1 *)0x497e5c;
  pcStack_40 = (code *)&stack0xfffffffc;
  cVar1 = (**(code **)(*local_8 + 0x4c))();
  if (cVar1 != '\0') {
    puStack_4c = (undefined1 *)0x497e6b;
    FUN_00498030(local_8,(VARIANT *)&local_2c.n2);
  }
  puStack_4c = (undefined1 *)0x497e73;
  uVar4 = FUN_0040578c((short *)&local_1c);
  if ((char)uVar4 != '\0') {
    puStack_4c = (undefined1 *)0x497e7f;
    local_9 = (**(code **)(*local_8 + 0x4c))();
    if (local_9 != '\0') {
      *(byte *)(local_8 + 0xc) = *(byte *)(local_8 + 0xc) & 0xfd;
    }
    goto LAB_00497f13;
  }
  puStack_4c = (undefined1 *)0x497e9d;
  bVar2 = FUN_004057b0((short *)&local_1c);
  if (!bVar2) {
    puStack_4c = (undefined1 *)0x497ea9;
    uVar3 = FUN_00405788((undefined2 *)&local_1c);
    if (CONCAT22(extraout_var,uVar3) == 0x100) {
      puStack_4c = (undefined1 *)0x497ebb;
      FUN_00405228(&local_30,&local_1c);
      if (local_30 == 0) {
        puStack_4c = (undefined1 *)0x497ec9;
        iVar5 = FUN_00498790((int)local_8);
        if ((*(byte *)(iVar5 + 0x18) & 0x80) != 0) goto LAB_00497ecf;
      }
    }
    puStack_4c = (undefined1 *)0x497f0c;
    local_9 = (**(code **)(*local_8 + 0x34))(local_8,&local_1c);
    local_b = '\x01';
    goto LAB_00497f13;
  }
LAB_00497ecf:
  puStack_4c = (undefined1 *)0x497ed7;
  cVar1 = (**(code **)(*local_8 + 0x4c))();
  if (cVar1 == '\0') {
LAB_00497eeb:
    local_9 = '\x01';
  }
  else {
    puStack_4c = (undefined1 *)0x497ee3;
    cVar1 = (**(code **)(*local_8 + 0x50))();
    if (cVar1 == '\0') goto LAB_00497eeb;
    local_9 = '\0';
  }
  *(byte *)(local_8 + 0xc) = *(byte *)(local_8 + 0xc) & 0xfb;
  puStack_4c = (undefined1 *)0x497eff;
  FUN_0049849c((int)local_8);
LAB_00497f13:
  if ((local_9 != '\0') && (local_b == '\0')) {
    pcStack_50 = thunk_FUN_00403668;
    uStack_54 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_54;
    puStack_4c = &stack0xfffffffc;
    FUN_0047a8f4(local_8);
    *in_FS_OFFSET = uStack_54;
    puStack_4c = (undefined1 *)0x497f76;
    FUN_0047a850(local_8);
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_00497fa6;
  pcStack_44 = (code *)0x497f8b;
  FUN_00403ed8(&local_30);
  pcStack_44 = (code *)0x497f9e;
  FUN_00404910((VARIANTARG *)&local_2c.n2,&DAT_0040111c,2);
  return;
}


