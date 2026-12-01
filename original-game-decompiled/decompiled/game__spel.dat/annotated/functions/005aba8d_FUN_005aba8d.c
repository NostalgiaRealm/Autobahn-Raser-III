
/* ==== FUN_005aba8d @ 005aba8d ==== 
 * signature: uint * __stdcall FUN_005aba8d(void)
 * body: 005aba8d-005abb45
 */

uint * FUN_005aba8d(void)

{
  bool bVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
  bVar1 = true;
  if (DAT_006230e4 == (uint *)0x0) {
    DAT_006230e4 = _malloc(0x351);
  }
  *(undefined1 *)DAT_006230e4 = 0;
  FUN_005abc61(DAT_006230e4,3);
  ppuVar3 = &PTR_DAT_006230f0;
  do {
    FUN_005aeb40(DAT_006230e4,(uint *)&DAT_005ccd5c);
    ppuVar4 = ppuVar3 + 3;
    iVar2 = _strcmp(*ppuVar3,ppuVar3[3]);
    if (iVar2 != 0) {
      bVar1 = false;
    }
    FUN_005abc61(DAT_006230e4,3);
    ppuVar3 = ppuVar4;
  } while ((int)ppuVar4 < 0x623120);
  if (!bVar1) {
    return DAT_006230e4;
  }
  FUN_005a95cc(DAT_006230e4);
  DAT_006230e4 = (uint *)0x0;
  return (uint *)PTR_DAT_006230fc;
}


