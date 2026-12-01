
/* ==== FUN_0043cca4 @ 0043cca4 ==== 
 * signature: undefined __register FUN_0043cca4(void)
 * body: 0043cca4-0043cd15
 */

void FUN_0043cca4(void)

{
  FUN_004031bc(*(int **)PTR_DAT_00524514);
  *(undefined4 *)PTR_DAT_00524514 = 0;
  FUN_004031bc(*(int **)PTR_DAT_005246ec);
  *(undefined4 *)PTR_DAT_005246ec = 0;
  FUN_004031bc(DAT_0052574c);
  DAT_0052574c = (int *)0x0;
  FUN_004031bc(DAT_0052578c);
  GlobalDeleteAtom(DAT_0052575a);
  GlobalDeleteAtom(DAT_00525758);
  if (DAT_00520888 != (HMODULE)0x0) {
    FreeLibrary(DAT_00520888);
  }
  return;
}


