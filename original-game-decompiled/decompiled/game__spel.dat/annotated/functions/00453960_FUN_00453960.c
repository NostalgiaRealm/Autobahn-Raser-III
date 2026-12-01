
/* ==== FUN_00453960 @ 00453960 ==== 
 * signature: undefined4 __cdecl FUN_00453960(int param_1, int * param_2)
 * body: 00453960-004539dd
 */

undefined4 __cdecl FUN_00453960(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004bbbc0(param_1,DAT_00756808);
  if (iVar1 != 0) {
    *param_2 = DAT_00756808;
    return 1;
  }
  iVar1 = *(int *)(DAT_00756808 * 0xf0 + 0x44 + DAT_00770c00);
  if (iVar1 != -1) {
    iVar1 = FUN_004bbbc0(param_1,iVar1);
    if (iVar1 != 0) {
      *param_2 = *(int *)(DAT_00756808 * 0xf0 + 0x44 + DAT_00770c00);
      return 1;
    }
  }
  return 0;
}


