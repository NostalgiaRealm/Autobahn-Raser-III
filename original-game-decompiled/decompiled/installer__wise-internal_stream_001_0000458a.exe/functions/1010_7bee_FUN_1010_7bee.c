
/* ==== FUN_1010_7bee @ 1010:7bee ==== 
 * signature: undefined __cdecl16far FUN_1010_7bee(undefined1 * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1010:7bee-1010:7c94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1010_7bee(undefined1 *param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  puVar2 = param_1;
  if (DAT_1018_065c < DAT_1018_0560) goto LAB_1010_7c37;
  do {
    DAT_1018_065c = 0;
    DAT_1018_0560 = FUN_1010_673a(param_4,param_5,DAT_1018_0984,DAT_1018_0986,0x7800);
    if (DAT_1018_0560 < 1) {
      *puVar2 = 0;
      return;
    }
LAB_1010_7c37:
    do {
      uVar3 = (undefined2)((ulong)_DAT_1018_0984 >> 0x10);
      iVar1 = (int)_DAT_1018_0984;
      if (*(char *)(iVar1 + DAT_1018_065c) == '\r') {
        DAT_1018_065c = DAT_1018_065c + 1;
        *puVar2 = 10;
        puVar2[1] = 0;
        return;
      }
      if ((*(char *)(iVar1 + DAT_1018_065c) != '\n') &&
         (*puVar2 = *(undefined1 *)(iVar1 + DAT_1018_065c),
         (int)puVar2 - (int)param_1 < param_3 + -2)) {
        puVar2 = puVar2 + 1;
      }
      DAT_1018_065c = DAT_1018_065c + 1;
    } while (DAT_1018_065c < DAT_1018_0560);
  } while( true );
}


