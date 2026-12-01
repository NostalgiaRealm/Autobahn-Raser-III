
/* ==== FUN_00442950 @ 00442950 ==== 
 * signature: uint __register FUN_00442950(int param_1)
 * body: 00442950-00442998
 */

uint FUN_00442950(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_0050aa88[9] != '\0') {
    if (*(char *)(param_1 + 0x35) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x24) == '\x01');
    }
    else {
      piVar1 = FUN_0043efcc((POINT *)(param_1 + 0x48));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_0044ce78(*(int *)PTR_DAT_0050a880);
      }
      else {
        uVar2 = FUN_004033fc(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}


