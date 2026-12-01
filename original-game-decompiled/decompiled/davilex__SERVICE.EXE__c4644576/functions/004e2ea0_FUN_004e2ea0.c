
/* ==== FUN_004e2ea0 @ 004e2ea0 ==== 
 * signature: undefined __register FUN_004e2ea0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e2ea0-004e2fee
 */

void FUN_004e2ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  
  piVar1 = FUN_004df27c((int *)&PTR_TSystemInfo_vmt_000_004df1d4,'\x01',param_3);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004dddb8((int *)&PTR_TVideoInfo_vmt_000_004ddd40,'\x01',extraout_ECX);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004d0fb8((int *)&PTR_TMemoryInfo_vmt_000_004d0d6c,'\x01',extraout_ECX_00);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004d86e4((int *)&PTR_TDiskInfo_vmt_000_004d7ba8,'\x01',extraout_ECX_01);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004d1ca0((int *)&PTR_TJoystickInfo_vmt_000_004d1a14,'\x01',extraout_ECX_02);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004d26e4((int *)&PTR_TSoundCardInfo_vmt_000_004d1c78,'\x01',extraout_ECX_03);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004da8dc((int *)&PTR_TPrinterInfo_vmt_000_004d90c8,'\x01',extraout_ECX_04);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004dd3f8((int *)FUN_004dcc5c,'\x01',extraout_ECX_05);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004d5a80((int *)&PTR_TWindowsInfo_vmt_000_004d583c,'\x01',extraout_ECX_06);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004d6948((int *)&PTR_TRegionalInfo_vmt_000_004d58e8,'\x01',extraout_ECX_07);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004db4c0((int *)&PTR_TDirectXInfo_vmt_000_004db488,'\x01',extraout_ECX_08);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004e142c((int *)&PTR_TSystemFilesInfo_vmt_000_004e0f64,'\x01',extraout_ECX_09);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004e0f90((int *)FUN_004e0ef8,'\x01',extraout_ECX_10);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  return;
}


