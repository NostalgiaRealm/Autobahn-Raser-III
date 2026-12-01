
/* ==== FUN_004df530 @ 004df530 ==== 
 * signature: undefined4 __cdecl FUN_004df530(LPCSTR param_1, int param_2)
 * body: 004df530-004df6b4
 */

undefined4 __cdecl FUN_004df530(LPCSTR param_1,int param_2)

{
  FILE *pFVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char local_2c [22];
  short local_16;
  int local_14;
  short local_c;
  undefined2 local_a;
  undefined4 local_4;
  
  if (DAT_0079b700 != 0) {
    pFVar1 = (FILE *)FUN_004dd6f0(param_1);
    if (pFVar1 == (FILE *)0x0) {
      FUN_004d9360((byte *)s___s__0060b894);
      return 1000;
    }
    uVar2 = FUN_005a8215(local_2c,0x2c,1,(int *)pFVar1);
    if (uVar2 != 1) {
      FUN_004dd860(pFVar1);
      return 0x3e9;
    }
    FUN_004d9360((byte *)s_file____s_0060b880);
    FUN_004d9360((byte *)s_bufferlength__d_0060b86c);
    FUN_004d9360((byte *)s_samplerate___d_0060b858);
    FUN_004d9360((byte *)s_bpps___d_0060b844);
    FUN_004d9360((byte *)s_align___d_stereo__d_0060b828);
    iVar4 = param_2 * 0x44;
    *(undefined4 *)(iVar4 + 0x3c + DAT_0079b6e4) = local_4;
    if (*(int *)(iVar4 + 0x34 + DAT_0079b6e4) == 0) {
      uVar3 = FUN_004ddfe0(local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      *(undefined4 *)(iVar4 + 0x28 + DAT_0079b6e4) = uVar3;
      if (*(int *)(iVar4 + 0x28 + DAT_0079b6e4) == 0) {
        return 2000;
      }
    }
    else {
      iVar4 = FUN_004de0b0((undefined4 *)(iVar4 + 0x28 + DAT_0079b6e4),iVar4 + 0x2c + DAT_0079b6e4,
                           local_4,local_14,local_a,(int)local_c,(uint)(1 < local_16));
      if (iVar4 != 0) {
        return 2000;
      }
    }
    FUN_004df400(param_2,(int *)pFVar1,local_4,0x2c);
    FUN_004dd860(pFVar1);
  }
  return 0;
}


