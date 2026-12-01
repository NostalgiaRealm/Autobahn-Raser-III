
/* ==== FUN_00451470 @ 00451470 ==== 
 * signature: undefined4 __cdecl FUN_00451470(int param_1)
 * body: 00451470-004514f7
 */

undefined4 __cdecl FUN_00451470(int param_1)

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
      FUN_0045ba40(param_1,DAT_00756808);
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


