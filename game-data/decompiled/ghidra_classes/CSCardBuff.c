// ==== SmallGame.CSCardBuff$$.ctor @ 18048aed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CSCardBuff___ctor
               (SmallGame_CSCardBuff_o *__this,int32_t r,int32_t s,int32_t h,int32_t a,int32_t p,
               int32_t _round,MethodInfo *method)

{
  (__this->fields).att = a;
  (__this->fields).pr = p;
  (__this->fields).round = _round;
  (__this->fields).rank = r;
  (__this->fields).skillID = s;
  (__this->fields).hp = h;
  (__this->fields).nowRound = 0;
  return;
}


// ==== SmallGame.CSCardBuff$$.ctor @ 18048af00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CSCardBuff___ctor
               (SmallGame_CSCardBuff_o *__this,int32_t r,int32_t s,int32_t h,int32_t a,int32_t p,
               MethodInfo *method)

{
  (__this->fields).att = a;
  (__this->fields).pr = p;
  (__this->fields).rank = r;
  (__this->fields).skillID = s;
  (__this->fields).hp = h;
  (__this->fields).round = 0x7fffffff;
  (__this->fields).nowRound = 0;
  return;
}


