
/* ==== FUN_0044ced0 @ 0044ced0 ==== 
 * signature: undefined __stdcall FUN_0044ced0(void)
 * body: 0044ced0-0044cf59
 */

void FUN_0044ced0(void)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = FUN_004dd120(0x1b);
  while (iVar2 != 0) {
    iVar2 = FUN_004dd120(0x1b);
  }
  while( true ) {
    iVar2 = FUN_004dd120(0x4a);
    if ((iVar2 != 0) || (iVar2 = FUN_004dd120(0x59), iVar2 != 0)) {
      bVar1 = true;
      FUN_0044d280(4);
    }
    iVar2 = FUN_004dd120(0x1b);
    if ((iVar2 != 0) || (iVar2 = FUN_004dd120(0x4e), iVar2 != 0)) break;
    if (bVar1) {
      return;
    }
  }
  iVar2 = FUN_004dd120(0x1b);
  while (iVar2 != 0) {
    iVar2 = FUN_004dd120(0x1b);
  }
  return;
}


