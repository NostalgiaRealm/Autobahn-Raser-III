
/* ==== FUN_00461218 @ 00461218 ==== 
 * signature: undefined __register FUN_00461218(int param_1, int * param_2)
 * body: 00461218-004614a9
 */

void FUN_00461218(int param_1,int *param_2)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  int *local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00403f2c(param_2,(undefined4 *)"80486 Processor");
    sVar1 = FUN_00461b68();
    if (sVar1 == 0) {
      FUN_00403f2c(local_c,(undefined4 *)"8086/8088 Processor");
    }
    sVar1 = FUN_00461ba0();
    if (sVar1 == 2) {
      FUN_00403f2c(local_c,(undefined4 *)"80286 Processor");
    }
    sVar1 = FUN_00461bd8();
    if (sVar1 == 3) {
      FUN_00403f2c(local_c,(undefined4 *)"80386 Processor");
    }
  }
  else {
    FUN_00403f70((int *)&local_10,0x461524);
    if (*(int *)(local_8 + 0x44) == 4) {
      FUN_00403f70((int *)&local_10,0x46153c);
      if (*(int *)(local_8 + 0x40) == 1) {
        FUN_0040417c((int *)&local_10,(undefined4 *)" Overdrive");
      }
      if (*(int *)(local_8 + 0x48) < 2) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_00461564);
      }
      if (*(int *)(local_8 + 0x48) == 2) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_00461570);
      }
      if (*(int *)(local_8 + 0x48) == 3) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_0046157c);
      }
      if (*(int *)(local_8 + 0x48) == 4) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_0046158c);
      }
      if (*(int *)(local_8 + 0x48) == 5) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_00461598);
      }
      if (*(int *)(local_8 + 0x48) == 7) {
        FUN_0040417c((int *)&local_10,(undefined4 *)" DX2 WriteBack");
      }
      if (*(int *)(local_8 + 0x48) == 8) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_004615c0);
      }
    }
    if (*(int *)(local_8 + 0x44) == 5) {
      FUN_00403f70((int *)&local_10,0x4615d0);
      if (*(int *)(local_8 + 0x40) == 1) {
        FUN_0040417c((int *)&local_10,(undefined4 *)" Overdrive");
      }
      if (*(int *)(local_8 + 0x48) == 1) {
        FUN_0040417c((int *)&local_10,(undefined4 *)" 60 or 66 Mhz");
      }
      if (*(int *)(local_8 + 0x48) == 2) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_00461600);
      }
      if (*(int *)(local_8 + 0x48) == 3) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_00461600);
      }
      if (*(int *)(local_8 + 0x48) == 4) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_0046160c);
      }
      if (*(int *)(local_8 + 0x48) == 6) {
        FUN_0040417c((int *)&local_10,(undefined4 *)&DAT_00461600);
      }
    }
    if (*(int *)(local_8 + 0x44) == 6) {
      if (*(int *)(local_8 + 0x48) == 1) {
        FUN_00403f70((int *)&local_10,0x46161c);
      }
      if (*(int *)(local_8 + 0x48) == 3) {
        FUN_00403f70((int *)&local_10,0x461638);
      }
      if (*(int *)(local_8 + 0x48) == 5) {
        FUN_00403f70((int *)&local_10,0x461654);
      }
      if (*(int *)(local_8 + 0x48) == 7) {
        FUN_00403f70((int *)&local_10,0x461670);
      }
      if (*(int *)(local_8 + 0x40) == 1) {
        FUN_0040417c((int *)&local_10,(undefined4 *)" Overdrive");
      }
    }
    FUN_00403f2c(local_c,local_10);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004614b1;
  pcStack_18 = (code *)0x4614a9;
  FUN_00403ed8((int *)&local_10);
  return;
}


