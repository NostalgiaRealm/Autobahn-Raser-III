
/* ==== FUN_00402158 @ 00402158 ==== 
 * signature: undefined4 __register FUN_00402158(int param_1)
 * body: 00402158-004022e9;004022f1-004022f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00402158(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0040e42c = 0;
  if ((DAT_0040e428 == '\0') && (cVar2 = FUN_004018fc(), cVar2 == '\0')) {
    DAT_0040e42c = 8;
    return 8;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0040e42c = 9;
    goto LAB_004022c1;
  }
  _DAT_0040e41c = _DAT_0040e41c + -1;
  _DAT_0040e420 = _DAT_0040e420 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0040e42c = 10;
      goto LAB_004022c1;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0040e42c = 10;
      goto LAB_004022c1;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401aa0((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar6 + uVar5);
  if (puVar3 == DAT_0040e484) {
    DAT_0040e484 = (uint *)((int)DAT_0040e484 - uVar5);
    DAT_0040e480 = DAT_0040e480 + uVar5;
    if (0x3c00 < DAT_0040e480) {
      FUN_00401d78();
    }
    FUN_00402dd0();
    return 0;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0040e42c = 0xb;
      goto LAB_004022c1;
    }
    uVar5 = uVar5 + puVar3[2];
    FUN_00401aa0((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0040e42c = 0xb;
      goto LAB_004022c1;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401cf0(puVar6,uVar5);
LAB_004022c1:
  uVar4 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e041 != '\0') {
    uStack_20 = 0x4022e9;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return uVar4;
}


