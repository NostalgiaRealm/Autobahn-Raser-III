
/* ==== FUN_004aa774 @ 004aa774 ==== 
 * signature: undefined __stdcall FUN_004aa774(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 004aa774-004aa77f
 */

void FUN_004aa774(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((-1 < param_2) && (param_2 <= DAT_00770cb4)) {
    iVar4 = FUN_004aa7f0(param_2,param_3,param_4);
    puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_00770c68);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_chunk___d_00604db0);
}


