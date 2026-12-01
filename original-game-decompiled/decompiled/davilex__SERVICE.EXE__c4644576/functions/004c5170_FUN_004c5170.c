
/* ==== FUN_004c5170 @ 004c5170 ==== 
 * signature: undefined __register FUN_004c5170(int param_1)
 * body: 004c5170-004c521a
 */

void FUN_004c5170(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 300);
  FUN_004c14b4(piVar1,&DAT_004c5224);
  FUN_004c14b4(piVar1,&DAT_004c5234);
  FUN_004c14b4(piVar1,&DAT_004c5240);
  FUN_004c14b4(piVar1,&DAT_004c524c);
  FUN_004c14b4(piVar1,(byte *)"Return-Receipt-To");
  FUN_004c14b4(piVar1,(byte *)"X-Priority");
  FUN_004c14b4(piVar1,(byte *)"Subject");
  FUN_004c14b4(piVar1,(byte *)"Mime-Version");
  FUN_004c14b4(piVar1,(byte *)"Content-Type");
  FUN_004c14b4(piVar1,(byte *)"X-Encoding");
  FUN_004c14b4(piVar1,(byte *)"Content-Transfer-Encoding");
  return;
}


