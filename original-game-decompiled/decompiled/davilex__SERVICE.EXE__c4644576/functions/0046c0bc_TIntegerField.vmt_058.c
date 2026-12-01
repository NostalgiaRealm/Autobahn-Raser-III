
/* ==== TIntegerField.vmt_058 @ 0046c0bc ==== 
 * signature: undefined TIntegerField.vmt_058(void)
 * body: 0046c0bc-0046c0fd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_058(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  uint uStack_10c;
  byte abStack_108 [256];
  
  cVar1 = FUN_0046c220(param_1,&uStack_10c,param_3);
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_00402ed8(uStack_10c,(char *)abStack_108);
    FUN_004040fc(param_2,abStack_108);
  }
  return;
}


