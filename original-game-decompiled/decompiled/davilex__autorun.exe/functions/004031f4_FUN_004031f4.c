
/* ==== FUN_004031f4 @ 004031f4 ==== 
 * signature: bool __register FUN_004031f4(void)
 * body: 004031f4-00403226
 */

bool FUN_004031f4(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_0041149c;
  puVar4 = &DAT_0041149c;
  for (iVar2 = 0xb; iVar1 = DAT_00411030, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_00411030 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


