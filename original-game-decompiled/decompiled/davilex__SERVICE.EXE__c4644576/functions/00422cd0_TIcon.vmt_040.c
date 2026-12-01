
/* ==== TIcon.vmt_040 @ 00422cd0 ==== 
 * signature: undefined TIcon.vmt_040(void)
 * body: 00422cd0-00422ce7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_040(int param_1,undefined4 param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x20) + 8) == 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
    return;
  }
  FUN_0041d3a4((undefined4 *)PTR_PTR_005242c0);
  return;
}


