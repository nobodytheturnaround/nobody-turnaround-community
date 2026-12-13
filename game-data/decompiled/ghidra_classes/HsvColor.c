// ==== HsvColor$$get_normalizedH @ 1800160d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HsvColor__get_normalizedH(HsvColor_o *__this,MethodInfo *method)

{
  return (float)(__this->fields).V / DAT_1823667a8;
}


// ==== HsvColor$$set_normalizedH @ 1800160f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HsvColor__set_normalizedH(HsvColor_o *__this,float value,MethodInfo *method)

{
  (__this->fields).V = (double)value * DAT_182366370;
  return;
}


// ==== HsvColor$$get_normalizedS @ 180016110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HsvColor__get_normalizedS(HsvColor_o *__this,MethodInfo *method)

{
  return (float)__this[1].fields.H;
}


// ==== HsvColor$$set_normalizedS @ 180016120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HsvColor__set_normalizedS(HsvColor_o *__this,float value,MethodInfo *method)

{
  __this[1].fields.H = (double)value;
  return;
}


// ==== HsvColor$$get_normalizedV @ 180016130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HsvColor__get_normalizedV(HsvColor_o *__this,MethodInfo *method)

{
  return (float)__this[1].fields.S;
}


// ==== HsvColor$$set_normalizedV @ 180016140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HsvColor__set_normalizedV(HsvColor_o *__this,float value,MethodInfo *method)

{
  __this[1].fields.S = (double)value;
  return;
}


// ==== HsvColor$$.ctor @ 180016150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HsvColor___ctor(HsvColor_o *__this,double h,double s,double v,MethodInfo *method)

{
  (__this->fields).V = h;
  __this[1].fields.H = s;
  __this[1].fields.S = v;
  return;
}


// ==== HsvColor$$ToString @ 180016160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * HsvColor__ToString(HsvColor_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = (System_String_o *)FUN_18064c5e0(&(__this->fields).V);
  return pSVar1;
}


