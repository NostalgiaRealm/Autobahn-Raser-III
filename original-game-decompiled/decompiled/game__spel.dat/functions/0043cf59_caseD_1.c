
/* ==== switchD_0043cef5::caseD_1 @ 0043cf59 ==== 
 * signature: undefined4 __stdcall caseD_1(void)
 * body: 0043cf59-0043cfd3
 */

undefined4 switchD_0043cef5::caseD_1(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  
  iVar2 = FUN_00427070(&DAT_0062e210,DAT_00756808);
  iVar2 = FUN_00425410(iVar2);
  if (iVar2 < 1) {
    DAT_0071ee30 = 2;
    return 0;
  }
  bVar1 = FUN_00448aa0(2);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    iVar2 = FUN_00427070(&DAT_0062e210,DAT_00756808);
    iVar2 = FUN_00425410(iVar2);
    FUN_00427220(&DAT_0062e210,DAT_00756808,iVar2 - 0x6e);
    FUN_00448970(2,200);
    return 0;
  }
  return 0;
}


