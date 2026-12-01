
/* ==== FUN_0056d730 @ 0056d730 ==== 
 * signature: undefined __cdecl FUN_0056d730(int * param_1, int param_2)
 * body: 0056d730-0056d899
 */

void __cdecl FUN_0056d730(int *param_1,int param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char *pcVar4;
  
  if (0xc1 < param_2) {
    return;
  }
  if ((&DAT_007a81aa)[param_2] != '\0') {
    return;
  }
  if ((&DAT_007a80e8)[param_2] == '\0') {
    FUN_005a8032(param_1,&DAT_00604460);
    return;
  }
  iVar3 = FUN_0056d400(param_2);
  if (iVar3 != 0) {
    return;
  }
  if (*(int *)(&DAT_007a7c5c + param_2 * 4) == 0) {
    return;
  }
  (&DAT_007a81aa)[param_2] = 1;
  sVar2 = *(short *)(&DAT_007a7f64 + param_2 * 2);
  if ((sVar2 != -1) && (*(int *)(&DAT_007a7580 + (byte)sVar2) == 0)) {
    FUN_005a8032(param_1,(byte *)s__0_cnt__0061aa64);
    goto LAB_0056d881;
  }
  cVar1 = (&DAT_007a80e8)[param_2];
  if (cVar1 < '\x05') {
LAB_0056d82d:
    if (sVar2 == -1) {
      FUN_005a8032(param_1,(byte *)&PTR_DAT_0061aa58);
      goto LAB_0056d881;
    }
    if (('\x04' < cVar1) || (sVar2 == -1)) goto LAB_0056d881;
    pcVar4 = s__7_3g_0061aa50;
  }
  else {
    if (sVar2 != -1) {
      if ('\x04' < cVar1) {
        if (sVar2 != -1) {
          pcVar4 = s__7_2g_0061aa5c;
          goto LAB_0056d878;
        }
        if ('\x04' < cVar1) goto LAB_0056d881;
      }
      goto LAB_0056d82d;
    }
    pcVar4 = s__7_2g_0061aa5c;
  }
LAB_0056d878:
  FUN_005a8032(param_1,(byte *)pcVar4);
LAB_0056d881:
  FUN_005a8032(param_1,&DAT_0060697c);
  return;
}


