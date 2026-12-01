
/* ==== FUN_0043b968 @ 0043b968 ==== 
 * signature: undefined FUN_0043b968(void)
 * body: 0043b968-0043b9d9
 */

void FUN_0043b968(void)

{
  FUN_00403220(*(int **)PTR_DAT_0050a880);
  *(undefined4 *)PTR_DAT_0050a880 = 0;
  FUN_00403220(*(int **)PTR_DAT_0050aa5c);
  *(undefined4 *)PTR_DAT_0050aa5c = 0;
  FUN_00403220(DAT_0050b72c);
  DAT_0050b72c = (int *)0x0;
  FUN_00403220(DAT_0050b76c);
  GlobalDeleteAtom(DAT_0050b73a);
  GlobalDeleteAtom(DAT_0050b738);
  if (DAT_00507870 != (HMODULE)0x0) {
    FreeLibrary(DAT_00507870);
  }
  return;
}


