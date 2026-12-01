
/* ==== FUN_004ac8f0 @ 004ac8f0 ==== 
 * signature: undefined __register FUN_004ac8f0(int param_1)
 * body: 004ac8f0-004ac99a
 */

void FUN_004ac8f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 300);
  FUN_004a8598(piVar1,&DAT_004ac9a4);
  FUN_004a8598(piVar1,&DAT_004ac9b4);
  FUN_004a8598(piVar1,&DAT_004ac9c0);
  FUN_004a8598(piVar1,&DAT_004ac9cc);
  FUN_004a8598(piVar1,(byte *)"Return-Receipt-To");
  FUN_004a8598(piVar1,(byte *)"X-Priority");
  FUN_004a8598(piVar1,(byte *)"Subject");
  FUN_004a8598(piVar1,(byte *)"Mime-Version");
  FUN_004a8598(piVar1,(byte *)"Content-Type");
  FUN_004a8598(piVar1,(byte *)"X-Encoding");
  FUN_004a8598(piVar1,(byte *)"Content-Transfer-Encoding");
  return;
}


