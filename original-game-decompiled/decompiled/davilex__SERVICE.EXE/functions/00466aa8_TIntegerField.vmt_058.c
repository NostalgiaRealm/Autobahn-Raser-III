
/* ==== TIntegerField.vmt_058 @ 00466aa8 ==== 
 * signature: undefined TIntegerField.vmt_058(void)
 * body: 00466aa8-00466ae9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_058(int *param_1,int *param_2,uint param_3)

{
  char cVar1;
  uint uStack_10c;
  byte abStack_108 [256];
  
  cVar1 = FUN_00466c0c(param_1,&uStack_10c,param_3);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    FUN_00402f38(uStack_10c,(char *)abStack_108);
    FUN_00404050(param_2,abStack_108);
  }
  return;
}


