
/* ==== FUN_0048c1c8 @ 0048c1c8 ==== 
 * signature: undefined FUN_0048c1c8(void)
 * body: 0048c1c8-0048c1cb
 */

int FUN_0048c1c8(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  byte *unaff_EBP;
  int *in_FS_OFFSET;
  byte in_stack_00000000;
  int iStack_38;
  code *pcStack_34;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int *piStack_4;
  
  *unaff_EBP = *unaff_EBP ^ in_stack_00000000;
  iStack_c = 0;
  iVar1 = param_1[0x1c];
  uStack_8 = param_2;
  piStack_4 = param_1;
  if (iVar1 < 1) {
    bVar2 = FUN_0048bd84(param_1,&iStack_10);
    if (!bVar2) {
      return iStack_c;
    }
  }
  else {
    iStack_10 = param_1[0x7e] * (uint)*(ushort *)(param_1 + 0x7a) + param_1[0x82];
  }
  sVar3 = thunk_FUN_004814fe(piStack_4[0x5a]);
  if (sVar3 == 0) {
    pcStack_34 = thunk_FUN_0040391c;
    iStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_38;
    sVar3 = thunk_FUN_004814f8(piStack_4[0x5a]);
    if ((sVar3 == 0) && (iStack_c != 0)) {
      iVar4 = FUN_00405e1c(*param_3);
      if (iVar4 <= iStack_c) {
        FUN_00405fd8(param_3,(int)FUN_004679dc,1);
      }
      iVar4 = piStack_4[0x5a];
      sVar3 = thunk_FUN_004814f2(iVar4);
      *in_FS_OFFSET = iVar4;
      if (sVar3 != 0) {
        iStack_c = 0;
      }
      iVar4 = thunk_FUN_004814e0(piStack_4[0x5a]);
      if (iVar1 == 0) {
        iVar4 = FUN_00487318(CONCAT22((short)((uint)iVar4 >> 0x10),sVar3));
      }
      return iVar4;
    }
    FUN_004039f4();
  }
  return iStack_c;
}


