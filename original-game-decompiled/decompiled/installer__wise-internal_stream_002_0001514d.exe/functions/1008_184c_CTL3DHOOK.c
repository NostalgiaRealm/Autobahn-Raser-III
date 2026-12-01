
/* ==== CTL3DHOOK @ 1008:184c ==== 
 * signature: undefined __stdcall16far CTL3DHOOK(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:184c-1008:19ff
 */

/* WARNING: Removing unreachable block (ram,0x1008196c) */

void __stdcall16far CTL3DHOOK(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  iVar5 = 0x1866;
  iVar3 = GETCURRENTTASK();
  if (iVar3 != DAT_1018_01ac) {
    for (local_c = 0; local_c < DAT_1018_01b0; local_c = local_c + 1) {
      if (*(int *)(local_c * 0xe + 0x1b4) == iVar3) {
        DAT_1018_01ae = local_c;
        DAT_1018_01ac = iVar3;
        break;
      }
    }
    if (local_c == DAT_1018_01b0) {
      CALLNEXTHOOKEX(0x1030,param_1,param_2,param_3,param_4,0);
      return;
    }
  }
  iVar3 = DAT_1018_01ae;
  if (param_4 == 3) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    if ((*(int *)(iVar1 + 0x1a) == -0x7ffe) && (*(int *)(iVar1 + 0x1c) == 0)) {
      if (DAT_1018_0182 == 0x20) {
        iVar5 = 0x1008;
        FUN_1008_01cc(param_3,0x144a,0x1008);
      }
      else {
        iVar5 = 0x1008;
        FUN_1008_0320(param_3,0x144a,0x1008);
      }
    }
    else if ((*(uint *)(DAT_1018_01ae * 0xe + 0x1bc) & 1) != 0) {
      iVar5 = *(int *)(iVar1 + 8);
      iVar4 = FUN_1008_17e4(iVar5);
      if (iVar4 == 0) {
        if ((*(int *)(iVar1 + 8) == 0) || (DAT_1018_0182 == 0x18)) goto LAB_1008_19d1;
        iVar5 = *(int *)(iVar1 + 8);
        iVar4 = GETPARENT(0x1030,iVar5);
        iVar4 = FUN_1008_17e4(iVar4);
        if (iVar4 == 0) goto LAB_1008_19d1;
      }
      FUN_1008_1d98(param_3,0xffff,1,*(undefined2 *)(iVar1 + 8));
    }
  }
LAB_1008_19d1:
  (*DAT_1018_0412)(0x1030,param_1,param_2,param_3,param_4,*(undefined2 *)(iVar3 * 0xe + 0x1b6),
                   *(undefined2 *)(iVar3 * 0xe + 0x1b8),iVar5);
  return;
}


