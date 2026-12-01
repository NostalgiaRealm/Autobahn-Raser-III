
/* ==== FUN_00403604 @ 00403604 ==== 
 * signature: int __register FUN_00403604(int param_1, undefined4 param_2, char * param_3)
 * body: 00403604-00403629
 */

int FUN_00403604(int param_1,undefined4 param_2,char *param_3)

{
  ULONG_PTR UStack_10;
  char *pcStack_c;
  undefined4 uStack_8;
  int iStack_4;
  
  if (1 < DAT_00520008) {
    UStack_10 = 0x403615;
    pcStack_c = param_3;
    uStack_8 = param_2;
    iStack_4 = param_1;
    FUN_004035e4(param_1,param_2,param_3);
    RaiseException(0xeedfae1,0,1,&UStack_10);
    param_1 = iStack_4;
  }
  return param_1;
}


