
/* ==== FUN_00483d79 @ 00483d79 ==== 
 * signature: FARPROC __register FUN_00483d79(void)
 * body: 00483d79-00483ddf
 */

FARPROC FUN_00483d79(void)

{
  int *piVar1;
  int iVar2;
  FARPROC pFVar3;
  uint uVar4;
  undefined4 *in_stack_00000004;
  
  piVar1 = (int *)*in_stack_00000004;
  iVar2 = FUN_00483ad0();
  if (iVar2 == 0) {
    pFVar3 = (FARPROC)0x2a06;
  }
  else {
    if ((*piVar1 == 0) && (uVar4 = FUN_00483cea(), (short)uVar4 != 0)) {
      return (FARPROC)(uVar4 & 0xffff);
    }
    pFVar3 = GetProcAddress((HMODULE)*piVar1,(LPCSTR)(uint)*(ushort *)(in_stack_00000004 + 2));
    if (pFVar3 == (FARPROC)0x0) {
      pFVar3 = (FARPROC)0x274f;
    }
    else {
      FUN_00483d63();
      FUN_00483b39();
    }
  }
  return pFVar3;
}


