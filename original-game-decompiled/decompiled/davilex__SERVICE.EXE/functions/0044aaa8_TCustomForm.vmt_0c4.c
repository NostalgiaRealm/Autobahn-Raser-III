
/* ==== TCustomForm.vmt_0c4 @ 0044aaa8 ==== 
 * signature: undefined TCustomForm.vmt_0c4(void)
 * body: 0044aaa8-0044ab0a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TCustomForm_vmt_0c4(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uStack_10;
  
  uStack_10 = param_3;
  if (*(char *)(param_1 + 0x20f) == '\x02') {
    uStack_10 = param_3 & 0xffffff00;
    iVar2 = FUN_004484c8(param_1);
    if (-1 < iVar2 + -1) {
      iVar4 = 0;
      do {
        piVar3 = (int *)FUN_00448514(param_1,iVar4);
        cVar1 = (**(code **)(*piVar3 + 0xc4))();
        if (cVar1 == '\0') goto LAB_0044ab03;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  uStack_10 = CONCAT31(uStack_10._1_3_,1);
  if (*(short *)(param_1 + 0x276) != 0) {
    (**(code **)(param_1 + 0x274))(*(undefined4 *)(param_1 + 0x278),param_1,&uStack_10);
  }
LAB_0044ab03:
  return uStack_10 & 0xff;
}


