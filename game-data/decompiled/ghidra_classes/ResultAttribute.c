// ==== ResultAttribute$$.ctor @ 180927980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ResultAttribute___ctor
               (ResultAttribute_o *__this,int32_t _att,int32_t _changevalue,int32_t _lastvalue,
               int32_t _curvalue,MethodInfo *method)

{
  (__this->fields).curValue = _curvalue;
  (__this->fields).attribute = _att;
  (__this->fields).changeValue = _changevalue;
  (__this->fields).lastValue = _lastvalue;
  return;
}


