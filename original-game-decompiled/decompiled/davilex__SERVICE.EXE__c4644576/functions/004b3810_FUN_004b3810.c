
/* ==== FUN_004b3810 @ 004b3810 ==== 
 * signature: undefined FUN_004b3810(void)
 * body: 004b3810-004b387f
 */

void FUN_004b3810(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)TDaviSpeedButton_get_Glyph(*(undefined4 *)(param_4 + -4));
  (**(code **)(*piVar1 + 0x40))(piVar1,param_1[10]);
  (**(code **)(*piVar1 + 0x34))(piVar1,param_1[9]);
  piVar1 = (int *)TDaviSpeedButton_get_Glyph(*(undefined4 *)(param_4 + -4));
  FUN_0043e57c(param_1,param_2,piVar1);
  iVar2 = TDaviSpeedButton_get_Glyph(*(undefined4 *)(param_4 + -4));
  FUN_004b2454(*(int *)(*(int *)(param_4 + -4) + 0x134),iVar2);
  return;
}


