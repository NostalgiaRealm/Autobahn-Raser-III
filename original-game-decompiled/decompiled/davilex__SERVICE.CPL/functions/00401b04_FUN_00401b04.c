
/* ==== FUN_00401b04 @ 00401b04 ==== 
 * signature: undefined4 * __register FUN_00401b04(uint param_1)
 * body: 00401b04-00401b32
 */

undefined4 * FUN_00401b04(uint param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0040e48c;
  while( true ) {
    if ((undefined4 **)puVar1 == &DAT_0040e48c) {
      DAT_0040e42c = 3;
      return (undefined4 *)0x0;
    }
    if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}


