
/* ==== FUN_004023a4 @ 004023a4 ==== 
 * signature: undefined4 __register FUN_004023a4(int param_1)
 * body: 004023a4-00402535;0040253d-00402545
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004023a4(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_00525434 = 0;
  if ((DAT_00525430 == '\0') && (cVar2 = FUN_00401b48(), cVar2 == '\0')) {
    DAT_00525434 = 8;
    return 8;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00525049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  puVar6 = (uint *)(param_1 + -4);
  uVar5 = *puVar6;
  if ((uVar5 & 2) == 0) {
    DAT_00525434 = 9;
    goto LAB_0040250d;
  }
  _DAT_00525424 = _DAT_00525424 + -1;
  _DAT_00525428 = _DAT_00525428 - ((uVar5 & 0x7ffffffc) - 4);
  if ((uVar5 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_00525434 = 10;
      goto LAB_0040250d;
    }
    puVar6 = (uint *)((int)puVar6 - uVar1);
    if (uVar1 != puVar6[2]) {
      DAT_00525434 = 10;
      goto LAB_0040250d;
    }
    uVar5 = uVar5 + uVar1;
    FUN_00401cec((int *)puVar6);
  }
  uVar5 = uVar5 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar6 + uVar5);
  if (puVar3 == DAT_0052548c) {
    DAT_0052548c = (uint *)((int)DAT_0052548c - uVar5);
    DAT_00525488 = DAT_00525488 + uVar5;
    if (0x3c00 < DAT_00525488) {
      FUN_00401fc4();
    }
    FUN_004039f4();
    return 0;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_00525434 = 0xb;
      goto LAB_0040250d;
    }
    uVar5 = uVar5 + puVar3[2];
    FUN_00401cec((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_00525434 = 0xb;
      goto LAB_0040250d;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401f3c(puVar6,uVar5);
LAB_0040250d:
  uVar4 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_00525049 != '\0') {
    uStack_20 = 0x402535;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  return uVar4;
}


