
/* ==== FUN_00401fd0 @ 00401fd0 ==== 
 * signature: uint * __register FUN_00401fd0(int param_1)
 * body: 00401fd0-00402143;0040214b-00402154
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00401fd0(int param_1)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  
  if ((DAT_0040e428 == '\0') && (cVar2 = FUN_004018fc(), cVar2 == '\0')) {
    return (uint *)0x0;
  }
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  puVar4 = DAT_0040e484;
  uVar5 = param_1 + 7U & 0xfffffffc;
  if ((int)uVar5 < 0xc) {
    uVar5 = 0xc;
  }
  if ((int)uVar5 < 0x1001) {
    uVar3 = uVar5;
    if ((int)uVar5 < 0) {
      uVar3 = uVar5 + 3;
    }
    puVar1 = *(uint **)(DAT_0040e488 + -0xc + ((int)uVar3 >> 2) * 4);
    if (puVar1 != (uint *)0x0) {
      *(uint *)((int)puVar1 + uVar5) = *(uint *)((int)puVar1 + uVar5) & 0xfffffffe;
      puVar4 = (uint *)puVar1[1];
      if (puVar1 == puVar4) {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(undefined4 *)(DAT_0040e488 + -0xc + ((int)uVar3 >> 2) * 4) = 0;
      }
      else {
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 3;
        }
        *(uint **)(DAT_0040e488 + -0xc + ((int)uVar3 >> 2) * 4) = puVar4;
        uVar3 = *puVar1;
        *(uint **)(uVar3 + 4) = puVar4;
        *puVar4 = uVar3;
      }
      *puVar1 = puVar1[2] | 2;
      _DAT_0040e41c = _DAT_0040e41c + 1;
      _DAT_0040e420 = _DAT_0040e420 + (uVar5 - 4);
      FUN_00402dd0();
      return puVar1 + 1;
    }
  }
  if ((int)uVar5 <= DAT_0040e480) {
    DAT_0040e480 = DAT_0040e480 - uVar5;
    if (DAT_0040e480 < 0xc) {
      uVar5 = uVar5 + DAT_0040e480;
      DAT_0040e480 = 0;
    }
    DAT_0040e484 = (uint *)((int)DAT_0040e484 + uVar5);
    *puVar4 = uVar5 | 2;
    _DAT_0040e41c = _DAT_0040e41c + 1;
    _DAT_0040e420 = _DAT_0040e420 + (uVar5 - 4);
    FUN_00402dd0();
    return puVar4 + 1;
  }
  FUN_00401edc(uVar5);
  puVar4 = (uint *)0x0;
  *in_FS_OFFSET = uStack_24;
  if (DAT_0040e041 != '\0') {
    uStack_24 = 0x402143;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return puVar4;
}


