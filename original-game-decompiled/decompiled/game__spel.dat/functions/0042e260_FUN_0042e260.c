
/* ==== FUN_0042e260 @ 0042e260 ==== 
 * signature: undefined __stdcall FUN_0042e260(void)
 * body: 0042e260-0042e397
 */

void FUN_0042e260(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  local_4 = 0;
  iVar2 = DAT_0062d860;
  if (0 < DAT_0062d860) {
    piVar3 = &DAT_005ed0b4;
    piVar4 = &DAT_006297e8;
    do {
      if (piVar3[3] == 0) {
        FUN_004d9360((byte *)s_Racer__d_not_yet_finished_005ed30c);
        FUN_0042e450(piVar4[-0x14]);
        iVar5 = DAT_00770cb4 * DAT_007566ac;
        FUN_004d9360((byte *)s_Total_travelled_distance___d_005ed328);
        FUN_004d9360((byte *)s_Total_chunks__d_Player__d_005ed348);
        iVar6 = DAT_00756864 - *piVar4;
        FUN_004d9360((byte *)s_Chunks_to_go__d_005ed364);
        iVar2 = *piVar3;
        FUN_004d9360((byte *)s_Timer_per_chunk__d_005ed378);
        FUN_004d9360((byte *)s_Extra_time_to_finish_track__d_005ed38c);
        *piVar3 = *piVar3 + (iVar2 / (iVar5 - iVar6)) * iVar6;
        FUN_004d9360((byte *)s_Final_time__d_005ed3ac);
        iVar2 = DAT_0062d860;
      }
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 0xa5;
      piVar3 = piVar3 + 0x16;
    } while (local_4 < iVar2);
  }
  iVar5 = 0;
  if (0 < iVar2) {
    piVar3 = &DAT_005ed0b8;
    do {
      *piVar3 = 0;
      iVar6 = 0;
      piVar4 = &DAT_005ed0b4;
      do {
        if ((iVar6 != iVar5) && (*piVar4 < piVar3[-1])) {
          *piVar3 = *piVar3 + 1;
        }
        iVar1 = DAT_00756854;
        iVar6 = iVar6 + 1;
        piVar4 = piVar4 + 0x16;
      } while (iVar6 < iVar2);
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 0x16;
    } while (iVar5 < iVar2);
    if (0 < iVar2) {
      piVar3 = &DAT_005ed0b8;
      do {
        if (iVar1 <= *piVar3) {
          *piVar3 = *piVar3 + 1;
        }
        piVar3 = piVar3 + 0x16;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


