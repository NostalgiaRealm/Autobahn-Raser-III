
/* ==== FUN_005b12e3 @ 005b12e3 ==== 
 * signature: undefined __stdcall FUN_005b12e3(void)
 * body: 005b12e3-005b139b
 */

void FUN_005b12e3(void)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  
  if (DAT_007ab178 == 0) {
    FUN_005b0fd0();
  }
  iVar5 = 0;
  for (puVar6 = DAT_007a8a00; (char)*puVar6 != '\0'; puVar6 = (uint *)((int)puVar6 + sVar2 + 1)) {
    if ((char)*puVar6 != '=') {
      iVar5 = iVar5 + 1;
    }
    sVar2 = _strlen((char *)puVar6);
  }
  puVar3 = _malloc(iVar5 * 4 + 4);
  DAT_007a8a38 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = (char)*DAT_007a8a00;
  puVar6 = DAT_007a8a00;
  while (cVar1 != '\0') {
    sVar2 = _strlen((char *)puVar6);
    if ((char)*puVar6 != '=') {
      pvVar4 = _malloc(sVar2 + 1);
      *puVar3 = pvVar4;
      if (pvVar4 == (void *)0x0) {
        __amsg_exit(9);
      }
      FUN_005aeb30((uint *)*puVar3,puVar6);
      puVar3 = puVar3 + 1;
    }
    puVar6 = (uint *)((int)puVar6 + sVar2 + 1);
    cVar1 = (char)*puVar6;
  }
  FUN_005a95cc(DAT_007a8a00);
  DAT_007a8a00 = (uint *)0x0;
  *puVar3 = 0;
  DAT_007ab174 = 1;
  return;
}


