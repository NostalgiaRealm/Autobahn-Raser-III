
/* ==== TLargeintField.vmt_058 @ 00466f80 ==== 
 * signature: undefined TLargeintField.vmt_058(void)
 * body: 00466f80-00466fc6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_058(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iStack_110;
  uint uStack_10c;
  byte abStack_108 [256];
  
  cVar1 = FUN_004670ec(param_1,&iStack_110);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    FUN_00405acc(abStack_108,extraout_EDX,extraout_ECX,iStack_110,uStack_10c);
    FUN_00404050(param_2,abStack_108);
  }
  return;
}


