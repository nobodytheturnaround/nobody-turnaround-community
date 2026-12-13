// ==== BearGameManager$$get_HotNumber @ 1804f81a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BearGameManager__get_HotNumber(BearGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).hot;
}


// ==== BearGameManager$$Awake @ 1806dd490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__Awake(BearGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41c9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c9 = '\x01';
  }
  BearGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== BearGameManager$$OnDestroy @ 1806dd510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__OnDestroy(BearGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c421e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c421e = '\x01';
  }
  BearGameManager_TypeInfo->static_fields->SP = (BearGameManager_o *)0x0;
  return;
}


// ==== BearGameManager$$get_Score @ 1806dd590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BearGameManager__get_Score(BearGameManager_o *__this,MethodInfo *method)

{
  return (float)(__this->fields).bonus * (__this->fields).AddMoney;
}


// ==== BearGameManager$$SetHot @ 1806dd5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__SetHot(BearGameManager_o *__this,MethodInfo *method)

{
  RZBearUIPanel_o *__this_00;
  int count;
  
  __this_00 = (__this->fields).UIPanel;
  count = (__this->fields).hot + 1;
  (__this->fields).hot = count;
  if (__this_00 == (RZBearUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZBearUIPanel__ShowTask(__this_00,count,(__this->fields).achieveNumber,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$get_BaseWages @ 1806dd5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BearGameManager__get_BaseWages(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  int32_t iVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbea8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbeac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41de = '\x01';
  }
  (__this->fields).super.workID = 0xc;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).workStartConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
    lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar3,0xc);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
      iVar5 = PlayerDataSystem__GetSmallGameProficiency
                        (__this_00,(__this->fields).super.workID,(MethodInfo *)0x0);
      if (lVar6 != 0) {
        return ((float)iVar5 - DAT_182365f50) * (float)*(int *)(lVar6 + 0x70) * DAT_182365cc4 +
               (float)*(int *)(lVar6 + 0x70);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$AddScore @ 1806dd730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__AddScore(BearGameManager_o *__this,MethodInfo *method)

{
  float addmoney;
  RZBearUIPanel_o *__this_00;
  int iVar1;
  
  __this_00 = (__this->fields).UIPanel;
  iVar1 = (__this->fields).bonus + 1;
  (__this->fields).bonus = iVar1;
  if (__this_00 == (RZBearUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  addmoney = (__this->fields).AddMoney;
  RZBearUIPanel__ShowAddKPIAnima(__this_00,(float)iVar1 * addmoney,addmoney,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$SetCombo @ 1806dd770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__SetCombo(BearGameManager_o *__this,int32_t num,MethodInfo *method)

{
  RZBearUIPanel_o *__this_00;
  
  (__this->fields).Combo = num;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZBearUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZBearUIPanel__ShowAddCombo(__this_00,num,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$get_NowTime @ 1806dd7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BearGameManager__get_NowTime(BearGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar4) + (__this->fields).startTime;
}


// ==== BearGameManager$$get_CountDownTime @ 1806dd810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BearGameManager__get_CountDownTime(BearGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).countdownTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return fVar1 - fVar4;
}


// ==== BearGameManager$$get_IsEnable @ 1806dd870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BearGameManager__get_IsEnable(BearGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== BearGameManager$$SetEnable @ 1806dd880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__SetEnable(BearGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== BearGameManager$$Start @ 1806dd890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__Start(BearGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  UnityEngine_Animation_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  BearGameManager__SettingNpc(__this,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).audioBGM;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    (__this->fields).Difficulty = 0;
    pUVar2 = (__this->fields).bearAnima;
    if (pUVar2 != (UnityEngine_Animation_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806dd931. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$AddGameUI @ 1806dd970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__AddGameUI(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbde8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a0 = '\x01';
  }
  (__this->fields).super.workID = 0xc;
  (__this->fields).super.CurUIPanelName = 0x58;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_BearGameManager_<AddGameUI>b__26_0__;
    (act->fields).super.super.method_ptr = *Method_BearGameManager_<AddGameUI>b__26_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x58,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$GameOver @ 1806dda70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__GameOver(BearGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  PlayerDeBuffInfo_o *pPVar3;
  
  if (DAT_1826c41c1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe48 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c1 = '\x01';
  }
  if ((isWin) && ((__this->fields).achieveNumber <= (__this->fields).hot)) {
    if ((__this->fields).super.overState == 0) {
      (__this->fields).super.extrawages = (float)(__this->fields).bonus * (__this->fields).AddMoney;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar3 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar3 != (PlayerDeBuffInfo_o *)0x0) {
        (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
      }
    }
  }
  else {
    (__this->fields).super.wages = 0.0;
    (__this->fields).super.basewages = 0.0;
    (__this->fields).super.extrawages = 0.0;
    (__this->fields).super.overState = 2;
    if (!isWin) {
      (__this->fields).super.overState = 2;
    }
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806ddba2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== BearGameManager$$SmallOverAction @ 1806ddbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__SmallOverAction(BearGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c41d9 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d9 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ShowSmallGSTipUI @ 1806ddc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ShowSmallGSTipUI(BearGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  int32_t local_res8 [2];
  
  if (DAT_1826c41f7 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f7 = '\x01';
  }
  pUVar1 = (__this->fields).audioBGM;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pIVar5 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pIVar5,Method_System_Collections_Generic_List<string>__ctor__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar6 != (System_Object_array *)0x0) {
      if ((STR_____________0___26d92e0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____________0___26d92e0,
                                (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[0] = STR_____________0___26d92e0;
      local_res8[0] = (__this->fields).hot;
      pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)pSVar6->max_length < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar6->m_Items[1] = pIVar8;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(__this_01,pSVar6,(MethodInfo *)0x0),
         pIVar5 != (Il2CppObject *)0x0)) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pIVar5,pSVar9,Method_System_Collections_Generic_List<string>_Add__);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar2->fields).m_UIManager;
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar6 != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar5,(((pSVar6->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[0] = pIVar5;
            pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_BearGameManager_End__;
            pIVar5[1].klass = (Il2CppClass *)*Method_BearGameManager_End__;
            pIVar5[2].monitor = puVar3;
            pIVar5[2].klass = (Il2CppClass *)__this;
            lVar7 = FUN_18011e180(pIVar5,(((pSVar6->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((uint)pSVar6->max_length < 2) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar6->m_Items[1] = pIVar5;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar6,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$DelayStart @ 1806ddfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__DelayStart(BearGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  BearNpcAnimator_array *pBVar2;
  FMColor_o *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  FrameWork_PlayerManager_o *__this_01;
  Il2CppClass *pIVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  undefined8 *puVar10;
  char cVar11;
  int32_t iVar12;
  System_Boolean_array *pSVar13;
  RZBearUIPanel_o *pRVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  longlong lVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  Il2CppObject *pIVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  longlong *plVar23;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar24;
  code *pcVar25;
  undefined8 uVar26;
  uint uVar27;
  UnityEngine_UI_Text_o *pUVar28;
  float fVar29;
  LanguageTools_o *local_res8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  System_Object_array *local_50;
  
  if (DAT_1826c4218 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe44 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4218 = '\x01';
  }
  pBVar2 = (__this->fields).NpcsAnima;
  if (pBVar2 != (BearNpcAnimator_array *)0x0) {
    pSVar13 = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,(int)pBVar2->max_length);
    (__this->fields).NpcsAnimaBool = pSVar13;
    uVar27 = 0;
    if (pSVar13 != (System_Boolean_array *)0x0) {
      do {
        if ((int)pSVar13->max_length <= (int)uVar27) {
          pFVar3 = (__this->fields).super.fM;
          if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(RZInsert_TypeInfo);
          }
          if (pFVar3 == (FMColor_o *)0x0) break;
          (pFVar3->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
          pFVar3 = (__this->fields).super.fM;
          if (pFVar3 == (FMColor_o *)0x0) break;
          (pFVar3->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (__this_00 = (pFVar4->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
          break;
          pRVar14 = (RZBearUIPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_00,0x58,Method_FrameWork_UIManager_GetPanel<RZBearUIPanel>__);
          (__this->fields).UIPanel = pRVar14;
          if (pRVar14 == (RZBearUIPanel_o *)0x0) break;
          SmallBaseManager__ShowSmallWorkTool
                    ((pRVar14->fields).tooltipsObj,(__this->fields).super.workID,(MethodInfo *)0x0);
          (__this->fields).gameTime = 65.0;
          (__this->fields).Combo = 0;
          pRVar14 = (__this->fields).UIPanel;
          if (pRVar14 == (RZBearUIPanel_o *)0x0) break;
          RZBearUIPanel__ShowAddCombo(pRVar14,0,(MethodInfo *)0x0);
          (__this->fields).hot = 0;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (__this_01 = (pFVar4->fields).m_PlayerManager,
             __this_01 == (FrameWork_PlayerManager_o *)0x0)) break;
          iVar12 = FrameWork_PlayerManager__get_agilityLevel(__this_01,(MethodInfo *)0x0);
          fVar1 = DAT_182365d78;
          fVar29 = (float)iVar12 * DAT_182365d78 + DAT_182365d78;
          (__this->fields).AddMoney = fVar29;
          pRVar14 = (__this->fields).UIPanel;
          if (iVar12 < 10) {
            if (pRVar14 == (RZBearUIPanel_o *)0x0) break;
            pUVar28 = (pRVar14->fields).ExplainText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res8 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            pIVar18 = STR_________________0_______1___26d9180;
            if (pSVar16 == (System_Object_array *)0x0) break;
            if (STR_________________0_______1___26d9180 != (Il2CppObject *)0x0) {
              pIVar5 = (((pSVar16->obj).klass)->_1).element_class;
              pIVar6 = STR_________________0_______1___26d9180->klass;
              cVar11 = FUN_180110520(pIVar5,pIVar6);
              if (cVar11 == '\0') {
                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806dee60:
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                      (cVar11 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                      cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                    ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                   (lVar17 = FUN_180137c50(pIVar18), lVar17 == 0)) {
                  pIVar20 = (Il2CppObject *)0x0;
                  if (pIVar5 == DAT_1826be1d8) {
                    pIVar20 = pIVar18;
                  }
                  if (pIVar20 == (Il2CppObject *)0x0) goto LAB_1806dee60;
                }
              }
            }
            if ((int)pSVar16->max_length == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar16->m_Items[0] = STR_________________0_______1___26d9180;
            uVar26 = STR_F1_2722f90;
            uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar18 = (Il2CppObject *)System_Number__FormatSingle(fVar29,uVar26,uVar19,0);
            if (pIVar18 != (Il2CppObject *)0x0) {
              pIVar5 = (((pSVar16->obj).klass)->_1).element_class;
              pIVar6 = pIVar18->klass;
              cVar11 = FUN_180110520(pIVar5,pIVar6);
              if (cVar11 == '\0') {
                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806dee80:
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                     (cVar11 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                     cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                   (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                    (lVar17 = FUN_180137c50(pIVar18), lVar17 == 0)))) {
                  pIVar20 = (Il2CppObject *)0x0;
                  if (pIVar5 == DAT_1826be1d8) {
                    pIVar20 = pIVar18;
                  }
                  if (pIVar20 == (Il2CppObject *)0x0) goto LAB_1806dee80;
                }
              }
            }
            if ((uint)pSVar16->max_length < 2) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar16->m_Items[1] = pIVar18;
            uVar26 = STR_F1_2722f90;
            uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar18 = (Il2CppObject *)
                      System_Number__FormatSingle
                                ((float)(iVar12 + 1) * fVar1 + fVar1,uVar26,uVar19,0);
            if (pIVar18 != (Il2CppObject *)0x0) {
              pIVar5 = (((pSVar16->obj).klass)->_1).element_class;
              pIVar6 = pIVar18->klass;
              cVar11 = FUN_180110520(pIVar5,pIVar6);
              if (cVar11 == '\0') {
                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806deea0:
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                      (cVar11 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                      cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                    ((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                   (lVar17 = FUN_180137c50(pIVar18), lVar17 == 0)) {
                  pIVar20 = (Il2CppObject *)0x0;
                  if (pIVar5 == DAT_1826be1d8) {
                    pIVar20 = pIVar18;
                  }
                  if (pIVar20 == (Il2CppObject *)0x0) goto LAB_1806deea0;
                }
              }
            }
            if ((uint)pSVar16->max_length < 3) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar16->m_Items[2] = pIVar18;
            if (local_res8 == (LanguageTools_o *)0x0) break;
            pLVar15 = local_res8;
          }
          else {
            if (pRVar14 == (RZBearUIPanel_o *)0x0) break;
            pUVar28 = (pRVar14->fields).ExplainText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            pIVar18 = STR_________________0___26d9b48;
            if (pSVar16 == (System_Object_array *)0x0) break;
            if (STR_________________0___26d9b48 != (Il2CppObject *)0x0) {
              pIVar5 = (((pSVar16->obj).klass)->_1).element_class;
              pIVar6 = STR_________________0___26d9b48->klass;
              cVar11 = FUN_180110520(pIVar5,pIVar6);
              if (cVar11 == '\0') {
                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806dee20:
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                     (cVar11 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                     cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                   (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                    (lVar17 = FUN_180137c50(pIVar18), lVar17 == 0)))) {
                  pIVar20 = (Il2CppObject *)0x0;
                  if (pIVar5 == DAT_1826be1d8) {
                    pIVar20 = pIVar18;
                  }
                  if (pIVar20 == (Il2CppObject *)0x0) goto LAB_1806dee20;
                }
              }
            }
            if ((int)pSVar16->max_length == 0) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar16->m_Items[0] = STR_________________0___26d9b48;
            uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar18 = (Il2CppObject *)System_Number__FormatSingle(fVar29,0,uVar26,0);
            if (pIVar18 != (Il2CppObject *)0x0) {
              pIVar5 = (((pSVar16->obj).klass)->_1).element_class;
              pIVar6 = pIVar18->klass;
              cVar11 = FUN_180110520(pIVar5,pIVar6);
              if (cVar11 == '\0') {
                if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806dee40:
                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar26,0);
                }
                if ((((((pIVar5->_2).flags & 0x20) == 0) &&
                     (cVar11 = *(char *)((longlong)&(pIVar5->_1).byval_arg.bits + 2),
                     cVar11 != '\x13')) && (cVar11 != '\x1e')) ||
                   (((pvVar7 = (pIVar5->_1).interopData, pvVar7 == (void *)0x0 ||
                     (*(longlong *)((longlong)pvVar7 + 0x28) == 0)) ||
                    (lVar17 = FUN_180137c50(pIVar18), lVar17 == 0)))) {
                  pIVar20 = (Il2CppObject *)0x0;
                  if (pIVar5 == DAT_1826be1d8) {
                    pIVar20 = pIVar18;
                  }
                  if (pIVar20 == (Il2CppObject *)0x0) goto LAB_1806dee40;
                }
              }
            }
            if ((uint)pSVar16->max_length < 2) {
              uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar26,0);
            }
            pSVar16->m_Items[1] = pIVar18;
            if (pLVar15 == (LanguageTools_o *)0x0) break;
          }
          pSVar21 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
          if (pUVar28 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar28->klass->vtable)._75_set_text.methodPtr)
                      (pUVar28,pSVar21,(pUVar28->klass->vtable)._75_set_text.method);
            pRVar14 = (__this->fields).UIPanel;
            fVar1 = (__this->fields).gameTime;
            if (pRVar14 != (RZBearUIPanel_o *)0x0) {
              if (DAT_1826d56f9 == '\0') {
                local_68 = 0;
                local_60 = 0;
                local_58 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b618 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b61c + DAT_1826bf490),
                              &local_68);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d56f9 = '\x01';
              }
              pUVar28 = (pRVar14->fields).countdownText;
              local_res8 = (LanguageTools_o *)CONCAT44(local_res8._4_4_,fVar1);
              uVar26 = FUN_18011de60(float_TypeInfo,&local_res8);
              lVar17 = STR__0_N0__271ac18;
              if (DAT_1826cd70c == '\0') {
                local_68 = 0;
                local_60 = 0;
                local_58 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                              &local_68);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826cd70c = '\x01';
              }
              if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(System_ParamsArray_TypeInfo);
              }
              pSVar16 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
              if (DAT_1826c7ae1 == '\0') {
                local_68 = 0;
                local_60 = 0;
                local_58 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                              &local_68);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7ae1 = '\x01';
              }
              if (lVar17 == 0) {
                uVar26 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
                System_ArgumentNullException___ctor(uVar26,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,Method_System_String_FormatHelper__);
              }
              if ((pSVar16 != (System_Object_array *)0x0) &&
                 (lVar22 = System_Text_StringBuilderCache__Acquire
                                     (*(int *)(lVar17 + 0x10) + (int)pSVar16->max_length * 8,0),
                 lVar22 != 0)) {
                local_60 = 0;
                local_58 = 0;
                local_68 = uVar26;
                local_50 = pSVar16;
                plVar23 = (longlong *)
                          System_Text_StringBuilder__AppendFormatHelper(lVar22,0,lVar17,&local_68,0)
                ;
                if (plVar23 != (longlong *)0x0) {
                  uVar26 = (**(code **)(*plVar23 + 0x160))
                                     (plVar23,*(undefined8 *)(*plVar23 + 0x168));
                  System_Text_StringBuilderCache__Release(plVar23,0);
                  if (pUVar28 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar28->klass->vtable)._75_set_text.methodPtr)
                              (pUVar28,uVar26,(pUVar28->klass->vtable)._75_set_text.method);
                    pRVar14 = (__this->fields).UIPanel;
                    if (pRVar14 != (RZBearUIPanel_o *)0x0) {
                      RZBearUIPanel__ShowTask
                                (pRVar14,(__this->fields).hot,(__this->fields).achieveNumber,
                                 (MethodInfo *)0x0);
                      pRVar14 = (__this->fields).UIPanel;
                      if (pRVar14 != (RZBearUIPanel_o *)0x0) {
                        RZBearUIPanel__ShowAddCombo
                                  (pRVar14,(__this->fields).Combo,(MethodInfo *)0x0);
                        pSVar24 = (System_Collections_Generic_List_BearDecisionBox__o *)
                                  FUN_18011e230(
                                               System_Collections_Generic_List<BearDecisionBox>_TypeInfo
                                               );
                        System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar24);
                        (__this->fields).queueBearTimes = pSVar24;
                        pRVar14 = (__this->fields).UIPanel;
                        if (pRVar14 != (RZBearUIPanel_o *)0x0) {
                          RZBearUIPanel__SetTrans(pRVar14,false,(MethodInfo *)0x0);
                          pRVar14 = (__this->fields).UIPanel;
                          if (((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                              (pUVar8 = (pRVar14->fields).GuideCloseBtn,
                              pUVar8 != (UnityEngine_UI_Button_o *)0x0)) &&
                             (pUVar9 = (pUVar8->fields).m_OnClick,
                             pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                            pRVar14 = (__this->fields).UIPanel;
                            if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                               (pUVar8 = (pRVar14->fields).GuideCloseBtn,
                               pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                              pUVar9 = (pUVar8->fields).m_OnClick;
                              lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar10 = Method_BearGameManager_ClickGuideCloseButton__;
                              *(undefined8 *)(lVar17 + 0x10) =
                                   *Method_BearGameManager_ClickGuideCloseButton__;
                              *(undefined8 **)(lVar17 + 0x28) = puVar10;
                              *(BearGameManager_o **)(lVar17 + 0x20) = __this;
                              if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar17);
                                pRVar14 = (__this->fields).UIPanel;
                                if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                   (pUVar8 = (pRVar14->fields).GuideCloseBtn,
                                   pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar25 == (code *)0x0) {
                                      uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar26,0);
                                    }
                                    DAT_1826cdc30 = pcVar25;
                                  }
                                  lVar17 = (*DAT_1826cdc30)(pUVar8);
                                  if (lVar17 != 0) {
                                    if (DAT_1826cac48 == (code *)0x0) {
                                      pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                      if (pcVar25 == (code *)0x0) {
                                        uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar26,0);
                                      }
                                      DAT_1826cac48 = pcVar25;
                                    }
                                    lVar17 = (*DAT_1826cac48)(lVar17,0);
                                    if (lVar17 != 0) {
                                      plVar23 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar17,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                      ;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar16 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      pIVar18 = STR______2711210;
                                      if (pSVar16 != (System_Object_array *)0x0) {
                                        if (STR______2711210 != (Il2CppObject *)0x0) {
                                          pIVar5 = (((pSVar16->obj).klass)->_1).element_class;
                                          pIVar6 = STR______2711210->klass;
                                          cVar11 = FUN_180110520(pIVar5,pIVar6);
                                          if (cVar11 == '\0') {
                                            if (((pIVar6->_2).bitflags2 & 8) == 0) {
LAB_1806deeee:
                                              uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar26,0);
                                            }
                                            if (((((((pIVar5->_2).flags & 0x20) == 0) &&
                                                  (cVar11 = *(char *)((longlong)
                                                                      &(pIVar5->_1).byval_arg.bits +
                                                                     2), cVar11 != '\x13')) &&
                                                 (cVar11 != '\x1e')) ||
                                                ((pvVar7 = (pIVar5->_1).interopData,
                                                 pvVar7 == (void *)0x0 ||
                                                 (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
                                               (lVar17 = FUN_180137c50(pIVar18), lVar17 == 0)) {
                                              pIVar20 = (Il2CppObject *)0x0;
                                              if (pIVar5 == DAT_1826be1d8) {
                                                pIVar20 = pIVar18;
                                              }
                                              if (pIVar20 == (Il2CppObject *)0x0)
                                              goto LAB_1806deeee;
                                            }
                                          }
                                        }
                                        if ((int)pSVar16->max_length == 0) {
                                          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar26,0);
                                        }
                                        pSVar16->m_Items[0] = STR______2711210;
                                        if ((pLVar15 != (LanguageTools_o *)0x0) &&
                                           (pSVar21 = LanguageTools__GetLanguage
                                                                (pLVar15,pSVar16,(MethodInfo *)0x0),
                                           plVar23 != (longlong *)0x0)) {
                                          (**(code **)(*plVar23 + 0x5e0))
                                                    (plVar23,pSVar21,
                                                     *(undefined8 *)(*plVar23 + 0x5e8));
                                          pRVar14 = (__this->fields).UIPanel;
                                          if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                             ((pUVar8 = (pRVar14->fields).HelpBtn,
                                              pUVar8 != (UnityEngine_UI_Button_o *)0x0 &&
                                              (pUVar9 = (pUVar8->fields).m_OnClick,
                                              pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0)))) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (pUVar9,0);
                                            pRVar14 = (__this->fields).UIPanel;
                                            if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                               (pUVar8 = (pRVar14->fields).HelpBtn,
                                               pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                              pUVar9 = (pUVar8->fields).m_OnClick;
                                              lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar10 = Method_BearGameManager_ClickHelpButton__;
                                              *(undefined8 *)(lVar17 + 0x10) =
                                                   *Method_BearGameManager_ClickHelpButton__;
                                              *(undefined8 **)(lVar17 + 0x28) = puVar10;
                                              *(BearGameManager_o **)(lVar17 + 0x20) = __this;
                                              if (pUVar9 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar9,lVar17,0);
                                                pRVar14 = (__this->fields).UIPanel;
                                                if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                                   (pUVar8 = (pRVar14->fields).HelpBtn,
                                                   pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar25 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar25;
                                                  }
                                                  lVar17 = (*DAT_1826cdc30)(pUVar8);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar25 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar25;
                                                  }
                                                  lVar17 = (*DAT_1826cabe8)(lVar17);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar25 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cda70 = pcVar25;
                                                  }
                                                  lVar17 = (*DAT_1826cda70)(lVar17);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar25 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar25;
                                                  }
                                                  (*DAT_1826ccce0)(lVar17,0);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if (((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                                      (pUVar8 = (pRVar14->fields).CloseBtn,
                                                      pUVar8 != (UnityEngine_UI_Button_o *)0x0)) &&
                                                     (pUVar9 = (pUVar8->fields).m_OnClick,
                                                     pUVar9 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar9,0);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                                     (pUVar8 = (pRVar14->fields).CloseBtn,
                                                     pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar9 = (pUVar8->fields).m_OnClick;
                                                    lVar17 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar10 = Method_BearGameManager_ClickQuitButton__
                                                  ;
                                                  *(undefined8 *)(lVar17 + 0x10) =
                                                       *Method_BearGameManager_ClickQuitButton__;
                                                  *(undefined8 **)(lVar17 + 0x28) = puVar10;
                                                  *(BearGameManager_o **)(lVar17 + 0x20) = __this;
                                                  if (pUVar9 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar9,lVar17,0);
                                                    pRVar14 = (__this->fields).UIPanel;
                                                    if ((pRVar14 != (RZBearUIPanel_o *)0x0) &&
                                                       (pUVar8 = (pRVar14->fields).CloseBtn,
                                                       pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar25 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826cda70 = pcVar25;
                                                  }
                                                  lVar17 = (*DAT_1826cda70)(pUVar8);
                                                  if (lVar17 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar25 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar25 == (code *)0x0) {
                                                    uVar26 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar26,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar25;
                                                  }
                    /* WARNING: Could not recover jumptable at 0x0001806dedbf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                  (*DAT_1826ccce0)(lVar17,0);
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          break;
        }
        if (pSVar13 == (System_Boolean_array *)0x0) break;
        if ((uint)pSVar13->max_length <= uVar27) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar13->m_Items[(int)uVar27] = false;
        uVar27 = uVar27 + 1;
        pSVar13 = (__this->fields).NpcsAnimaBool;
      } while (pSVar13 != (System_Boolean_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ClickGuideCloseButton @ 1806def90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ClickGuideCloseButton(BearGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZBearUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826c4180 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4180 = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZBearUIPanel_o *)0x0) {
        RZBearUIPanel__SetTrans(pRVar2,true,(MethodInfo *)0x0);
        BearGameManager__SettingNpc(__this,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_BearGameManager_GameStart__;
          pIVar6[1].klass = (Il2CppClass *)*Method_BearGameManager_GameStart__;
          pIVar6[2].monitor = puVar5;
          pIVar6[2].klass = (Il2CppClass *)__this;
          if (objs != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = pIVar6;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
              pRVar2 = (__this->fields).UIPanel;
              if ((pRVar2 != (RZBearUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar2->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
                 ) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cabe8)(lVar7);
                  if (lVar7 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar8;
                      }
                    /* WARNING: Could not recover jumptable at 0x0001806df1fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826ccce0)(lVar7,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ClickHelpButton @ 1806df280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ClickHelpButton(BearGameManager_o *__this,MethodInfo *method)

{
  RZBearUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c41c2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c2 = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZBearUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZBearUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    BearGameManager__OnStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZBearUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZBearUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_BearGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_BearGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(BearGameManager_o **)(lVar6 + 0x20) = __this;
                        if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ClickHelpGuideCloseButtn @ 1806df690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ClickHelpGuideCloseButtn(BearGameManager_o *__this,MethodInfo *method)

{
  RZBearUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZBearUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar2);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4);
          BearGameManager__OnContinue(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$CreartNPC @ 1806df800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__CreartNPC(BearGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).npc_count;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== BearGameManager$$GameStart @ 1806df810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__GameStart(BearGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_AudioSource_o *pUVar2;
  RZBearUIPanel_o *pRVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_Animation_o *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  float fVar10;
  
  pUVar2 = (__this->fields).audioBGM;
  if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar7;
    }
    (*DAT_1826cdea0)(pUVar2,1);
    pRVar3 = (__this->fields).UIPanel;
    if ((pRVar3 != (RZBearUIPanel_o *)0x0) &&
       (pUVar4 = (pRVar3->fields).HelpBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar4);
      if (lVar8 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cabe8 = pcVar7;
        }
        lVar8 = (*DAT_1826cabe8)(lVar8);
        if (lVar8 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(lVar8);
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar8,1);
            pRVar3 = (__this->fields).UIPanel;
            if ((pRVar3 != (RZBearUIPanel_o *)0x0) &&
               (pUVar4 = (pRVar3->fields).CloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar8 = (*DAT_1826cda70)(pUVar4);
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(lVar8,1);
                pUVar5 = (__this->fields).bearAnima;
                if (pUVar5 != (UnityEngine_Animation_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cdea0 = pcVar7;
                  }
                  (*DAT_1826cdea0)(pUVar5,1);
                  pcVar7 = DAT_1826cb258;
                  (__this->fields).enable = true;
                  if (pcVar7 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cb258 = pcVar7;
                  }
                  fVar10 = (float)(*pcVar7)();
                  pcVar7 = DAT_1826cb258;
                  (__this->fields).startTime = fVar10;
                  if (pcVar7 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cb258 = pcVar7;
                  }
                  fVar10 = (float)(*pcVar7)();
                  pUVar6 = (__this->fields).gaptime;
                  (__this->fields)._______ = fVar10;
                  if (pUVar6 != (UnityEngine_Vector2_array *)0x0) {
                    uVar1 = (__this->fields).Difficulty;
                    if ((uint)pUVar6->max_length <= uVar1) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    fVar10 = (float)UnityEngine_Random__Range
                                              (pUVar6->m_Items[(int)uVar1].fields.x,
                                               pUVar6->m_Items[(int)uVar1].fields.y,0);
                    (__this->fields).createTime = fVar10;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$OnStop @ 1806dfbc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__OnStop(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar2;
  longlong lVar3;
  UnityEngine_Animation_o *pUVar4;
  RZBearUIPanel_o *pRVar5;
  UnityEngine_Animator_o *pUVar6;
  undefined1 uVar7;
  char cVar8;
  code *pcVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar11;
  uint uVar12;
  longlong lVar13;
  float fVar14;
  
  uVar12 = 0;
  if (DAT_1826c418e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe70 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c418e = '\x01';
  }
  if (DAT_1826c41ca == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdf8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ca = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
    pSVar11 = (__this->fields).queueBearTimes;
    if (pSVar11 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
      lVar13 = 0x20;
      while ((int)uVar12 < (pSVar11->fields)._size) {
        if (pSVar11 == (System_Collections_Generic_List_BearDecisionBox__o *)0x0)
        goto LAB_1806dfeef;
        if ((uint)(pSVar11->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar2 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar13 + -0x20);
        if ((lVar2 == 0) || (lVar3 = *(longlong *)(lVar2 + 0x78), lVar3 == 0)) goto LAB_1806dfeef;
        if (DAT_1826cde70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cde70 = pcVar9;
        }
        uVar7 = (*DAT_1826cde70)(lVar3);
        *(undefined1 *)(lVar2 + 0x83) = uVar7;
        *(undefined1 *)(lVar2 + 0x82) = *(undefined1 *)(lVar2 + 0x74);
        *(undefined1 *)(lVar2 + 0x74) = 0;
        lVar2 = *(longlong *)(lVar2 + 0x78);
        if (lVar2 == 0) goto LAB_1806dfeef;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdea0 = pcVar9;
        }
        (*DAT_1826cdea0)(lVar2,0);
        uVar12 = uVar12 + 1;
        lVar13 = lVar13 + 8;
        pSVar11 = (__this->fields).queueBearTimes;
        if (pSVar11 == (System_Collections_Generic_List_BearDecisionBox__o *)0x0)
        goto LAB_1806dfeef;
      }
      BearGameManager__SettingNpc(__this,false,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).bearAnima;
      if (pUVar4 != (UnityEngine_Animation_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdea0 = pcVar9;
        }
        (*DAT_1826cdea0)(pUVar4,0);
        pRVar5 = (__this->fields).UIPanel;
        if ((pRVar5 != (RZBearUIPanel_o *)0x0) &&
           (pUVar6 = (pRVar5->fields).countdownAnima, pUVar6 != (UnityEngine_Animator_o *)0x0)) {
          if (DAT_1826cde70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cde70 = pcVar9;
          }
          cVar8 = (*DAT_1826cde70)(pUVar6);
          if (cVar8 != '\0') {
            pUVar6 = (pRVar5->fields).countdownAnima;
            if (pUVar6 == (UnityEngine_Animator_o *)0x0) goto LAB_1806dfeef;
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cdea0 = pcVar9;
            }
            (*DAT_1826cdea0)(pUVar6,0);
            (pRVar5->fields).isStop = true;
          }
          if (DAT_1826cb258 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cb258 = pcVar9;
          }
          fVar14 = (float)(*DAT_1826cb258)();
          (__this->fields).nowtime = fVar14;
          (__this->fields).enable = false;
          return;
        }
      }
    }
  }
LAB_1806dfeef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$OnContinue @ 1806dff70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__OnContinue(BearGameManager_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  UnityEngine_Animation_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar4;
  longlong lVar5;
  RZBearUIPanel_o *pRVar6;
  UnityEngine_Animator_o *pUVar7;
  code *pcVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  
  uVar11 = 0;
  if (DAT_1826c41b0 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b0 = '\x01';
  }
  pUVar2 = (__this->fields).bearAnima;
  if (pUVar2 != (UnityEngine_Animation_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar8;
    }
    (*DAT_1826cdea0)(pUVar2);
    if (DAT_1826c4213 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdf0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4213 = '\x01';
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb258 = pcVar8;
      }
      fVar13 = (float)(*DAT_1826cb258)();
      (__this->fields).ftime = fVar13 - (__this->fields).nowtime;
      pSVar10 = (__this->fields).queueBearTimes;
      if (pSVar10 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
        lVar12 = 0x20;
        do {
          if ((pSVar10->fields)._size <= (int)uVar11) {
            BearGameManager__SettingNpc(__this,true,(MethodInfo *)0x0);
            pRVar6 = (__this->fields).UIPanel;
            if (pRVar6 == (RZBearUIPanel_o *)0x0) break;
            if ((pRVar6->fields).isStop != false) {
              pUVar7 = (pRVar6->fields).countdownAnima;
              if (pUVar7 == (UnityEngine_Animator_o *)0x0) break;
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar8 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdea0 = pcVar8;
              }
              (*DAT_1826cdea0)(pUVar7,1);
              (pRVar6->fields).isStop = false;
            }
            fVar13 = (__this->fields).ftime;
            (__this->fields)._______ = fVar13 + (__this->fields)._______;
            (__this->fields).startTime = fVar13 + (__this->fields).startTime;
            (__this->fields).enable = true;
            return;
          }
          if (pSVar10 == (System_Collections_Generic_List_BearDecisionBox__o *)0x0) break;
          if ((uint)(pSVar10->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar4 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
          if (lVar4 == 0) break;
          *(undefined1 *)(lVar4 + 0x74) = *(undefined1 *)(lVar4 + 0x82);
          lVar5 = *(longlong *)(lVar4 + 0x78);
          uVar1 = *(undefined1 *)(lVar4 + 0x83);
          if (lVar5 == 0) break;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdea0 = pcVar8;
          }
          (*DAT_1826cdea0)(lVar5,uVar1);
          uVar11 = uVar11 + 1;
          lVar12 = lVar12 + 8;
          pSVar10 = (__this->fields).queueBearTimes;
        } while (pSVar10 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$SettingNpc @ 1806e02c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__SettingNpc(BearGameManager_o *__this,bool isShow,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Transform_o *pUVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41aa = '\x01';
  }
  iVar8 = 0;
  pUVar7 = (__this->fields).NPCTrans;
  while (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar2 = (*DAT_1826ca918)(pUVar7);
    if (iVar2 <= iVar8) {
      return;
    }
    iVar2 = 0;
    while( true ) {
      pUVar7 = (__this->fields).NPCTrans;
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e047b;
      lVar5 = UnityEngine_Transform__GetChild(pUVar7,iVar8,0);
      if (lVar5 == 0) goto LAB_1806e047b;
      iVar3 = UnityEngine_Transform__get_childCount(lVar5);
      pUVar7 = (__this->fields).NPCTrans;
      if (iVar3 <= iVar2) break;
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e047b;
      lVar5 = UnityEngine_Transform__GetChild(pUVar7,iVar8,0);
      if (lVar5 == 0) goto LAB_1806e047b;
      lVar5 = UnityEngine_Transform__GetChild(lVar5,iVar2,0);
      if (lVar5 == 0) goto LAB_1806e047b;
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar5,Method_UnityEngine_Component_GetComponent<Animator>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Inequality(lVar5,0);
      if (cVar1 != '\0') {
        if (lVar5 == 0) goto LAB_1806e047b;
        UnityEngine_Behaviour__set_enabled(lVar5,isShow);
      }
      iVar2 = iVar2 + 1;
    }
    iVar8 = iVar8 + 1;
  }
LAB_1806e047b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ClickQuitButton @ 1806e04a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ClickQuitButton(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c41e8 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe28 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e8 = '\x01';
  }
  BearGameManager__OnStop(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_BearGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_BearGameManager_ClickQuitBtn__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_BearGameManager_OnContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_BearGameManager_OnContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$Update @ 1806e0770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__Update(BearGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).enable != false) {
    BearGameManager__Loading(__this,(MethodInfo *)0x0);
  }
  if ((((__this->fields).IsHot == false) || ((__this->fields).enable == false)) ||
     ((__this->fields).isStop != false)) {
    return;
  }
  BearGameManager__HotLoading(__this,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$Loading @ 1806e07c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__Loading(BearGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector2_array *pUVar2;
  System_Single_array *pSVar3;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar4;
  BearDecisionBox_o *__this_00;
  RZBearUIPanel_o *pRVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  fVar8 = BearGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar8 <= 0.0) {
    (__this->fields).enable = false;
    BearGameManager__OnStop(__this,(MethodInfo *)0x0);
    BearGameManager__ShowSmallGSTipUI(__this,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).isStop != false) {
    return;
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb258 = pcVar6;
  }
  fVar8 = (float)(*DAT_1826cb258)();
  if ((__this->fields).createTime <= fVar8 - (__this->fields)._______) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb258 = pcVar6;
    }
    fVar8 = (float)(*DAT_1826cb258)();
    (__this->fields)._______ = fVar8;
    uVar1 = (__this->fields).Difficulty;
    if ((__this->fields).IsHot == false) {
      pUVar2 = (__this->fields).gaptime;
      if (pUVar2 == (UnityEngine_Vector2_array *)0x0) goto LAB_1806e09ed;
      if ((uint)pUVar2->max_length <= uVar1) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      fVar8 = (float)UnityEngine_Random__Range
                               (pUVar2->m_Items[(int)uVar1].fields.x,
                                pUVar2->m_Items[(int)uVar1].fields.y,0);
    }
    else {
      pSVar3 = (__this->fields).hotGapTime;
      if (pSVar3 == (System_Single_array *)0x0) goto LAB_1806e09ed;
      if ((uint)pSVar3->max_length <= uVar1) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      fVar8 = pSVar3->m_Items[(int)uVar1];
    }
    (__this->fields).createTime = fVar8;
    BearGameManager__CreateKeyCode(__this,(MethodInfo *)0x0);
  }
  BearGameManager__OnCtrl(__this,(MethodInfo *)0x0);
  if (DAT_1826c41f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f6 = '\x01';
  }
  pSVar4 = (__this->fields).queueBearTimes;
  if (pSVar4 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
    if ((pSVar4->fields)._size < 1) {
      return;
    }
    __this_00 = ((pSVar4->fields)._items)->m_Items[0];
    if (__this_00 != (BearDecisionBox_o *)0x0) {
      if ((__this_00->fields).isDestroy == false) {
        return;
      }
      System_Collections_Generic_List<SerieData>__RemoveAt(pSVar4,0);
      pRVar5 = (__this->fields).UIPanel;
      if (pRVar5 != (RZBearUIPanel_o *)0x0) {
        RZBearUIPanel__ResetDicRangeArr
                  (pRVar5,(UnityEngine_Vector2Int_o)(__this_00->fields).pos.fields,(MethodInfo *)0x0
                  );
        BearDecisionBox__OnClickKeyCode(__this_00,false,(MethodInfo *)0x0);
        (__this->fields).Combo = 0;
        pRVar5 = (__this->fields).UIPanel;
        if (pRVar5 != (RZBearUIPanel_o *)0x0) {
          RZBearUIPanel__ShowAddCombo(pRVar5,0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1806e09ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$HotLoading @ 1806e0a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__HotLoading(BearGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  RZBearUIPanel_o *pRVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = (__this->fields).Popularity;
  fVar1 = (__this->fields).fixedGapPop;
  fVar2 = (__this->fields).hotTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb4a8 = pcVar5;
  }
  fVar7 = (float)(*DAT_1826cb4a8)();
  fVar8 = fVar8 - fVar7 * (fVar1 / fVar2);
  (__this->fields).Popularity = fVar8;
  if (fVar8 <= 0.0) {
    pRVar4 = (__this->fields).UIPanel;
    (__this->fields).Popularity = 0.0;
    (__this->fields).IsHot = false;
    if (pRVar4 == (RZBearUIPanel_o *)0x0) goto LAB_1806e0bb6;
    RZBearUIPanel__ShowHot(pRVar4,false,(MethodInfo *)0x0);
  }
  if ((__this->fields).Popularity <= DAT_182365d18) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb258 = pcVar5;
    }
    fVar8 = (float)(*DAT_1826cb258)();
    (__this->fields)._______ = fVar8;
  }
  pRVar4 = (__this->fields).UIPanel;
  fVar8 = (__this->fields).Popularity;
  iVar3 = (__this->fields).hotAchieve;
  if (DAT_1826cab38 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_fixedDeltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_fixedDeltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cab38 = pcVar5;
  }
  (*DAT_1826cab38)();
  if (pRVar4 != (RZBearUIPanel_o *)0x0) {
    DG_Tweening_DOTweenModuleUI__DOFillAmount((pRVar4->fields).EnergyBarImg,fVar8 / (float)iVar3);
    return;
  }
LAB_1806e0bb6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$DecisionBoxLoading @ 1806e0c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__DecisionBoxLoading(BearGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BearDecisionBox__o *pSVar1;
  BearDecisionBox_o *__this_00;
  RZBearUIPanel_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f6 = '\x01';
  }
  pSVar1 = (__this->fields).queueBearTimes;
  if (pSVar1 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[0];
    if (__this_00 != (BearDecisionBox_o *)0x0) {
      if ((__this_00->fields).isDestroy == false) {
        return;
      }
      System_Collections_Generic_List<SerieData>__RemoveAt(pSVar1,0);
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZBearUIPanel_o *)0x0) {
        RZBearUIPanel__ResetDicRangeArr
                  (pRVar2,(UnityEngine_Vector2Int_o)(__this_00->fields).pos.fields,(MethodInfo *)0x0
                  );
        BearDecisionBox__OnClickKeyCode(__this_00,false,(MethodInfo *)0x0);
        (__this->fields).Combo = 0;
        pRVar2 = (__this->fields).UIPanel;
        if (pRVar2 != (RZBearUIPanel_o *)0x0) {
          RZBearUIPanel__ShowAddCombo(pRVar2,0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ShowNPCSetting @ 1806e0d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ShowNPCSetting(BearGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  uint uVar1;
  System_Boolean_array *pSVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  pSVar2 = (__this->fields).NpcsAnimaBool;
  iVar7 = 0;
  uVar6 = 0;
  if (pSVar2 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar6) {
      if (iVar7 < cnt) {
        BearGameManager__ShowNPC(__this,(MethodInfo *)0x0);
      }
      return;
    }
    if (uVar1 <= uVar6) break;
    lVar4 = (longlong)(int)uVar6;
    uVar6 = uVar6 + 1;
    iVar3 = iVar7 + 1;
    if (pSVar2->m_Items[lVar4] == false) {
      iVar3 = iVar7;
    }
    iVar7 = iVar3;
  }
  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar5,0);
}


// ==== BearGameManager$$ShowNPC @ 1806e0d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ShowNPC(BearGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  System_Boolean_array *pSVar4;
  BearNpcAnimator_array *pBVar5;
  BearNpcAnimator_o *pBVar6;
  longlong lVar7;
  code *pcVar8;
  UnityEngine_Animator_o *pUVar9;
  undefined8 uVar10;
  uint uVar11;
  Il2CppClass *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ad == '\0') {
    local_28 = (Il2CppClass *)0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe80 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ad = '\x01';
  }
  lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar7);
  uVar11 = 0;
  pSVar4 = (__this->fields).NpcsAnimaBool;
  do {
    if (pSVar4 == (System_Boolean_array *)0x0) {
LAB_1806e0ffe:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pSVar4->max_length <= (int)uVar11) {
      if (lVar7 == 0) goto LAB_1806e0ffe;
      uVar2 = *(undefined4 *)(lVar7 + 0x18);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      uVar11 = (*DAT_1826cef00)(0,uVar2);
      pSVar4 = (__this->fields).NpcsAnimaBool;
      if (uVar11 < *(uint *)(lVar7 + 0x18)) {
        lVar1 = (longlong)(int)uVar11 * 4 + 0x20;
        uVar3 = *(uint *)(lVar1 + *(longlong *)(lVar7 + 0x10));
        if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_1806e0ffe;
        if ((uint)pSVar4->max_length <= uVar3) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[(int)uVar3] = true;
        pBVar5 = (__this->fields).NpcsAnima;
        if (uVar11 < *(uint *)(lVar7 + 0x18)) {
          uVar11 = *(uint *)(lVar1 + *(longlong *)(lVar7 + 0x10));
          if (pBVar5 != (BearNpcAnimator_array *)0x0) {
            if ((uint)pBVar5->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pBVar6 = pBVar5->m_Items[(int)uVar11];
            if (pBVar6 != (BearNpcAnimator_o *)0x0) {
              if (DAT_1826c4187 == '\0') {
                local_28 = (Il2CppClass *)0x0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbec0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbec4 + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4187 = '\x01';
              }
              pUVar9 = (UnityEngine_Animator_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (pBVar6,Method_UnityEngine_Component_GetComponent<Animator>__);
              (pBVar6->fields).anima = pUVar9;
              uVar10 = STR_move_2704d70;
              if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826d1a40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826d1a40 = pcVar8;
                }
                    /* WARNING: Could not recover jumptable at 0x0001806e0fe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826d1a40)(pUVar9,uVar10,1);
                return;
              }
            }
          }
          goto LAB_1806e0ffe;
        }
      }
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_1806e0ffe;
    if ((uint)pSVar4->max_length <= uVar11) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (pSVar4->m_Items[(int)uVar11] == false) {
      if (lVar7 == 0) goto LAB_1806e0ffe;
      FUN_180003cf0(lVar7,uVar11);
    }
    uVar11 = uVar11 + 1;
    pSVar4 = (__this->fields).NpcsAnimaBool;
  } while( true );
}


// ==== BearGameManager$$������� @ 1806e1060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager_________(BearGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined4 uVar2;
  uint uVar3;
  System_Boolean_array *pSVar4;
  BearNpcAnimator_array *pBVar5;
  BearNpcAnimator_o *pBVar6;
  longlong lVar7;
  code *pcVar8;
  UnityEngine_Animator_o *pUVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4190 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4190 = '\x01';
  }
  lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar7);
  uVar11 = 0;
  pSVar4 = (__this->fields).NpcsAnimaBool;
  do {
    if (pSVar4 == (System_Boolean_array *)0x0) {
LAB_1806e12ce:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pSVar4->max_length <= (int)uVar11) {
      if (lVar7 == 0) goto LAB_1806e12ce;
      uVar2 = *(undefined4 *)(lVar7 + 0x18);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cef00 = pcVar8;
      }
      uVar11 = (*DAT_1826cef00)(0,uVar2);
      pSVar4 = (__this->fields).NpcsAnimaBool;
      if (uVar11 < *(uint *)(lVar7 + 0x18)) {
        lVar1 = (longlong)(int)uVar11 * 4 + 0x20;
        uVar3 = *(uint *)(lVar1 + *(longlong *)(lVar7 + 0x10));
        if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_1806e12ce;
        if ((uint)pSVar4->max_length <= uVar3) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar4->m_Items[(int)uVar3] = false;
        pBVar5 = (__this->fields).NpcsAnima;
        if (uVar11 < *(uint *)(lVar7 + 0x18)) {
          uVar11 = *(uint *)(lVar1 + *(longlong *)(lVar7 + 0x10));
          if (pBVar5 != (BearNpcAnimator_array *)0x0) {
            if ((uint)pBVar5->max_length <= uVar11) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pBVar6 = pBVar5->m_Items[(int)uVar11];
            if (pBVar6 != (BearNpcAnimator_o *)0x0) {
              if (DAT_1826c41f9 == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbeb8 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbebc + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c41f9 = '\x01';
              }
              pUVar9 = (UnityEngine_Animator_o *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (pBVar6,Method_UnityEngine_Component_GetComponent<Animator>__);
              (pBVar6->fields).anima = pUVar9;
              uVar10 = STR_move_2704d70;
              if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                if (DAT_1826d1a40 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826d1a40 = pcVar8;
                }
                    /* WARNING: Could not recover jumptable at 0x0001806e12b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826d1a40)(pUVar9,uVar10,0);
                return;
              }
            }
          }
          goto LAB_1806e12ce;
        }
      }
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (pSVar4 == (System_Boolean_array *)0x0) goto LAB_1806e12ce;
    if ((uint)pSVar4->max_length <= uVar11) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (pSVar4->m_Items[(int)uVar11] != false) {
      if (lVar7 == 0) goto LAB_1806e12ce;
      FUN_180003cf0(lVar7,uVar11);
    }
    uVar11 = uVar11 + 1;
    pSVar4 = (__this->fields).NpcsAnimaBool;
  } while( true );
}


// ==== BearGameManager$$get_GetNpcAnimatorIsShow @ 1806e1330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BearGameManager__get_GetNpcAnimatorIsShow(BearGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Boolean_array *pSVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  pSVar2 = (__this->fields).NpcsAnimaBool;
  uVar6 = 0;
  if (pSVar2 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  iVar3 = 0;
  while( true ) {
    iVar7 = iVar3;
    if ((int)uVar1 <= (int)uVar6) {
      return iVar7;
    }
    if (uVar1 <= uVar6) break;
    lVar4 = (longlong)(int)uVar6;
    uVar6 = uVar6 + 1;
    iVar3 = iVar7 + 1;
    if (pSVar2->m_Items[lVar4] == false) {
      iVar3 = iVar7;
    }
  }
  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar5,0);
}


// ==== BearGameManager$$HideNPCSetting @ 1806e13a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__HideNPCSetting(BearGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  uint uVar1;
  System_Boolean_array *pSVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  
  pSVar2 = (__this->fields).NpcsAnimaBool;
  iVar7 = 0;
  uVar6 = 0;
  if (pSVar2 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)pSVar2->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar6) {
      if (cnt < iVar7) {
        BearGameManager_________(__this,(MethodInfo *)0x0);
      }
      return;
    }
    if (uVar1 <= uVar6) break;
    lVar4 = (longlong)(int)uVar6;
    uVar6 = uVar6 + 1;
    iVar3 = iVar7 + 1;
    if (pSVar2->m_Items[lVar4] == false) {
      iVar3 = iVar7;
    }
    iVar7 = iVar3;
  }
  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar5,0);
}


// ==== BearGameManager$$ClickKeyCodeTrue @ 1806e1420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ClickKeyCodeTrue(BearGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BearDecisionBox__o *pSVar1;
  BearDecisionBox_o *__this_00;
  RZBearUIPanel_o *pRVar2;
  System_Single_array *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_01;
  UnityEngine_Vector2_array *pUVar5;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar6;
  uint uVar7;
  int iVar8;
  System_Action_o *pCallback;
  undefined8 uVar9;
  int iVar10;
  int32_t cnt;
  float fVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c416f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe20 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c416f = '\x01';
  }
  pSVar1 = (__this->fields).queueBearTimes;
  if (pSVar1 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = ((pSVar1->fields)._items)->m_Items[0];
    System_Collections_Generic_List<SerieData>__RemoveAt(pSVar1,0);
    pRVar2 = (__this->fields).UIPanel;
    if ((__this_00 != (BearDecisionBox_o *)0x0) && (pRVar2 != (RZBearUIPanel_o *)0x0)) {
      RZBearUIPanel__ResetDicRangeArr
                (pRVar2,(UnityEngine_Vector2Int_o)(__this_00->fields).pos.fields,(MethodInfo *)0x0);
      uVar7 = BearDecisionBox__OnClickKeyCode(__this_00,true,(MethodInfo *)0x0);
      if (((__this->fields).IsHot == false) && ((__this_00->fields).directionID != 4)) {
        pSVar3 = (__this->fields).Award;
        if (pSVar3 != (System_Single_array *)0x0) {
          if ((uint)pSVar3->max_length <= uVar7) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          (__this->fields).Popularity = pSVar3->m_Items[(int)uVar7] + (__this->fields).Popularity;
          if ((uint)pSVar3->max_length <= uVar7) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pRVar2 = (__this->fields).UIPanel;
          if (0.0 < pSVar3->m_Items[(int)uVar7]) {
            cnt = (__this->fields).Combo + 1;
            (__this->fields).Combo = cnt;
            if (pRVar2 == (RZBearUIPanel_o *)0x0) goto LAB_1806e182b;
          }
          else {
            (__this->fields).Combo = 0;
            if (pRVar2 == (RZBearUIPanel_o *)0x0) goto LAB_1806e182b;
            cnt = 0;
          }
          RZBearUIPanel__ShowAddCombo(pRVar2,cnt,(MethodInfo *)0x0);
          if ((float)(__this->fields).hotAchieve <= (__this->fields).Popularity) {
            BearGameManager__ShowNPC(__this,(MethodInfo *)0x0);
            fVar11 = (float)(__this->fields).hotAchieve;
            (__this->fields).Popularity = fVar11;
            (__this->fields).fixedGapPop = fVar11;
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 == (RZBearUIPanel_o *)0x0) goto LAB_1806e182b;
            RZBearUIPanel__ShowHot(pRVar2,true,(MethodInfo *)0x0);
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 == (RZBearUIPanel_o *)0x0) goto LAB_1806e182b;
            RZBearUIPanel__ShowEffBear(pRVar2,(MethodInfo *)0x0);
            (__this->fields).IsHot = true;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
               (__this_01 = (pFVar4->fields).m_AudioManager,
               __this_01 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1806e182b;
            FrameWork_AudioManager__PlaySound(__this_01,STR_BearHuanHu_26d9a00,(MethodInfo *)0x0);
            iVar10 = (__this->fields).Difficulty + 1;
            (__this->fields).Difficulty = iVar10;
            pUVar5 = (__this->fields).gaptime;
            if (pUVar5 == (UnityEngine_Vector2_array *)0x0) goto LAB_1806e182b;
            iVar8 = (int)pUVar5->max_length + -1;
            if (iVar8 <= iVar10) {
              iVar10 = iVar8;
            }
            (__this->fields).Difficulty = iVar10;
            iVar10 = (__this->fields).hot + 1;
            (__this->fields).hot = iVar10;
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 == (RZBearUIPanel_o *)0x0) goto LAB_1806e182b;
            RZBearUIPanel__ShowTask(pRVar2,iVar10,(__this->fields).achieveNumber,(MethodInfo *)0x0);
            BearGameManager__ClearScreen(__this,(MethodInfo *)0x0);
            if (DAT_1826c420a == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe98 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe9c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c420a = '\x01';
            }
            (__this->fields).isStop = true;
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1806e182b;
            __this_02 = (pFVar4->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar6 = Method_BearGameManager_<StopTime>b__83_0__;
            (pCallback->fields).super.super.method_ptr = *Method_BearGameManager_<StopTime>b__83_0__
            ;
            (pCallback->fields).super.super.method = (intptr_t)piVar6;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_02 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_1806e182b;
            FrameWork_CoroutineManager__CallDelay
                      (__this_02,DAT_182365f7c,pCallback,(MethodInfo *)0x0);
          }
          pRVar2 = (__this->fields).UIPanel;
          if (pRVar2 != (RZBearUIPanel_o *)0x0) {
            DG_Tweening_DOTweenModuleUI__DOFillAmount
                      ((pRVar2->fields).EnergyBarImg,
                       (__this->fields).Popularity / (float)(__this->fields).hotAchieve,
                       DAT_182365d18,0);
            return;
          }
        }
      }
      else {
        pSVar3 = (__this->fields).Award;
        if (pSVar3 != (System_Single_array *)0x0) {
          if ((uint)pSVar3->max_length <= uVar7) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if (pSVar3->m_Items[(int)uVar7] <= 0.0) {
            return;
          }
          iVar10 = (__this->fields).Combo + 1;
          (__this->fields).Combo = iVar10;
          pRVar2 = (__this->fields).UIPanel;
          if (pRVar2 != (RZBearUIPanel_o *)0x0) {
            RZBearUIPanel__ShowAddCombo(pRVar2,iVar10,(MethodInfo *)0x0);
            iVar10 = (__this->fields).bonus + 1;
            (__this->fields).bonus = iVar10;
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 != (RZBearUIPanel_o *)0x0) {
              fVar11 = (__this->fields).AddMoney;
              RZBearUIPanel__ShowAddKPIAnima(pRVar2,(float)iVar10 * fVar11,fVar11,(MethodInfo *)0x0)
              ;
              return;
            }
          }
        }
      }
    }
  }
LAB_1806e182b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$StopTime @ 1806e1870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__StopTime(BearGameManager_o *__this,float time,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *pCallback;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c420a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe9c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420a = '\x01';
  }
  (__this->fields).isStop = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_BearGameManager_<StopTime>b__83_0__;
    (pCallback->fields).super.super.method_ptr = *Method_BearGameManager_<StopTime>b__83_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,time,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$ClearScreen @ 1806e1950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__ClearScreen(BearGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar3;
  BearDecisionBox_array *pBVar4;
  longlong lVar5;
  int iVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4185 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe0c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4185 = '\x01';
  }
  pSVar3 = (__this->fields).queueBearTimes;
  if (pSVar3 == (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
LAB_1806e1b3b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar10 = (pSVar3->fields)._size - 1;
  if (-1 < (int)uVar10) {
    lVar9 = (longlong)(int)uVar10 * 8 + 0x20;
    do {
      pSVar3 = (__this->fields).queueBearTimes;
      if (pSVar3 == (System_Collections_Generic_List_BearDecisionBox__o *)0x0) goto LAB_1806e1b3b;
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = (pSVar3->fields)._items;
      lVar5 = *(longlong *)((longlong)pBVar4->m_Items + lVar9 + -0x20);
      iVar6 = uVar2 - 1;
      (pSVar3->fields)._size = iVar6;
      if ((int)uVar10 < iVar6) {
        System_Array__Copy(pBVar4,uVar10 + 1,pBVar4,uVar10,iVar6 - uVar10,0);
      }
      pBVar4 = (pSVar3->fields)._items;
      uVar2 = (pSVar3->fields)._size;
      if (pBVar4 == (BearDecisionBox_array *)0x0) goto LAB_1806e1b3b;
      if ((uint)pBVar4->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pBVar4->m_Items[(int)uVar2] = (BearDecisionBox_o *)0x0;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (lVar5 == 0) goto LAB_1806e1b3b;
      if (DAT_1826c41fa == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdd8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbddc + DAT_1826bf490),&local_38
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c41fa = '\x01';
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      (*DAT_1826cda70)(lVar5);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy();
      lVar9 = lVar9 + -8;
      uVar10 = uVar10 - 1;
    } while (-1 < (int)uVar10);
  }
  return;
}


// ==== BearGameManager$$OnCtrl @ 1806e1b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__OnCtrl(BearGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar2;
  BearDecisionBox_o *pBVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41f8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f8 = '\x01';
  }
  pSVar2 = (__this->fields).queueBearTimes;
  if (pSVar2 == (System_Collections_Generic_List_BearDecisionBox__o *)0x0) goto LAB_1806e1d6b;
  if ((pSVar2->fields)._size < 1) {
    return;
  }
  pBVar3 = ((pSVar2->fields)._items)->m_Items[0];
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d4a60 = pcVar5;
  }
  cVar4 = (*DAT_1826d4a60)(0x77);
  if (cVar4 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d4a60 = pcVar5;
    }
    cVar4 = (*DAT_1826d4a60)(0x111);
    if (cVar4 == '\0') {
      cVar4 = UnityEngine_Input__GetKeyDown(0x73);
      if ((cVar4 == '\0') && (cVar4 = UnityEngine_Input__GetKeyDown(0x112), cVar4 == '\0')) {
        cVar4 = UnityEngine_Input__GetKeyDown(0x61);
        if ((cVar4 != '\0') || (cVar4 = UnityEngine_Input__GetKeyDown(0x114), cVar4 != '\0')) {
          if (pBVar3 == (BearDecisionBox_o *)0x0) goto LAB_1806e1d6b;
          if ((pBVar3->fields).isJudge == false) {
            return;
          }
          if (((pBVar3->fields).directionID - 2U & 0xfffffffd) != 0) {
            return;
          }
          goto LAB_1806e1ce3;
        }
        cVar4 = UnityEngine_Input__GetKeyDown(100);
        if ((cVar4 == '\0') && (cVar4 = UnityEngine_Input__GetKeyDown(0x113), cVar4 == '\0')) {
          return;
        }
        if (pBVar3 != (BearDecisionBox_o *)0x0) {
          if ((pBVar3->fields).isJudge == false) {
            return;
          }
          if (1 < (pBVar3->fields).directionID - 3U) {
            return;
          }
          goto LAB_1806e1ce3;
        }
        goto LAB_1806e1d6b;
      }
      if (pBVar3 == (BearDecisionBox_o *)0x0) goto LAB_1806e1d6b;
      if ((pBVar3->fields).isJudge == false) {
        return;
      }
      iVar1 = (pBVar3->fields).directionID;
      if ((iVar1 != 1) && (iVar1 != 4)) {
        return;
      }
      goto LAB_1806e1ce3;
    }
  }
  if (pBVar3 == (BearDecisionBox_o *)0x0) {
LAB_1806e1d6b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pBVar3->fields).isJudge == false) {
    return;
  }
  if (((pBVar3->fields).directionID & 0xfffffffbU) != 0) {
    return;
  }
LAB_1806e1ce3:
  BearGameManager__ClickKeyCodeTrue(__this,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$JudgeCreate @ 1806e1d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__JudgeCreate(BearGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector2_array *pUVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  if (fVar6 - (__this->fields)._______ < (__this->fields).createTime) {
    return;
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  (__this->fields)._______ = fVar6;
  if ((__this->fields).IsHot == false) {
    pUVar2 = (__this->fields).gaptime;
    if (pUVar2 == (UnityEngine_Vector2_array *)0x0) {
LAB_1806e1e80:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (__this->fields).Difficulty;
    if ((uint)pUVar2->max_length <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    fVar6 = (float)UnityEngine_Random__Range
                             (pUVar2->m_Items[(int)uVar1].fields.x,
                              pUVar2->m_Items[(int)uVar1].fields.y,0);
  }
  else {
    pSVar3 = (__this->fields).hotGapTime;
    if (pSVar3 == (System_Single_array *)0x0) goto LAB_1806e1e80;
    uVar1 = (__this->fields).Difficulty;
    if ((uint)pSVar3->max_length <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    fVar6 = pSVar3->m_Items[(int)uVar1];
  }
  (__this->fields).createTime = fVar6;
  BearGameManager__CreateKeyCode(__this,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$CreateKeyCode @ 1806e1ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__CreateKeyCode(BearGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Collections_Generic_List_BearDecisionBox__o *pSVar3;
  uint uVar4;
  BearDecisionBox_o *pBVar5;
  undefined8 uVar6;
  BearTime_array *pBVar7;
  bool _hot;
  RZBearUIPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbe34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a9 = '\x01';
  }
  _hot = (__this->fields).IsHot;
  if (_hot == false) {
    pBVar7 = (__this->fields).judgetime;
    if (pBVar7 == (BearTime_array *)0x0) goto LAB_1806e2005;
    uVar1 = (uint)pBVar7->max_length;
    uVar4 = uVar1 - 1;
    uVar2 = (__this->fields).Difficulty;
    __this_00 = (__this->fields).UIPanel;
    if ((int)uVar2 < (int)uVar4) {
      uVar4 = uVar2;
    }
    if (uVar1 <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (__this_00 == (RZBearUIPanel_o *)0x0) goto LAB_1806e2005;
    _hot = false;
  }
  else {
    pBVar7 = (__this->fields).hottime;
    if (pBVar7 == (BearTime_array *)0x0) goto LAB_1806e2005;
    uVar1 = (uint)pBVar7->max_length;
    uVar4 = uVar1 - 1;
    uVar2 = (__this->fields).Difficulty;
    __this_00 = (__this->fields).UIPanel;
    if ((int)uVar2 < (int)uVar4) {
      uVar4 = uVar2;
    }
    if (uVar1 <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (__this_00 == (RZBearUIPanel_o *)0x0) goto LAB_1806e2005;
  }
  pBVar5 = RZBearUIPanel__CreateDecisionBox
                     (__this_00,pBVar7->m_Items[(int)uVar4],_hot,(MethodInfo *)0x0);
  pSVar3 = (__this->fields).queueBearTimes;
  if (pSVar3 != (System_Collections_Generic_List_BearDecisionBox__o *)0x0) {
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar3,pBVar5,Method_System_Collections_Generic_List<BearDecisionBox>_Add__);
    return;
  }
LAB_1806e2005:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$AudioStop @ 1806e2020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__AudioStop(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdf8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ca = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$AudioContinue @ 1806e20b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__AudioContinue(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4213 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdf0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4213 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BearGameManager$$<AddGameUI>b__26_0 @ 1806e2140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__<AddGameUI>b__26_0(BearGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4215 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbea0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbea4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4215 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        BearGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearGameManager$$<StopTime>b__83_0 @ 1806e2280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearGameManager__<StopTime>b__83_0(BearGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isStop = false;
  return;
}


