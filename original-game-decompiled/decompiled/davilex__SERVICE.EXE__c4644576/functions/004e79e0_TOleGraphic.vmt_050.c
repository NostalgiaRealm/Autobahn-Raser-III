
/* ==== TOleGraphic.vmt_050 @ 004e79e0 ==== 
 * signature: undefined TOleGraphic.vmt_050(void)
 * body: 004e79e0-004e7a1c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_050(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_00406654((int *)(param_1 + 0x20));
  piVar1 = FUN_00419bbc((int *)&PTR_TStreamAdapter_vmt_000_00411360,'\x01',param_2,0);
  if (piVar1 != (int *)0x0) {
    piVar1 = piVar1 + 5;
  }
  uVar2 = FUN_004e7c3c(piVar1);
  FUN_004629f8(uVar2);
  return;
}


