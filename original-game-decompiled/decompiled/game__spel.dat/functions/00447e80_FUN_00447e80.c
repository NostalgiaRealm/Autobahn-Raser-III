
/* ==== FUN_00447e80 @ 00447e80 ==== 
 * signature: undefined __cdecl FUN_00447e80(int param_1)
 * body: 00447e80-00447fd3
 */

void __cdecl FUN_00447e80(int param_1)

{
  HANDLE pvVar1;
  byte *pbVar2;
  char *pcVar3;
  byte local_21c [12];
  int local_210;
  int local_20c;
  CHAR local_104 [260];
  
  FUN_005a7df9(local_104,(byte *)s_x___s_005f4208);
  local_104[0] = DAT_0079bb9c;
  FUN_004d9360((byte *)s__Looking_for_file___s__and_path___005f4210);
  pvVar1 = FUN_005a87df(local_104,(uint *)local_21c);
  if (pvVar1 == (HANDLE)0xffffffff) {
    pcVar3 = s__Check_file_not_found__005f4238;
  }
  else {
    FUN_004d9360((byte *)s___s_file_info__005f4250);
    FUN_004d9360((byte *)s_RDO_HID_SYS_ARC_FILE_DATE__25c_S_005f4264);
    FUN_004d9360((byte *)s____________________________25c___005f4294);
    pbVar2 = &DAT_005f42c4;
    if ((local_21c[0] & 1) == 0) {
      pbVar2 = &DAT_005f42cc;
    }
    FUN_004d9360(pbVar2);
    pbVar2 = &DAT_005f42d4;
    if ((local_21c[0] & 4) == 0) {
      pbVar2 = &DAT_005f42dc;
    }
    FUN_004d9360(pbVar2);
    pbVar2 = &DAT_005f42e4;
    if ((local_21c[0] & 2) == 0) {
      pbVar2 = &DAT_005f42ec;
    }
    FUN_004d9360(pbVar2);
    pbVar2 = &DAT_005f42f4;
    if ((local_21c[0] & 0x20) == 0) {
      pbVar2 = &DAT_005f42fc;
    }
    FUN_004d9360(pbVar2);
    FUN_005a89f1(&local_210);
    FUN_004d9360((byte *)s___12s___24s__9ld_005f4304);
    if (param_1 == local_20c) {
      pcVar3 = s__CD_check_succeeded___005f4318;
    }
    else {
      pcVar3 = s__CD_check_failed___005f4330;
    }
  }
  FUN_004d9360((byte *)pcVar3);
  FUN_005a896e(pvVar1);
  return;
}


