
/* ==== unit_198_initialization @ 004ea0ec ==== 
 * signature: undefined unit_198_initialization(void)
 * body: 004ea0ec-004ea10e
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_198_initialization(void)

{
  float10 fVar1;
  bool bVar2;
  
  bVar2 = _DAT_0050bc40 == 0;
  _DAT_0050bc40 = _DAT_0050bc40 + -1;
  if (bVar2) {
    fVar1 = (float10)log2(_DAT_004ea110);
    _DAT_0050bc44 = (float10)1.0 / ((float10)0.6931471805599453 * fVar1);
  }
  return;
}


