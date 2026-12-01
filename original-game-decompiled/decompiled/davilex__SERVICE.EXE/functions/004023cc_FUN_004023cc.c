
/* ==== FUN_004023cc @ 004023cc ==== 
 * signature: undefined4 __register FUN_004023cc(int param_1)
 * body: 004023cc-0040255d;00402565-0040256d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004023cc(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0050b434 = 0;
  if ((DAT_0050b430 == '\0') && (cVar2 = FUN_00401b70(), cVar2 == '\0')) {
    DAT_0050b434 = 8;
    return 8;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0050b049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_0050b434 = 9;
    goto LAB_00402535;
  }
  _DAT_0050b424 = _DAT_0050b424 + -1;
  _DAT_0050b428 = _DAT_0050b428 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0050b434 = 10;
      goto LAB_00402535;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_0050b434 = 10;
      goto LAB_00402535;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401d14((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar6 + uVar5);
  if (puVar3 == DAT_0050b48c) {
    DAT_0050b48c = (uint *)((int)DAT_0050b48c - uVar5);
    DAT_0050b488 = DAT_0050b488 + uVar5;
    if (0x3c00 < DAT_0050b488) {
      FUN_00401fec();
    }
    FUN_004039ac();
    return 0;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0050b434 = 0xb;
      goto LAB_00402535;
    }
    uVar5 = uVar5 + puVar3[2];
    FUN_00401d14((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0050b434 = 0xb;
      goto LAB_00402535;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401f64(puVar6,uVar5);
LAB_00402535:
  uVar4 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0050b049 != '\0') {
    uStack_20 = 0x40255d;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  return uVar4;
}


