
/* ==== FUN_1008_ae40 @ 1008:ae40 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_ae40(char * param_1)
 * body: 1008:ae40-1008:ae8d
 */

undefined2 __cdecl16far FUN_1008_ae40(char *param_1)

{
  char *pcVar1;
  int iVar2;
  
  do {
    iVar2 = (int)((ulong)param_1 >> 0x10);
    pcVar1 = (char *)param_1;
    if (*param_1 == '\0') {
      return 0;
    }
    if (*param_1 == '%') {
      if (pcVar1[1] != '%') {
        return 1;
      }
      param_1 = (char *)CONCAT22(iVar2 + (-(uint)((char *)0xfffe < pcVar1) & 0x8c),pcVar1 + 1);
    }
    param_1 = (char *)CONCAT22(param_1._2_2_ + (-(uint)((char *)0xfffe < (char *)param_1) & 0x8c),
                               (char *)param_1 + 1);
  } while( true );
}


