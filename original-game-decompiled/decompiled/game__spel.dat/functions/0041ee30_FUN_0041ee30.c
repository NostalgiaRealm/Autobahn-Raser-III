
/* ==== FUN_0041ee30 @ 0041ee30 ==== 
 * signature: undefined4 __cdecl FUN_0041ee30(int param_1)
 * body: 0041ee30-0041ee5b;0041ee5f-0041efa5
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041ee5c-0041ee5e
 */

undefined4 __cdecl FUN_0041ee30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = FUN_0040db20(param_1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____No_FSM_object_refers_to_005eab3c);
  }
  uVar2 = FUN_00419530(param_1);
  if ((char)uVar2 == '\x01') {
    pfVar3 = (float *)(&DAT_00629860 + iVar1 * 0x294);
    fVar5 = FUN_004aa1d0(0x76d660);
    *pfVar3 = (float)(fVar5 + (float10)*pfVar3);
  }
  else {
    pfVar3 = (float *)(&DAT_00629860 + iVar1 * 0x294);
    *pfVar3 = 0.0;
  }
  if (0.25 < *pfVar3) {
    FUN_004d9360((byte *)s_Supercop_has_been_corrected__005eab70);
    FUN_0040e5f0(param_1,*(undefined4 **)(param_1 * 0xf0 + 0x34 + DAT_00770c00),'\0');
  }
  iVar4 = param_1 * 0xf0;
  *(uint *)(iVar4 + 0x1c + DAT_00770c00) = *(uint *)(iVar4 + 0x1c + DAT_00770c00) | 2;
  *(code **)(iVar4 + 0x70 + DAT_00770c00) = FUN_0042d930;
  if (DAT_0062dec0 == '\0') {
    FUN_0040d4e0(iVar1);
    FUN_00412640(extraout_ECX,iVar1);
  }
  if (DAT_0062dec0 == '\x01') {
    iVar1 = iVar4 + DAT_00770c00;
    fVar5 = FUN_004aa1d0(0x76d660);
    *(float *)(iVar1 + 0xc4) =
         (float)((float10)*(float *)(iVar1 + 0xc4) -
                fVar5 * (float10)*(float *)(iVar1 + 0xc4) * (float10)5.0);
    iVar1 = iVar4 + DAT_00770c00;
    fVar5 = FUN_004aa1d0(0x76d660);
    *(float *)(iVar1 + 0xbc) =
         (float)((float10)*(float *)(iVar1 + 0xbc) -
                fVar5 * (float10)*(float *)(iVar1 + 0xbc) * (float10)5.0);
    iVar4 = iVar4 + DAT_00770c00;
    fVar5 = FUN_004aa1d0(0x76d660);
    *(float *)(iVar4 + 0xcc) =
         (float)((float10)*(float *)(iVar4 + 0xcc) -
                fVar5 * (float10)*(float *)(iVar4 + 0xcc) * (float10)5.0);
  }
  return 0;
}


