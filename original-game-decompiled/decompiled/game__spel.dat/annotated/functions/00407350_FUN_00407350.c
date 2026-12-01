
/* ==== FUN_00407350 @ 00407350 ==== 
 * signature: undefined4 __cdecl FUN_00407350(float param_1)
 * body: 00407350-00407501
 */

undefined4 __cdecl FUN_00407350(float param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  int iVar4;
  float10 fVar5;
  
  iVar1 = FUN_0040db20((int)param_1);
  iVar4 = (int)param_1 * 0xf0;
  *(uint *)(iVar4 + 0x1c + DAT_00770c00) = *(uint *)(iVar4 + 0x1c + DAT_00770c00) | 2;
  *(code **)(iVar4 + 0x70 + DAT_00770c00) = FUN_0042d930;
  iVar2 = FUN_0040db20((int)param_1);
  if (iVar2 == -1) {
    if (DAT_0062dec0 == '\0') {
      FUN_00412ef0((int)param_1);
      FUN_00427bf0((int)param_1);
      FUN_004371b0((int)param_1,0);
    }
  }
  else if (DAT_0062dec0 == '\0') {
    uVar3 = FUN_00419530((int)param_1);
    if ((char)uVar3 == '\x01') {
      fVar5 = FUN_004aa1d0(0x76d660);
      *(float *)(&DAT_00629860 + iVar1 * 0x294) =
           (float)(fVar5 + (float10)*(float *)(&DAT_00629860 + iVar1 * 0x294));
    }
    else {
      *(undefined4 *)(&DAT_00629860 + iVar1 * 0x294) = 0;
    }
    if (0.25 < *(float *)(&DAT_00629860 + iVar1 * 0x294)) {
      FUN_004d9360((byte *)s_A_cop_has_been_corrected__005e63b0);
      FUN_0040e5f0((int)param_1,*(undefined4 **)(iVar4 + 0x34 + DAT_00770c00),'\0');
    }
    FUN_0040d4e0(iVar1);
    FUN_00412640(extraout_ECX,iVar1);
    FUN_004371b0((int)param_1,(&DAT_0062979c)[iVar1 * 0xa5] != 0x19);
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
  FUN_00435860((int)param_1);
  return 0;
}


