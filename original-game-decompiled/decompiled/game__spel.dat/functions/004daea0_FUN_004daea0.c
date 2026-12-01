
/* ==== FUN_004daea0 @ 004daea0 ==== 
 * signature: bool __cdecl FUN_004daea0(int param_1)
 * body: 004daea0-004daedd;004daeea-004daf50
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004daede-004daee9
 */

bool __cdecl FUN_004daea0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [27];
  
  if ((DAT_0079b690 != 0) && (param_1 == 0)) {
    return false;
  }
  piVar2 = DAT_0079b65c;
  if (((param_1 != 0) && (piVar2 = DAT_0079b660, param_1 != 1)) &&
     (piVar2 = DAT_0079b640, param_1 != 2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a1f0);
  }
  puVar3 = auStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_6c[0] = 0x6c;
  FUN_004da500(piVar2);
  iVar1 = (**(code **)(*piVar2 + 100))(piVar2,0,auStack_6c,1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar2 + 0x80))(piVar2,0);
    return (bool)('\x01' - (iVar1 != 0));
  }
  return false;
}


