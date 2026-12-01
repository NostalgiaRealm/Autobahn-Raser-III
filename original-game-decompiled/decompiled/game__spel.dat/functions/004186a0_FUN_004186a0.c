
/* ==== FUN_004186a0 @ 004186a0 ==== 
 * signature: undefined __cdecl FUN_004186a0(int param_1)
 * body: 004186a0-00418730;00418734-004187aa;004187ae-004187e2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00418731-00418733 004187ab-004187ad
 */

void __cdecl FUN_004186a0(int param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  float10 fVar3;
  
  iVar1 = FUN_004af940(param_1,*(int *)(param_1 * 0xf0 + 0x50 + DAT_00770c00));
  FUN_00418130(param_1,iVar1);
  DAT_0062d920 = 1;
  DAT_0062d924 = 3.4028235e+38;
  iVar1 = FUN_00423390(extraout_EAX,1);
  if (((iVar1 == -1) && (iVar1 = FUN_00423390(extraout_EAX,0), iVar1 == -1)) &&
     (iVar1 = FUN_00423390(extraout_EAX,2), iVar1 == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_005e93f4);
  }
  fVar3 = FUN_00422d00(param_1,iVar1);
  if (fVar3 < (float10)DAT_0062d924) {
    DAT_0062d924 = (float)fVar3;
  }
  iVar2 = FUN_00423390(iVar1,1);
  if (((iVar2 == -1) && (iVar2 = FUN_00423390(iVar1,0), iVar2 == -1)) &&
     (iVar2 = FUN_00423390(iVar1,2), iVar2 == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_Waypoint__d_near_chunk__d_h_005e9448);
  }
  fVar3 = FUN_00422d00(param_1,iVar2);
  if ((float10)DAT_0062d924 <= fVar3) {
    DAT_0062d928 = iVar2;
    return;
  }
  DAT_0062d924 = (float)fVar3;
  DAT_0062d928 = iVar2;
  return;
}


