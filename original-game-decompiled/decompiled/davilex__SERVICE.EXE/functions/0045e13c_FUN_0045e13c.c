
/* ==== FUN_0045e13c @ 0045e13c ==== 
 * signature: undefined __register FUN_0045e13c(int param_1, int * param_2)
 * body: 0045e13c-0045e3b7
 */

void FUN_0045e13c(int param_1,int *param_2)

{
  short sVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_c = param_2;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    pcStack_14 = (code *)&stack0xfffffffc;
    FUN_00403ec8(param_2,0x45e3cc);
    sVar1 = FUN_0045ea58();
    if (sVar1 == 0) {
      FUN_00403ec8(local_c,0x45e3e4);
    }
    sVar1 = FUN_0045ea90();
    if (sVar1 == 2) {
      FUN_00403ec8(local_c,0x45e400);
    }
    sVar1 = FUN_0045eac8();
    if (sVar1 == 3) {
      FUN_00403ec8(local_c,0x45e418);
    }
  }
  else {
    FUN_00403ec8(&local_10,0x45e430);
    if (*(int *)(local_8 + 0x44) == 4) {
      FUN_00403ec8(&local_10,0x45e448);
      if (*(int *)(local_8 + 0x40) == 1) {
        FUN_004040b4(&local_10,(undefined4 *)" Overdrive");
      }
      if (*(int *)(local_8 + 0x48) < 2) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e470);
      }
      if (*(int *)(local_8 + 0x48) == 2) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e47c);
      }
      if (*(int *)(local_8 + 0x48) == 3) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e488);
      }
      if (*(int *)(local_8 + 0x48) == 4) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e498);
      }
      if (*(int *)(local_8 + 0x48) == 5) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e4a4);
      }
      if (*(int *)(local_8 + 0x48) == 7) {
        FUN_004040b4(&local_10,(undefined4 *)" DX2 WriteBack");
      }
      if (*(int *)(local_8 + 0x48) == 8) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e4cc);
      }
    }
    if (*(int *)(local_8 + 0x44) == 5) {
      FUN_00403ec8(&local_10,0x45e4dc);
      if (*(int *)(local_8 + 0x40) == 1) {
        FUN_004040b4(&local_10,(undefined4 *)" Overdrive");
      }
      if (*(int *)(local_8 + 0x48) == 1) {
        FUN_004040b4(&local_10,(undefined4 *)" 60 or 66 Mhz");
      }
      if (*(int *)(local_8 + 0x48) == 2) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e50c);
      }
      if (*(int *)(local_8 + 0x48) == 3) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e50c);
      }
      if (*(int *)(local_8 + 0x48) == 4) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e518);
      }
      if (*(int *)(local_8 + 0x48) == 6) {
        FUN_004040b4(&local_10,(undefined4 *)&DAT_0045e50c);
      }
    }
    if (*(int *)(local_8 + 0x44) == 6) {
      if (*(int *)(local_8 + 0x48) == 1) {
        FUN_00403ec8(&local_10,0x45e528);
      }
      if (*(int *)(local_8 + 0x48) == 3) {
        FUN_00403ec8(&local_10,0x45e544);
      }
      if (*(int *)(local_8 + 0x48) == 5) {
        FUN_00403ec8(&local_10,0x45e560);
      }
      if (*(int *)(local_8 + 0x40) == 1) {
        FUN_004040b4(&local_10,(undefined4 *)" Overdrive");
      }
    }
    FUN_00403ec8(local_c,local_10);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0045e3bf;
  pcStack_18 = (code *)0x45e3b7;
  FUN_00403e30(&local_10);
  return;
}


