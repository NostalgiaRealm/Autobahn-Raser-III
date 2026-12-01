
/* ==== FUN_004a934c @ 004a934c ==== 
 * signature: undefined __register FUN_004a934c(int param_1)
 * body: 004a934c-004a93a4
 */

void FUN_004a934c(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = FUN_00413138(*(int *)(param_1 + 4));
  if (-1 < iVar1 + -1) {
    unaff_ESI = 0;
    do {
      iVar2 = FUN_00413140(*(int *)(param_1 + 4),unaff_ESI);
      if (*(int *)(iVar2 + 0x24) < 0) break;
      unaff_ESI = unaff_ESI + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00413138(*(int *)(param_1 + 4));
  FUN_00412ddc(param_1,unaff_ESI != iVar1);
  FUN_004a9258();
  return;
}


