
/* ==== FUN_004535a0 @ 004535a0 ==== 
 * signature: undefined4 __cdecl FUN_004535a0(int param_1)
 * body: 004535a0-00453620
 */

undefined4 __cdecl FUN_004535a0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_4;
  
  local_4 = DAT_00756808;
  iVar2 = param_1 * 0xf0;
  iVar1 = *(int *)(iVar2 + 0x2c + DAT_00770c00);
  if (iVar1 == 0) {
    iVar1 = FUN_00453960(param_1,&local_4);
    if (iVar1 != 0) {
      FUN_0045b780(DAT_00756808,DAT_00756808);
      *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 1;
      return 1;
    }
  }
  else if (iVar1 == 1) {
    iVar1 = FUN_00453960(param_1,&local_4);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x2c + DAT_00770c00) = 0;
    }
  }
  return 1;
}


