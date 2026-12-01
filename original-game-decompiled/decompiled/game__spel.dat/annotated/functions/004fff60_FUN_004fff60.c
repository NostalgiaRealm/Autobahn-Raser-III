
/* ==== FUN_004fff60 @ 004fff60 ==== 
 * signature: undefined __fastcall FUN_004fff60(int param_1)
 * body: 004fff60-004fffba
 */

/* WARNING: Removing unreachable block (ram,0x004fff91) */
/* WARNING: Removing unreachable block (ram,0x004fff9f) */

void __fastcall FUN_004fff60(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != *(int **)(param_1 + 0xc)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  return;
}


