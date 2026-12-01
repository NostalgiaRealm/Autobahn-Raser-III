
/* ==== FUN_0044db78 @ 0044db78 ==== 
 * signature: undefined __register FUN_0044db78(int param_1, int param_2, undefined4 * param_3)
 * body: 0044db78-0044dbb5;0044dbcc-0044dbf4
 */

void FUN_0044db78(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x44db8b;
  piVar1 = (int *)(**(code **)(param_2 + -0xc))();
  *param_3 = piVar1;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*piVar1 + 0x2c))(piVar1,0xffffffff,param_1);
  *in_FS_OFFSET = uStack_20;
  if (*(int *)(param_1 + 0x30) == 0) {
    puStack_18 = (undefined1 *)0x44dbdf;
    uVar2 = FUN_00403398(piVar1,(int)&PTR_TWinControl_vmt_000_00443ebc);
    if ((char)uVar2 != '\0') {
      puStack_18 = (undefined1 *)0x44dbec;
      FUN_00437248(piVar1);
      *(int **)(param_1 + 0x30) = piVar1;
    }
  }
  return;
}


