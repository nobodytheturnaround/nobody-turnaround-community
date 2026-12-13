// ==== SmallGame.CardUpStar$$.ctor @ 18048c2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CardUpStar___ctor
               (SmallGame_CardUpStar_o *__this,int32_t _rank,int32_t _id,int32_t _place,int32_t _hp,
               int32_t _att,int32_t _q,MethodInfo *method)

{
  (__this->fields).rank = _rank;
  (__this->fields).hp = _hp;
  (__this->fields).place = _q + _place;
  (__this->fields).cardID = _id;
  (__this->fields).att = _att;
  return;
}


// ==== SmallGame.CardUpStar$$GetCurrentPriority @ 18048c2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SmallGame_CardUpStar__GetCurrentPriority(SmallGame_CardUpStar_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (__this->fields).hp;
  if (iVar1 < 3) {
    iVar2 = -5;
  }
  else if (iVar1 < 10) {
    iVar2 = 0xf;
  }
  else if (iVar1 < 0xf) {
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0x1e;
    if (0x13 < iVar1) {
      iVar2 = 0x28;
    }
  }
  iVar2 = (__this->fields).att + iVar2;
  switch((__this->fields).place) {
  case 1:
    return iVar2 + 10;
  case 2:
    return iVar2 + 0x14;
  case 3:
    return iVar2 + 0x28;
  case 4:
    return iVar2 + 0x32;
  case 5:
    iVar2 = iVar2 + 0x3c;
  }
  return iVar2;
}


