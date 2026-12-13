// ==== NPCFriendShip$$.ctor @ 1804fa6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCFriendShip___ctor
               (NPCFriendShip_o *__this,int32_t _npcid,int32_t _frinedship,
               System_String_o *_npcActivation,int32_t _codexShow,MethodInfo *method)

{
  (__this->fields).curstory = 1;
  (__this->fields).npcid = _npcid;
  (__this->fields).friendship = _frinedship;
  (__this->fields).npcActivation = _npcActivation;
  (__this->fields).codexShow = _codexShow == 1;
  return;
}


