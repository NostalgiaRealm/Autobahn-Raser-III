
/* ==== FUN_00414a20 @ 00414a20 ==== 
 * signature: undefined __cdecl FUN_00414a20(char * param_1)
 * body: 00414a20-00414c8d
 */

/* WARNING: Removing unreachable block (ram,0x00414b56) */

void __cdecl FUN_00414a20(char *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  ulonglong uVar10;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 local_40 [4];
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bae18;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004a0bc0(&local_68);
  local_4 = 0;
  uVar1 = (&DAT_0062c958)[(int)param_1 * 0xe];
  fVar9 = FUN_004aa1d0(0x76d660);
  *(float *)(&DAT_0062c978 + (int)param_1 * 0x38) =
       (float)(fVar9 + (float10)*(float *)(&DAT_0062c978 + (int)param_1 * 0x38));
  FUN_004149e0(param_1);
  uVar2 = FUN_004231d0(uVar1);
  uVar10 = FUN_00423310(uVar1);
  if ((((char)uVar10 != '\0') || ((char)uVar2 != '\0')) && (DAT_005e87a4 == -1)) {
    DAT_005e87a4 = *(int *)(uVar1 * 0xf0 + 0x30 + DAT_00770c00);
    *(int *)(uVar1 * 0xf0 + 0x30 + DAT_00770c00) = DAT_005e87a8;
    goto LAB_00414c6b;
  }
  if (((*(int *)(uVar1 * 0xf0 + 0x30 + DAT_00770c00) != DAT_005e87a8) || ((char)uVar2 != '\0')) ||
     ((char)uVar10 != '\0')) goto LAB_00414c6b;
  iVar3 = FUN_004a1630(&DAT_0075690c,DAT_005e87a8);
  local_64 = *(undefined4 *)(iVar3 + 4);
  local_60 = *(undefined4 *)(iVar3 + 8);
  local_5c = *(undefined4 *)(iVar3 + 0xc);
  local_58 = *(undefined4 *)(iVar3 + 0x10);
  local_54 = *(undefined4 *)(iVar3 + 0x14);
  FUN_00409410(local_50,(void *)(iVar3 + 0x18),0,0xffffffff);
  uVar2 = *(uint *)(iVar3 + 0x30);
  if (local_40 == (undefined1 *)(iVar3 + 0x28)) {
    FUN_0040f850(local_40,uVar2,0xffffffff);
    FUN_0040f850(local_40,0,0);
  }
  else {
    if (uVar2 != 0) {
      puVar4 = *(undefined1 **)(iVar3 + 0x2c);
      if (puVar4 == (undefined1 *)0x0) {
        puVar4 = &DAT_005c9368;
      }
      if ((byte)puVar4[-1] < 0xfe) {
        FUN_00402930(local_40,'\x01');
        local_3c = *(undefined4 **)(iVar3 + 0x2c);
        if (local_3c == (undefined4 *)0x0) {
          local_3c = (undefined4 *)&DAT_005c9368;
        }
        local_38 = *(undefined4 *)(iVar3 + 0x30);
        local_34 = *(undefined4 *)(iVar3 + 0x34);
        *(char *)((int)local_3c + -1) = *(char *)((int)local_3c + -1) + '\x01';
        goto LAB_00414c08;
      }
    }
    uVar5 = FUN_00402a40(local_40,uVar2,'\x01');
    if ((char)uVar5 != '\0') {
      puVar7 = *(undefined4 **)(iVar3 + 0x2c);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)&DAT_005c9368;
      }
      puVar8 = local_3c;
      for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_00402a20(local_40,uVar2);
    }
  }
LAB_00414c08:
  local_30 = *(undefined4 *)(iVar3 + 0x38);
  local_2c = *(undefined4 *)(iVar3 + 0x3c);
  local_28 = *(undefined4 *)(iVar3 + 0x40);
  local_24 = *(undefined4 *)(iVar3 + 0x44);
  local_20 = *(undefined4 *)(iVar3 + 0x48);
  local_1c = *(undefined4 *)(iVar3 + 0x4c);
  local_18 = *(undefined4 *)(iVar3 + 0x50);
  local_14 = *(undefined4 *)(iVar3 + 0x54);
  local_10 = *(undefined4 *)(iVar3 + 0x58);
  FUN_004a1050((int)&local_68);
  *(int *)(uVar1 * 0xf0 + 0x30 + DAT_00770c00) = DAT_005e87a4;
  DAT_005e87a4 = -1;
LAB_00414c6b:
  local_4 = 0xffffffff;
  FUN_004a0c40(&local_68);
  ExceptionList = local_c;
  return;
}


