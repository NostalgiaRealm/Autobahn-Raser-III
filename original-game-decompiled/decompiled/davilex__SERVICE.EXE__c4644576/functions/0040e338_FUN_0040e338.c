
/* ==== FUN_0040e338 @ 0040e338 ==== 
 * signature: uint __register FUN_0040e338(void)
 * body: 0040e338-0040e39a
 */

uint FUN_0040e338(void)

{
  bool bVar1;
  uint *hResData;
  uint uVar2;
  uint uVar3;
  
  hResData = FUN_0040e2b8();
  uVar2 = FUN_0040e23c(hResData);
  uVar3 = FUN_0040e24c(hResData);
  if ((((uVar2 == DAT_00520350) && (uVar3 == DAT_0052035c)) ||
      ((uVar2 == DAT_00520354 && (uVar3 == DAT_00520360)))) ||
     ((uVar2 == DAT_00520358 && (uVar3 == DAT_00520364)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  FreeResource(hResData);
  if (!bVar1) {
    FUN_0040e264();
  }
  return uVar2;
}


