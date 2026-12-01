
/* ==== FUN_005a2e79 @ 005a2e79 ==== 
 * signature: undefined __fastcall FUN_005a2e79(void * param_1)
 * body: 005a2e79-005a2ea8
 */

void __fastcall FUN_005a2e79(void *param_1)

{
  short *psVar1;
  uint uVar2;
  
  psVar1 = *(short **)((int)param_1 + 4);
  if (((psVar1 != (short *)0x0) && (*(char *)((int)psVar1 + -1) != '\0')) &&
     (*(char *)((int)psVar1 + -1) != -1)) {
    FUN_005a2b91(param_1,'\x01');
    uVar2 = FUN_005acc26(psVar1);
    FUN_005a28fc(param_1,psVar1,uVar2);
  }
  return;
}


