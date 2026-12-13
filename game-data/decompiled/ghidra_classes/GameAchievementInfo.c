// ==== GameAchievementInfo$$get_Config @ 1807878a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GameAchievement_o *
GameAchievementInfo__get_Config(GameAchievementInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  GameAchievement_o *pGVar2;
  
  if (DAT_1826c449a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2542c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c449a = '\x01';
  }
  if ((__this->fields)._config == (GameAchievement_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pGVar2 = FrameWork_DataManager__GetAchievementInfo
                       (__this_00,(__this->fields).configId,(MethodInfo *)0x0);
    (__this->fields)._config = pGVar2;
  }
  return (__this->fields)._config;
}


// ==== GameAchievementInfo$$isAllowReceiveReward @ 180787950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameAchievementInfo__isAllowReceiveReward(GameAchievementInfo_o *__this,MethodInfo *method)

{
  GameAchievement_o *pGVar1;
  
  pGVar1 = GameAchievementInfo__get_Config(__this,(MethodInfo *)0x0);
  if (pGVar1 != (GameAchievement_o *)0x0) {
    pGVar1 = GameAchievementInfo__get_Config(__this,(MethodInfo *)0x0);
    if (pGVar1 == (GameAchievement_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pGVar1->fields).isSteam != 1) && ((__this->fields).isUnlock != false)) &&
       ((__this->fields).isReward == false)) {
      return true;
    }
  }
  return false;
}


