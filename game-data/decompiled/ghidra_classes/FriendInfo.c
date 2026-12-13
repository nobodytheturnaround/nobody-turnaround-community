// ==== FriendInfo$$get_config @ 180777e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

npcBriefConfig_o * FriendInfo__get_config(FriendInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  npcBriefConfig_o *pnVar2;
  
  if (DAT_1826c44b5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2445c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44b5 = '\x01';
  }
  if ((__this->fields)._config == (npcBriefConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pnVar2 = FrameWork_DataManager__GetNpcInfo(__this_00,(__this->fields).npcid,(MethodInfo *)0x0);
    (__this->fields)._config = pnVar2;
  }
  return (__this->fields)._config;
}


// ==== FriendInfo$$GetFriendShip @ 180777f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FriendInfo__GetFriendShip(FriendInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  NPCFriendShip_o *pNVar3;
  int32_t iVar4;
  
  iVar4 = 0;
  if (DAT_1826c44fe == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2444c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44fe = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pNVar3 = PlayerDataSystem__GetNPCShipInfo(__this_00,(__this->fields).npcid,(MethodInfo *)0x0);
  if (pNVar3 != (NPCFriendShip_o *)0x0) {
    iVar4 = (pNVar3->fields).friendship;
  }
  return iVar4;
}


// ==== FriendInfo$$SetFriendShip @ 180777fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FriendInfo__SetFriendShip(FriendInfo_o *__this,int32_t changeShip,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c44a2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44a2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar3 = PlayerDataSystem__SetNPCPersionShip
                    (__this_00,(__this->fields).npcid,changeShip,(MethodInfo *)0x0);
  return iVar3;
}


