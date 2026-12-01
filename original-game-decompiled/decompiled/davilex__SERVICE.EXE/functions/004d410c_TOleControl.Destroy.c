
/* ==== TOleControl.Destroy @ 004d410c ==== 
 * signature: undefined TOleControl.Destroy(void)
 * body: 004d410c-004d41c8
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TOleControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_004d55f4(piVar1,'\0');
  if (piVar1[0x7f] != 0) {
    (**(code **)(*(int *)piVar1[0x7f] + 0x18))();
  }
  FUN_004d48b8((int)piVar1);
  FUN_004d4960((int)piVar1);
  FUN_00406368(piVar1 + 0x80);
  if (piVar1[0x7f] != 0) {
    (**(code **)(*(int *)piVar1[0x7f] + 0xc))();
  }
  FUN_00406368(piVar1 + 0x7f);
  FUN_00403220((int *)piVar1[0x7d]);
  FUN_004d40d4(piVar1 + 0x89);
  FUN_004d40d4(piVar1 + 0x8a);
  *(int *)(piVar1[0x7b] + 0x48) = *(int *)(piVar1[0x7b] + 0x48) + -1;
  if (*(int *)(piVar1[0x7b] + 0x48) == 0) {
    FUN_004d4920((int)piVar1);
  }
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


