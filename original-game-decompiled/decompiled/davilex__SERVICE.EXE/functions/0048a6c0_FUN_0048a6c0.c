
/* ==== FUN_0048a6c0 @ 0048a6c0 ==== 
 * signature: bool __register FUN_0048a6c0(int param_1, byte * param_2)
 * body: 0048a6c0-0048a70b
 */

bool FUN_0048a6c0(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00475810((undefined4 *)param_2);
  iVar1 = FUN_0048a690(param_1,extraout_EDX,extraout_ECX);
  iVar1 = FUN_00488594(iVar1);
  if (0 < iVar1) {
    FUN_00475858((int)param_2,*(undefined4 *)(param_1 + 0x34));
    FUN_00475598(param_2,0);
  }
  return 0 < iVar1;
}


