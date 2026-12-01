
/* ==== FUN_00569d00 @ 00569d00 ==== 
 * signature: undefined __thiscall FUN_00569d00(void * this, int param_1)
 * body: 00569d00-00569d54
 */

void __thiscall FUN_00569d00(void *this,int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*piVar1 == 4) {
      puVar2 = (undefined4 *)FUN_00569420(this,piVar1[10],piVar1[0xb]);
      puVar3 = puVar2;
      do {
        if ((*(char *)((int)puVar3 + 0x1a) == '\0') && (*(char *)(puVar3[1] + 0x19) == '\0')) {
          FUN_00569090(this,puVar3);
          break;
        }
        puVar3 = (undefined4 *)puVar3[4];
      } while (puVar3 != puVar2);
    }
    piVar1 = (int *)piVar1[1];
  } while( true );
}


