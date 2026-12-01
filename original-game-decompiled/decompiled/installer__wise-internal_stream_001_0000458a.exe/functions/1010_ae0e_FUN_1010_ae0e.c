
/* ==== FUN_1010_ae0e @ 1010:ae0e ==== 
 * signature: int __cdecl16far FUN_1010_ae0e(int param_1, int param_2, undefined2 param_3, int param_4)
 * body: 1010:ae0e-1010:aec2
 */

int __cdecl16far FUN_1010_ae0e(int param_1,int param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((param_1 == 0x30f) || ((param_1 == 0x311 && (param_4 != param_2)))) {
    iVar1 = (int)DAT_1018_05bc;
    uVar5 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    if (DAT_1018_05c8 == 0) {
      if ((*(int *)(iVar1 + 0x2a) == 0) && (*(int *)(iVar1 + 0x28) == 0)) goto LAB_1010_ae28;
    }
    iVar4 = DAT_1018_05c8;
    if (DAT_1018_05c8 == 0) {
      iVar4 = *(int *)(iVar1 + 0x28);
    }
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar1 + 0x2a);
    }
    uVar2 = GETDC();
    uVar5 = uVar2;
    uVar3 = SELECTPALETTE(0x1098,0,iVar4);
    iVar1 = REALIZEPALETTE(0x1098,uVar2,uVar5,param_2);
    if (iVar1 != 0) {
      INVALIDATERECT(0x1098,1,0,0,DAT_1018_0482);
      INVALIDATERECT(0x1098,1,0,0,param_3);
    }
    uVar5 = uVar2;
    SELECTPALETTE(0x1098,1,uVar3);
    REALIZEPALETTE(0x1098,uVar2,uVar5);
    RELEASEDC(0x1098,uVar2);
  }
  else {
LAB_1010_ae28:
    iVar1 = 0;
  }
  return iVar1;
}


