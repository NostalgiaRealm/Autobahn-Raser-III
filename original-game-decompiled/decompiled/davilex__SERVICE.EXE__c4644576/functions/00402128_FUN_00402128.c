
/* ==== FUN_00402128 @ 00402128 ==== 
 * signature: uint * __register FUN_00402128(uint param_1)
 * body: 00402128-0040221b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00402128(uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  while ((puVar1 = DAT_00525484, puVar2 = DAT_0052547c, (int)DAT_0052547c[2] < (int)param_1 &&
         (uVar4 = DAT_00525484[2], puVar2 = DAT_00525484, (int)uVar4 < (int)param_1))) {
    DAT_00525484[2] = param_1;
    puVar2 = puVar1;
    do {
      puVar2 = (uint *)puVar2[1];
    } while ((int)puVar2[2] < (int)param_1);
    DAT_00525484[2] = uVar4;
    puVar1 = puVar2;
    if ((puVar2 != DAT_00525484) ||
       (((int)param_1 < 0x1001 &&
        (puVar2 = (uint *)FUN_004020fc(param_1), puVar1 = DAT_00525484, puVar2 != (uint *)0x0))))
    break;
    uVar3 = FUN_0040209c(param_1);
    puVar2 = DAT_0052548c;
    if ((char)uVar3 == '\0') {
      return (uint *)0x0;
    }
    if ((int)param_1 <= DAT_00525488) {
      DAT_00525488 = DAT_00525488 - param_1;
      if (DAT_00525488 < 0xc) {
        param_1 = param_1 + DAT_00525488;
        DAT_00525488 = 0;
      }
      DAT_0052548c = (uint *)((int)DAT_0052548c + param_1);
      *puVar2 = param_1 | 2;
      _DAT_00525424 = _DAT_00525424 + 1;
      _DAT_00525428 = _DAT_00525428 + (param_1 - 4);
      return puVar2 + 1;
    }
  }
  DAT_00525484 = puVar1;
  FUN_00401cec((int *)puVar2);
  uVar4 = puVar2[2];
  if ((int)(uVar4 - param_1) < 0xc) {
    if (puVar2 == DAT_00525484) {
      DAT_00525484 = (uint *)puVar2[1];
    }
    *(uint *)((int)puVar2 + uVar4) = *(uint *)((int)puVar2 + uVar4) & 0xfffffffe;
  }
  else {
    FUN_00401f3c((uint *)((int)puVar2 + param_1),uVar4 - param_1);
    uVar4 = param_1;
  }
  *puVar2 = uVar4 | 2;
  _DAT_00525424 = _DAT_00525424 + 1;
  _DAT_00525428 = _DAT_00525428 + (uVar4 - 4);
  return puVar2 + 1;
}


