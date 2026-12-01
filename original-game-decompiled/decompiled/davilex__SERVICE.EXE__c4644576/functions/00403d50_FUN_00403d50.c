
/* ==== FUN_00403d50 @ 00403d50 ==== 
 * signature: bool __register FUN_00403d50(void)
 * body: 00403d50-00403d82
 */

bool FUN_00403d50(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_005254a4;
  puVar4 = &DAT_005254a4;
  for (iVar2 = 0xb; iVar1 = DAT_00525038, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_00525038 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


