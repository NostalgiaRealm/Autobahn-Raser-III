
/* ==== FUN_00449100 @ 00449100 ==== 
 * signature: undefined __fastcall FUN_00449100(undefined4 * param_1)
 * body: 00449100-004491cd
 */

void __fastcall FUN_00449100(undefined4 *param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iStack_8;
  undefined4 uStack_4;
  
  pFVar1 = (FILE *)FUN_005a8084(s_CfgFiles_INI_005f49ac,&DAT_005f49a8);
  if (pFVar1 != (FILE *)0x0) {
    FUN_005a8032((int *)pFVar1,(byte *)s__Config_Files__005f49bc);
    iVar3 = 0;
    iVar2 = (**(code **)*param_1)();
    if (0 < iVar2) {
      do {
        iStack_8 = *(int *)param_1[6];
        iVar2 = iVar3;
        if (0 < iVar3) {
          do {
            FUN_00449430(&iStack_8,&uStack_4);
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        iVar2 = iVar3;
        if (0 < iVar3) {
          do {
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        FUN_005a8032((int *)pFVar1,(byte *)s__d__s__s_005f49cc);
        iVar3 = iVar3 + 1;
        iVar2 = (**(code **)*param_1)();
      } while (iVar3 < iVar2);
    }
    FUN_005a8032((int *)pFVar1,(byte *)s_count__d_005f49d8);
    FUN_005a7fdc(pFVar1);
  }
  return;
}


