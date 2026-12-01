
/* ==== FUN_0047945d @ 0047945d ==== 
 * signature: FARPROC __register FUN_0047945d(void)
 * body: 0047945d-004794c3
 */

FARPROC FUN_0047945d(void)

{
  int *piVar1;
  int iVar2;
  FARPROC pFVar3;
  uint uVar4;
  undefined4 *in_stack_00000004;
  
  piVar1 = (int *)*in_stack_00000004;
  iVar2 = FUN_004791b4();
  if (iVar2 == 0) {
    pFVar3 = (FARPROC)0x2a06;
  }
  else {
    if ((*piVar1 == 0) && (uVar4 = FUN_004793ce(), (short)uVar4 != 0)) {
      return (FARPROC)(uVar4 & 0xffff);
    }
    pFVar3 = GetProcAddress((HMODULE)*piVar1,(LPCSTR)(uint)*(ushort *)(in_stack_00000004 + 2));
    if (pFVar3 == (FARPROC)0x0) {
      pFVar3 = (FARPROC)0x274f;
    }
    else {
      FUN_00479447();
      FUN_0047921d();
    }
  }
  return pFVar3;
}


