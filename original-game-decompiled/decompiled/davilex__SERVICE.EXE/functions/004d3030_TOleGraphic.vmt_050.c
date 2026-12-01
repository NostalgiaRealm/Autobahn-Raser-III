
/* ==== TOleGraphic.vmt_050 @ 004d3030 ==== 
 * signature: undefined TOleGraphic.vmt_050(void)
 * body: 004d3030-004d306c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleGraphic_vmt_050(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  FUN_00406368((int *)(param_1 + 0x18));
  piVar1 = FUN_004195a8((int *)&PTR_TStreamAdapter_vmt_000_00410d50,'\x01',param_2,0);
  if (piVar1 != (int *)0x0) {
    piVar1 = piVar1 + 5;
  }
  uVar2 = FUN_004d3304(piVar1);
  FUN_004724e4(uVar2);
  return;
}


