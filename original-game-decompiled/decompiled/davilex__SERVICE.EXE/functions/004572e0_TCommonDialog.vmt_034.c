
/* ==== TCommonDialog.vmt_034 @ 004572e0 ==== 
 * signature: undefined TCommonDialog.vmt_034(void)
 * body: 004572e0-00457307
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCommonDialog_vmt_034(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*param_2 == DAT_0050b838) && (*(int *)(param_1 + 0x2c) != 0)) {
    FUN_0044e0ac(*(int *)PTR_DAT_0050a880,*(ULONG_PTR *)(param_1 + 0x2c));
    uVar1 = 1;
  }
  return uVar1;
}


