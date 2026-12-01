
/* ==== FUN_004ad9fc @ 004ad9fc ==== 
 * signature: undefined4 __register FUN_004ad9fc(int * param_1, undefined4 * param_2, byte param_3)
 * body: 004ad9fc-004ada62
 */

undefined4 FUN_004ad9fc(int *param_1,undefined4 *param_2,byte param_3)

{
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24 [3];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_24[0] = 0x40;
  local_10 = *(undefined4 *)(&DAT_0052277c + (uint)param_3 * 4);
  pHVar1 = (HWND)FUN_004386b4(param_1);
  iVar2 = FUN_00423740(pHVar1,0xffffffff,(LPARAM)local_24);
  if (iVar2 == -1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004aa2f8(param_1[0x83],iVar2);
  }
  return uVar3;
}


