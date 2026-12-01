
/* ==== FUN_004e9500 @ 004e9500 ==== 
 * signature: LRESULT __stdcall FUN_004e9500(HWND param_1, uint param_2, uint param_3, int param_4)
 * body: 004e9500-004e99a8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LRESULT FUN_004e9500(HWND param_1,uint param_2,uint param_3,int param_4)

{
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  LRESULT LVar4;
  tagRECT local_50;
  tagPAINTSTRUCT local_40;
  
  if (param_2 < 0x117) {
    if (param_2 == 0x116) {
      if (DAT_0079bbf0 != (code *)0x0) {
        param_2 = 0x116;
        pcVar3 = DAT_0079bbf0;
        goto LAB_004e9616;
      }
      goto switchD_004e9552_caseD_3;
    }
    if (param_2 < 0x21) {
      if (param_2 == 0x20) {
        if (((DAT_007a60a4 == 0) || (iVar2 = FUN_004ebfa0(), iVar2 == 0)) ||
           (iVar2 = FUN_004ebd90(), iVar2 == 2)) {
          SetCursor((HCURSOR)0x0);
        }
        if (DAT_0079bbe4 != (code *)0x0) {
          (*DAT_0079bbe4)(param_1,0x20,param_3,param_4);
          return 0;
        }
switchD_004e9552_caseD_14:
        return 1;
      }
      switch(param_2) {
      case 2:
        FUN_004d9360((byte *)s__s__d____DESTROY_MESSAGE_0060d258);
        PostQuitMessage(0);
        LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
        return LVar4;
      default:
        goto switchD_004e9552_caseD_3;
      case 6:
        _DAT_0079bba8 = param_3 >> 0x10;
        _DAT_0079bba4 = param_3 & 0xffff;
        return 0;
      case 7:
        pcVar3 = DAT_0079bbe0;
        goto LAB_004e984c;
      case 8:
        pcVar3 = DAT_0079bbdc;
        break;
      case 0xf:
        pcVar3 = DAT_0079bbe8;
        if (DAT_0079bbe8 == (code *)0x0) {
          BVar1 = GetUpdateRect(param_1,&local_50,0);
          if (BVar1 == 0) {
            return 0;
          }
          BeginPaint(param_1,&local_40);
          EndPaint(param_1,&local_40);
          return 0;
        }
        goto LAB_004e985f;
      case 0x12:
        FUN_004d9360((byte *)s__s__d____QUIT_MESSAGE_0060d240);
        LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
        return LVar4;
      case 0x14:
        goto switchD_004e9552_caseD_14;
      case 0x1c:
        _DAT_0079bbb0 = param_3 >> 0x10;
        DAT_0079bbac = param_3 & 0xffff;
        return 0;
      }
      goto LAB_004e9603;
    }
    switch(param_2) {
    case 0x2b:
      pcVar3 = DAT_0079bbf8;
      if (DAT_0079bbf8 != (code *)0x0) goto LAB_004e985f;
      if (*(int *)(param_4 + 0x14) != DAT_0079b654) {
        LVar4 = FUN_004ecbd0(*(int *)(param_4 + 0x14),param_2,param_3,param_4);
        return LVar4;
      }
      goto switchD_004e9552_caseD_3;
    case 0x2c:
      pcVar3 = DAT_0079bbfc;
      break;
    default:
      goto switchD_004e9552_caseD_3;
    case 0x100:
      pcVar3 = DAT_0079bbec;
      goto LAB_004e984c;
    case 0x102:
      pcVar3 = DAT_0079bbbc;
      break;
    case 0x104:
      pcVar3 = DAT_0079bbc4;
      break;
    case 0x106:
      pcVar3 = DAT_0079bbc0;
      goto LAB_004e984c;
    case 0x111:
      pcVar3 = DAT_0079bbb8;
      goto LAB_004e984c;
    case 0x113:
      FUN_004ea850(param_3);
      LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
      return LVar4;
    }
    goto LAB_004e9603;
  }
  if (0x200 < param_2) {
    if (0x205 < param_2) {
      if (param_2 == 0x219) {
        FUN_004ecb00(param_1,0x219,param_3,param_4);
      }
      else if (param_2 == 0x30f) {
        if (DAT_0079bc04 != (code *)0x0) {
          param_2 = 0x30f;
          pcVar3 = DAT_0079bc04;
          goto LAB_004e9616;
        }
      }
      else if ((param_2 == 0x311) && (DAT_0079bc00 != (code *)0x0)) {
        param_2 = 0x311;
        pcVar3 = DAT_0079bc00;
        goto LAB_004e985f;
      }
      goto switchD_004e9552_caseD_3;
    }
    if (param_2 != 0x205) {
      if (param_2 != 0x201) {
        if (param_2 == 0x202) {
          if (DAT_0079bbd0 != (code *)0x0) {
            param_2 = 0x202;
            pcVar3 = DAT_0079bbd0;
            goto LAB_004e9616;
          }
        }
        else if ((param_2 == 0x204) && (DAT_0079bbd4 != (code *)0x0)) {
          param_2 = 0x204;
          pcVar3 = DAT_0079bbd4;
          goto LAB_004e985f;
        }
        goto switchD_004e9552_caseD_3;
      }
      if (DAT_0079bbcc == (code *)0x0) goto switchD_004e9552_caseD_3;
      param_2 = 0x201;
      pcVar3 = DAT_0079bbcc;
      goto LAB_004e985f;
    }
    if (DAT_0079bbd8 == (code *)0x0) goto switchD_004e9552_caseD_3;
    param_2 = 0x205;
    pcVar3 = DAT_0079bbd8;
    goto LAB_004e9616;
  }
  if (param_2 == 0x200) {
    if (DAT_0079bbc8 != (code *)0x0) {
      param_2 = 0x200;
      pcVar3 = DAT_0079bbc8;
      goto LAB_004e9616;
    }
    goto switchD_004e9552_caseD_3;
  }
  switch(param_2) {
  case 0x11f:
    pcVar3 = DAT_0079bbf4;
    goto LAB_004e9603;
  default:
    goto switchD_004e9552_caseD_3;
  case 0x132:
    pcVar3 = DAT_0079bc18;
    break;
  case 0x133:
    pcVar3 = DAT_0079bc10;
    break;
  case 0x134:
    pcVar3 = DAT_0079bc14;
    goto LAB_004e9603;
  case 0x135:
    pcVar3 = DAT_0079bc08;
    break;
  case 0x136:
    pcVar3 = DAT_0079bc0c;
LAB_004e9603:
    if (pcVar3 != (code *)0x0) {
LAB_004e9616:
      (*pcVar3)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_004e9552_caseD_3;
  case 0x137:
    if (DAT_0079bc1c != (code *)0x0) {
      (*DAT_0079bc1c)(param_1,param_2,param_3,param_4);
      return 0;
    }
    goto switchD_004e9552_caseD_3;
  case 0x138:
    pcVar3 = DAT_0079bc20;
  }
LAB_004e984c:
  if (pcVar3 != (code *)0x0) {
LAB_004e985f:
    (*pcVar3)(param_1,param_2,param_3,param_4);
    return 0;
  }
switchD_004e9552_caseD_3:
  LVar4 = DefWindowProcA(param_1,param_2,param_3,param_4);
  return LVar4;
}


