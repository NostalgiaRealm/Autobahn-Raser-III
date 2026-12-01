
/* ==== FUN_00483514 @ 00483514 ==== 
 * signature: undefined FUN_00483514(void)
 * body: 00483514-00483517
 */

int FUN_00483514(int *param_1,undefined4 param_2,int *param_3)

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
    bVar2 = FUN_004830d8(param_1,&iStack_10);
    if (!bVar2) {
      return iStack_c;
    }
  }
  else {
    iStack_10 = param_1[0x77] * (uint)*(ushort *)(param_1 + 0x73) + param_1[0x7a];
  }
  sVar3 = thunk_FUN_00476be2(piStack_4[0x53]);
  if (sVar3 == 0) {
    pcStack_34 = thunk_FUN_004038d4;
    iStack_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_38;
    sVar3 = thunk_FUN_00476bdc(piStack_4[0x53]);
    if ((sVar3 == 0) && (iStack_c != 0)) {
      iVar4 = FUN_00405d14(*param_3);
      if (iVar4 < iStack_c) {
        FUN_00402cd0();
        FUN_00405ec8(param_3,(int)&DAT_00462e08,1);
      }
      iVar4 = piStack_4[0x53];
      sVar3 = thunk_FUN_00476bd6(iVar4);
      *in_FS_OFFSET = iVar4;
      if (sVar3 != 0) {
        iStack_c = 0;
      }
      iVar4 = thunk_FUN_00476bc4(piStack_4[0x53]);
      if (iVar1 == 0) {
        iVar4 = FUN_0047edf8(CONCAT22((short)((uint)iVar4 >> 0x10),sVar3));
      }
      return iVar4;
    }
    FUN_004039ac();
  }
  return iStack_c;
}


