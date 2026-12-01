
/* ==== FUN_1000_0d54 @ 1000:0d54 ==== 
 * signature: char * __cdecl16near FUN_1000_0d54(int param_1, char * param_2, int * param_3, int * param_4)
 * body: 1000:0d54-1000:0df0;1000:0df2-1000:0e3a;1000:0e3c-1000:0e89
 */

char * __cdecl16near FUN_1000_0d54(int param_1,char *param_2,int *param_3,int *param_4)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_DS;
  long lVar6;
  undefined2 uVar7;
  
  FUN_1000_0364();
  if (param_1 == 2) {
    pcVar1 = (char *)FUN_1000_1058();
  }
  else {
    pcVar2 = FUN_1000_090e(param_2,'\\');
    pcVar1 = FUN_1000_090e(param_2,'/');
    if (pcVar1 == (char *)0x0) {
      if (pcVar2 == (char *)0x0) {
        pcVar2 = param_2;
      }
    }
    else if ((pcVar2 == (char *)0x0) || (pcVar2 < pcVar1)) {
      pcVar2 = pcVar1;
    }
    pbVar3 = (byte *)FUN_1000_08a2(pcVar2,'.');
    if (pbVar3 == (byte *)0x0) {
      uVar7 = *(undefined2 *)0xd4;
      *(undefined2 *)0xd4 = 0x10;
      iVar4 = FUN_1000_07f2(param_2);
      pcVar2 = (char *)FUN_1000_10bb(iVar4 + 5);
      *(undefined2 *)0xd4 = uVar7;
      if (pcVar2 == (char *)0x0) {
        pcVar1 = (char *)0xffff;
      }
      else {
        FUN_1000_07c0(pcVar2,param_2);
        iVar5 = FUN_1000_07f2(param_2);
        for (iVar4 = 2; -1 < iVar4; iVar4 = iVar4 + -1) {
          FUN_1000_07c0(pcVar2 + iVar5,(char *)*(undefined2 *)(iVar4 * 2 + 0x122));
          iVar4 = 0xe5e;
          lVar6 = FUN_1000_106c();
          if ((int)lVar6 != -1) {
            FUN_1000_0cce(param_1,pcVar2,param_3,param_4,iVar4);
            break;
          }
        }
        pcVar1 = (char *)0xe7e;
        FUN_1000_109a((uint)pcVar2);
      }
    }
    else {
      pcVar1 = param_2;
      lVar6 = FUN_1000_106c();
      if ((int)lVar6 != -1) {
        iVar4 = FUN_1000_08cc(pbVar3,(byte *)*(undefined2 *)0x122);
        pcVar1 = (char *)FUN_1000_0cce(param_1,param_2,param_3,param_4,iVar4);
      }
    }
  }
  return pcVar1;
}


