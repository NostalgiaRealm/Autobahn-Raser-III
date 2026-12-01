
/* ==== FUN_004c6410 @ 004c6410 ==== 
 * signature: undefined __register FUN_004c6410(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004c6410-004c655e
 */

void FUN_004c6410(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  piVar1 = FUN_004c2fe0((int *)&PTR_TSystemInfo_vmt_000_004c2f38,'\x01',param_3);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004c1cd8((int *)&PTR_TVideoInfo_vmt_000_004c1c60,'\x01',extraout_ECX);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004b56cc((int *)&PTR_TMemoryInfo_vmt_000_004b5494,'\x01',extraout_ECX_00);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004bc83c((int *)&PTR_TDiskInfo_vmt_000_004bbe18,'\x01',extraout_ECX_01);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004b6358((int *)&PTR_TJoystickInfo_vmt_000_004b60cc,'\x01',extraout_ECX_02);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004b6d48((int *)&PTR_TSoundCardInfo_vmt_000_004b6330,'\x01',extraout_ECX_03);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004be9ec((int *)&PTR_TPrinterInfo_vmt_000_004bd1f4,'\x01',extraout_ECX_04);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004c1354((int *)FUN_004c0bc4,'\x01',extraout_ECX_05);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004b9e7c((int *)&PTR_TWindowsInfo_vmt_000_004b9c38,'\x01',extraout_ECX_06);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004bac60((int *)FUN_004b9ce4,'\x01',extraout_ECX_07);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004bf574((int *)&PTR_TDirectXInfo_vmt_000_004bf53c,'\x01',extraout_ECX_08);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004c4b6c((int *)&PTR_TSystemFilesInfo_vmt_000_004c46ac,'\x01',extraout_ECX_09);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  piVar1 = FUN_004c46d8((int *)&PTR_TLogFilesInfo_vmt_000_004c4640,'\x01',extraout_ECX_10);
  (**(code **)(**(int **)(param_1 + 0x28) + 0xc))(*(int **)(param_1 + 0x28),piVar1);
  return;
}


