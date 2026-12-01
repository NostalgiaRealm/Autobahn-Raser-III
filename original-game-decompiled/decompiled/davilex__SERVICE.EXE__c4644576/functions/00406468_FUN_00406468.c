
/* ==== FUN_00406468 @ 00406468 ==== 
 * signature: undefined __register FUN_00406468(undefined * param_1, undefined4 param_2)
 * body: 00406468-0040648d
 */

void FUN_00406468(undefined *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char cVar2;
  
  puVar1 = DAT_0052001c;
  while ((puVar1 != (undefined4 *)0x0 &&
         (cVar2 = (*(code *)param_1)(puVar1[4],param_2), cVar2 != '\0'))) {
    puVar1 = (undefined4 *)*puVar1;
  }
  return;
}


