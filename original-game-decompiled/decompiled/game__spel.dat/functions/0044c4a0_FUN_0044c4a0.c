
/* ==== FUN_0044c4a0 @ 0044c4a0 ==== 
 * signature: undefined __stdcall FUN_0044c4a0(void)
 * body: 0044c4a0-0044c50e
 */

void FUN_0044c4a0(void)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  
  if (DAT_00756640 == 0) {
    FUN_004c3be0(&DAT_0076cee0,s_LORADAR_PCX_005f6d58);
  }
  else if (DAT_00756640 == 1) {
    FUN_004c3be0(&DAT_0076cee0,s_HIRADAR_PCX_005f6d64);
  }
  piVar2 = (int *)FUN_004da520(0x10,0x10);
  bVar1 = FUN_004e33e0(piVar2);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    DAT_00756678 = 0;
  }
  (**(code **)(*piVar2 + 8))(piVar2);
  return;
}


