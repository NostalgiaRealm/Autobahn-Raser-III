
/* ==== FUN_00403168 @ 00403168 ==== 
 * signature: bool __register FUN_00403168(void)
 * body: 00403168-0040319a
 */

bool FUN_00403168(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_0040e49c;
  puVar4 = &DAT_0040e49c;
  for (iVar2 = 0xb; iVar1 = DAT_0040e030, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_0040e030 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


