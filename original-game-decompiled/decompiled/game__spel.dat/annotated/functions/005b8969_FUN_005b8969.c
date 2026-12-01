
/* ==== FUN_005b8969 @ 005b8969 ==== 
 * signature: undefined4 __stdcall FUN_005b8969(int param_1)
 * body: 005b8969-005b89a0
 */

undefined4 FUN_005b8969(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    puVar3 = &DAT_007a8ddc;
    uVar4 = 2;
    pcVar1 = DAT_007a8ddc;
  }
  else {
    puVar3 = &DAT_007a8de0;
    uVar4 = 0x15;
    pcVar1 = DAT_007a8de0;
  }
  uVar2 = 0;
  if (pcVar1 != (code *)0x0) {
    if (pcVar1 != (code *)0x1) {
      *puVar3 = 0;
      (*pcVar1)(uVar4);
    }
    uVar2 = 1;
  }
  return uVar2;
}


