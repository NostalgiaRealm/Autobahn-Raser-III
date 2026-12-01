
/* ==== FUN_004140d0 @ 004140d0 ==== 
 * signature: uint __cdecl FUN_004140d0(int param_1)
 * body: 004140d0-00414131
 */

uint __cdecl FUN_004140d0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_0062c958 != param_1) {
    puVar2 = &DAT_0062c958;
    do {
      if (0x62d447 < (int)puVar2) break;
      piVar1 = puVar2 + 0xe;
      puVar2 = puVar2 + 0xe;
      iVar3 = iVar3 + 1;
    } while (*piVar1 != param_1);
    if (iVar3 == 0x32) {
      return (uint)puVar2 & 0xffffff00;
    }
  }
  (&DAT_0062c958)[iVar3 * 0xe] = 0xffffffff;
  (&DAT_0062c95c)[iVar3 * 0xe] = 0xffffffff;
  (&DAT_0062c968)[iVar3 * 0xe] = 0;
  (&DAT_0062c970)[iVar3 * 0xe] = 0;
  return CONCAT31((int3)((uint)(iVar3 * 0x38) >> 8),1);
}


