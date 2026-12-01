
/* ==== FUN_004aa210 @ 004aa210 ==== 
 * signature: undefined __fastcall FUN_004aa210(int * param_1)
 * body: 004aa210-004aa248;004aa24e-004aa295
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa249-004aa24d
 */

void __fastcall FUN_004aa210(int *param_1)

{
  ulonglong uVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  LARGE_INTEGER local_8;
  
  if (*param_1 == 0) {
    DVar3 = timeGetTime();
    uVar1 = (ulonglong)DVar3;
  }
  else {
    BVar2 = QueryPerformanceCounter(&local_8);
    if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____s_____HiRes_timer_fail_00604b5c);
    }
    uVar1 = CONCAT44(local_8.s.HighPart,local_8.s.LowPart);
  }
  param_1[3] = (int)((float)(longlong)uVar1 / (float)param_1[1] - (float)param_1[2]);
  param_1[2] = (int)((float)(longlong)uVar1 / (float)param_1[1]);
  iVar4 = 0;
  do {
    iVar5 = iVar4 + 4;
    *(undefined4 *)(iVar4 + DAT_0076d618) = 0x3dcccccd;
    iVar4 = iVar5;
  } while (iVar5 < 0x10);
  param_1[3] = 0;
  return;
}


