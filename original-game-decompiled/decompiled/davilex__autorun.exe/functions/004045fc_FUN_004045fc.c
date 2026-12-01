
/* ==== FUN_004045fc @ 004045fc ==== 
 * signature: undefined __register FUN_004045fc(int param_1)
 * body: 004045fc-00404659
 */

void FUN_004045fc(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_0041000c;
  if ((DAT_0041000c != (int *)0x0) && (DAT_0041000c[1] == param_1)) {
    DAT_0041000c = (int *)*DAT_0041000c;
    FUN_00402570((int)piVar2);
    return;
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  *piVar2 = *piVar1;
  FUN_00402570((int)piVar1);
  return;
}


