
/* ==== FUN_005b128b @ 005b128b ==== 
 * signature: byte * __stdcall FUN_005b128b(void)
 * body: 005b128b-005b12e2
 */

byte * FUN_005b128b(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_007ab178 == 0) {
    FUN_005b0fd0();
  }
  bVar1 = *DAT_007ac1a4;
  pbVar4 = DAT_007ac1a4;
  if (bVar1 == 0x22) {
    while( true ) {
      pbVar3 = pbVar4;
      bVar1 = pbVar3[1];
      pbVar4 = pbVar3 + 1;
      if ((bVar1 == 0x22) || (bVar1 == 0)) break;
      iVar2 = FUN_005b6cd0(bVar1);
      if (iVar2 != 0) {
        pbVar4 = pbVar3 + 2;
      }
    }
    if (*pbVar4 == 0x22) goto LAB_005b12c8;
  }
  else {
    while (0x20 < bVar1) {
      bVar1 = pbVar4[1];
      pbVar4 = pbVar4 + 1;
    }
  }
  for (; (*pbVar4 != 0 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
LAB_005b12c8:
  }
  return pbVar4;
}


