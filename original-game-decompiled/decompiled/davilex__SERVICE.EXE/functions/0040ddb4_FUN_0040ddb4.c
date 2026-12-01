
/* ==== FUN_0040ddb4 @ 0040ddb4 ==== 
 * signature: uint __register FUN_0040ddb4(void)
 * body: 0040ddb4-0040de16
 */

uint FUN_0040ddb4(void)

{
  bool bVar1;
  uint *hResData;
  uint uVar2;
  uint uVar3;
  
  hResData = FUN_0040dd34();
  uVar2 = FUN_0040dcb8(hResData);
  uVar3 = FUN_0040dcc8(hResData);
  if ((((uVar2 == DAT_00507340) && (uVar3 == DAT_0050734c)) ||
      ((uVar2 == DAT_00507344 && (uVar3 == DAT_00507350)))) ||
     ((uVar2 == DAT_00507348 && (uVar3 == DAT_00507354)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  FreeResource(hResData);
  if (!bVar1) {
    FUN_0040dce0();
  }
  return uVar2;
}


