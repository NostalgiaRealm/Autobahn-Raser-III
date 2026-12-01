
/* ==== FUN_00403cb0 @ 00403cb0 ==== 
 * signature: bool __register FUN_00403cb0(void)
 * body: 00403cb0-00403ce2
 */

bool FUN_00403cb0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_0050b4a4;
  puVar4 = &DAT_0050b4a4;
  for (iVar2 = 0xb; iVar1 = DAT_0050b038, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_0050b038 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


