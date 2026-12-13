// ==== SmallGame.CalcAccountancy$$.ctor @ 180012e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CalcAccountancy___ctor
               (SmallGame_CalcAccountancy_o *__this,int32_t n0,int32_t n1,int32_t n2,float n3,
               int32_t n4,MethodInfo *method)

{
  __this[1].fields.Attendance = (int32_t)n3;
  (__this->fields).Tax = n0;
  (__this->fields).Sum = (float)n1;
  __this[1].fields.BasicWage = n2;
  __this[1].fields.Bonus = n4;
  __this[1].fields.Multiples = (float)(n0 + n1 + n2) * n3 + (float)n4;
  return;
}


// ==== SmallGame.CalcAccountancy$$ToString @ 180012eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
SmallGame_CalcAccountancy__ToString(SmallGame_CalcAccountancy_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = (System_String_o *)FUN_18048bb10(&(__this->fields).Tax);
  return pSVar1;
}


