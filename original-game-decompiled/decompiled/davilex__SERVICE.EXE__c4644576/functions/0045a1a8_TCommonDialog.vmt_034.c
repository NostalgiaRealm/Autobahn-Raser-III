
/* ==== TCommonDialog.vmt_034 @ 0045a1a8 ==== 
 * signature: undefined TCommonDialog.vmt_034(void)
 * body: 0045a1a8-0045a1cf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCommonDialog_vmt_034(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_2 == DAT_00525850) && (*(int *)(param_1 + 0x2c) != 0)) {
    FUN_00450d40(*(undefined4 *)PTR_DAT_00524514,*(undefined4 *)(param_1 + 0x2c));
    uVar1 = 1;
  }
  return uVar1;
}


