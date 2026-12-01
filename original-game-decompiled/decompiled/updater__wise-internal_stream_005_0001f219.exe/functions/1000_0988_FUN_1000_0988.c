
/* ==== FUN_1000_0988 @ 1000:0988 ==== 
 * signature: uint __cdecl16near FUN_1000_0988(int * param_1, int * param_2, uint * param_3, uint * param_4, undefined1 * param_5, char * param_6, char * param_7)
 * body: 1000:0988-1000:09ea;1000:09ec-1000:0a30;1000:0a32-1000:0a60;1000:0a62-1000:0a86;1000:0a88-1000:0aca;1000:0acc-1000:0bda
 */

uint __cdecl16near
FUN_1000_0988(int *param_1,int *param_2,uint *param_3,uint *param_4,undefined1 *param_5,
             char *param_6,char *param_7)

{
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined2 unaff_DS;
  char cVar9;
  char cVar10;
  int local_c;
  int *local_6;
  
  uVar7 = 0;
  if (param_2 == (int *)0x0) {
    param_2 = (int *)*(undefined2 *)0xa8;
  }
  if (param_2 != (int *)0x0) {
    local_6 = param_2;
    for (; (*local_6 != 0 && (uVar7 < 0x8000)); uVar7 = uVar7 + iVar4 + 1) {
      iVar4 = FUN_1000_07f2((char *)*local_6);
      local_6 = local_6 + 1;
    }
  }
  if (*(int *)0xda == 0) {
    local_c = 0;
  }
  else {
    for (local_c = *(int *)0x8e; (local_c != 0 && (*(char *)(local_c + 0x8f) == '\0'));
        local_c = local_c + -1) {
    }
  }
  if (local_c != 0) {
    uVar7 = uVar7 + (local_c + 7) * 2;
  }
  if (param_6 != (char *)0x0) {
    iVar4 = FUN_1000_07f2(param_6);
    uVar7 = uVar7 + iVar4 + 3;
  }
  if (uVar7 + 1 < 0x8000) {
    uVar3 = *(undefined2 *)0xd4;
    *(undefined2 *)0xd4 = 0x10;
    uVar5 = FUN_1000_10bb(uVar7 + 0x10);
    if (uVar5 != 0) {
      *(undefined2 *)0xd4 = uVar3;
      *param_3 = uVar5;
      pcVar6 = (char *)(uVar5 + 0xf & 0xfff0);
      *param_4 = (uint)pcVar6;
      if (param_2 != (int *)0x0) {
        for (local_6 = param_2; *local_6 != 0; local_6 = local_6 + 1) {
          cVar9 = '\0';
          pcVar6 = (char *)FUN_1000_07c0(pcVar6,(char *)*local_6);
          pcVar6 = FUN_1000_08a2(pcVar6,cVar9);
          pcVar6 = pcVar6 + 1;
        }
      }
      if (local_c != 0) {
        cVar9 = '\0';
        pcVar6 = (char *)FUN_1000_07c0(pcVar6,(char *)0x62);
        pcVar6 = FUN_1000_08a2(pcVar6,cVar9);
        iVar4 = 0;
        while (local_c != 0) {
          bVar2 = *(byte *)(iVar4 + 0x90);
          *pcVar6 = ((char)bVar2 >> 4 & 0xfU) + 0x41;
          pcVar6[1] = (bVar2 & 0xf) + 0x41;
          pcVar6 = pcVar6 + 2;
          iVar4 = iVar4 + 1;
          local_c = local_c + -1;
        }
        *pcVar6 = '\0';
        pcVar6 = pcVar6 + 1;
      }
      *pcVar6 = '\0';
      if (param_6 != (char *)0x0) {
        pcVar6[1] = '\x01';
        pcVar6[2] = '\0';
        FUN_1000_07c0(pcVar6 + 3,param_6);
      }
      pcVar8 = (char *)0x0;
      pcVar6 = param_5 + 1;
      if (param_7 != (char *)0x0) {
        cVar10 = '\0';
        cVar9 = '\0';
        pcVar6 = (char *)FUN_1000_07c0(pcVar6,(char *)0xd6);
        pcVar6 = FUN_1000_08a2(pcVar6,cVar9);
        pcVar6 = (char *)FUN_1000_07c0(pcVar6,param_7);
        pcVar6 = FUN_1000_08a2(pcVar6,cVar10);
        pcVar8 = pcVar6 + (-1 - (int)param_5);
      }
      if (*param_1 != 0) {
        if (param_1[1] != 0) {
          *pcVar6 = ' ';
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_6 = param_1 + 1;
        while (*local_6 != 0) {
          iVar4 = FUN_1000_07f2((char *)*local_6);
          if ((char *)0x7d < pcVar8 + iVar4) {
            *(undefined2 *)0x7e = 7;
            *(undefined2 *)0x8c = 10;
            FUN_1000_109a(*param_3);
            return 0xffff;
          }
          pcVar8 = pcVar8 + iVar4;
          cVar9 = '\0';
          piVar1 = local_6 + 1;
          pcVar6 = (char *)FUN_1000_07c0(pcVar6,(char *)*local_6);
          pcVar6 = FUN_1000_08a2(pcVar6,cVar9);
          local_6 = piVar1;
          if (*piVar1 != 0) {
            *pcVar6 = ' ';
            pcVar6 = pcVar6 + 1;
            pcVar8 = pcVar8 + 1;
          }
        }
      }
      *pcVar6 = '\r';
      *param_5 = (char)pcVar8;
      return uVar7 + 1;
    }
    *(undefined2 *)0x7e = 0xc;
    *(undefined2 *)0x8c = 8;
    *(undefined2 *)0xd4 = uVar3;
  }
  else {
    *(undefined2 *)0x7e = 7;
    *(undefined2 *)0x8c = 10;
  }
  return 0xffff;
}


