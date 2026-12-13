// ==== RZSteelManager$$Awake @ 1805b6bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__Awake(RZSteelManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b03 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b03 = '\x01';
  }
  RZSteelManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== RZSteelManager$$OnDestroy @ 1805b6c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__OnDestroy(RZSteelManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a93 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a93 = '\x01';
  }
  RZSteelManager_TypeInfo->static_fields->SP = (RZSteelManager_o *)0x0;
  return;
}


// ==== RZSteelManager$$get_IsEnable @ 1805b6cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZSteelManager__get_IsEnable(RZSteelManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== RZSteelManager$$SetEnable @ 1805b6cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__SetEnable(RZSteelManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== RZSteelManager$$get_Score @ 1805b6ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZSteelManager__get_Score(RZSteelManager_o *__this,MethodInfo *method)

{
  return (__this->fields).miss * (__this->fields).subMoney +
         (__this->fields).count * (__this->fields).addMoney;
}


// ==== RZSteelManager$$get_AddMoney @ 1805b6d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZSteelManager__get_AddMoney(RZSteelManager_o *__this,MethodInfo *method)

{
  return (__this->fields).count * (__this->fields).addMoney;
}


// ==== RZSteelManager$$get_SubMoney @ 1805b6d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZSteelManager__get_SubMoney(RZSteelManager_o *__this,MethodInfo *method)

{
  return (__this->fields).miss * (__this->fields).subMoney;
}


// ==== RZSteelManager$$get_MissScore @ 1805b6d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZSteelManager__get_MissScore(RZSteelManager_o *__this,MethodInfo *method)

{
  return (__this->fields).miss;
}


// ==== RZSteelManager$$get_NowTime @ 1805b6d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RZSteelManager__get_NowTime(RZSteelManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).startTime;
}


// ==== RZSteelManager$$AddGameUI @ 1805b6d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__AddGameUI(RZSteelManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b15 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c26c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b15 = '\x01';
  }
  (__this->fields).super.workID = 10;
  (__this->fields).super.CurUIPanelName = 0x2e;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_RZSteelManager_<AddGameUI>b__43_0__;
    (act->fields).super.super.method_ptr = *Method_RZSteelManager_<AddGameUI>b__43_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x2e,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$GameOver @ 1805b6e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__GameOver(RZSteelManager_o *__this,bool isWin,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  BuffSystem_o *__this_00;
  bool bVar4;
  PlayerDeBuffInfo_o *pPVar5;
  
  bVar4 = false;
  if (DAT_1826c3ae7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae7 = '\x01';
  }
  (__this->fields).super.overState = 0;
  piVar1 = &(__this->fields).count;
  if ((!isWin) || (*piVar1 < (__this->fields).achieveNumber)) {
    (__this->fields).super.overState = 2;
    bVar4 = true;
  }
  if (isWin) {
    if (!bVar4) {
      (__this->fields).super.extrawages =
           (float)((__this->fields).miss * (__this->fields).subMoney +
                  (__this->fields).addMoney * *piVar1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar3->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
        (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
      }
    }
  }
  else {
    (__this->fields).super.overState = 1;
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001805b6f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== RZSteelManager$$SmallOverAction @ 1805b6fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__SmallOverAction(RZSteelManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3aaf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aaf = '\x01';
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


// ==== RZSteelManager$$GetData @ 1805b7080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__GetData(RZSteelManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  int32_t iVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b1b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b1b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
  (__this->fields).baseFactor = (float)iVar2 * DAT_182365c74 + DAT_182365c88;
  (__this->fields).length = 0x14;
  return;
}


// ==== RZSteelManager$$DelayStart @ 1805b7140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__DelayStart(RZSteelManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  UnityEngine_UI_Text_array *pUVar6;
  STEELSlicerCtrl_o *pSVar7;
  RZSteelBarCtrl_o *pRVar8;
  UnityEngine_Transform_o *pUVar9;
  float fVar10;
  undefined8 *puVar11;
  int32_t iVar12;
  int32_t iVar13;
  RZSteelUIPanel_o *pRVar14;
  longlong lVar15;
  code *pcVar16;
  longlong *plVar17;
  LanguageTools_o *pLVar18;
  System_Object_array *pSVar19;
  System_String_o *pSVar20;
  Il2CppObject *pIVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  UnityEngine_UI_Text_o *pUVar24;
  float fVar25;
  undefined8 local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c3af9 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c298 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c29c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af9 = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RZInsert_TypeInfo);
  }
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
        iVar12 = FrameWork_PlayerManager__get_physiqueLevel(pFVar3,(MethodInfo *)0x0);
        (__this->fields).gameTime = 50.0;
        fVar10 = DAT_182365f50;
        fVar25 = (float)iVar12 * DAT_182365cd4;
        (__this->fields).normalTime = fVar25 + DAT_182365f50;
        (__this->fields).isClick = false;
        if (DAT_1826c3b1b == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2c8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2cc + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3b1b = '\x01';
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
        {
          iVar13 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar3,(MethodInfo *)0x0);
          (__this->fields).baseFactor = (float)iVar13 * DAT_182365c74 + DAT_182365c88;
          (__this->fields).length = 0x14;
          RZSteelManager__CreatePoint(__this,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0))
          {
            pRVar14 = (RZSteelUIPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_00,0x2e,
                                 Method_FrameWork_UIManager_GetPanel<RZSteelUIPanel>__);
            (__this->fields).UIPanel = pRVar14;
            if (pRVar14 != (RZSteelUIPanel_o *)0x0) {
              SmallBaseManager__ShowSmallWorkTool
                        ((pRVar14->fields).tooltipsObj,(__this->fields).super.workID,
                         (MethodInfo *)0x0);
              pRVar14 = (__this->fields).UIPanel;
              if (pRVar14 != (RZSteelUIPanel_o *)0x0) {
                RZSteelUIPanel__ShowStartTrans(pRVar14,false,(MethodInfo *)0x0);
                pRVar14 = (__this->fields).UIPanel;
                if (((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                    (pUVar4 = (pRVar14->fields).GuideCloseBtn,
                    pUVar4 != (UnityEngine_UI_Button_o *)0x0)) &&
                   (pUVar5 = (pUVar4->fields).m_OnClick,
                   pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                  pRVar14 = (__this->fields).UIPanel;
                  if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                     (pUVar4 = (pRVar14->fields).GuideCloseBtn,
                     pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                    pUVar5 = (pUVar4->fields).m_OnClick;
                    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar11 = Method_RZSteelManager_ClickGuideCloseButton__;
                    *(undefined8 *)(lVar15 + 0x10) = *Method_RZSteelManager_ClickGuideCloseButton__;
                    *(undefined8 **)(lVar15 + 0x28) = puVar11;
                    *(RZSteelManager_o **)(lVar15 + 0x20) = __this;
                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar15);
                      pRVar14 = (__this->fields).UIPanel;
                      if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                         (pUVar4 = (pRVar14->fields).GuideCloseBtn,
                         pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar16 == (code *)0x0) {
                            uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826cdc30 = pcVar16;
                        }
                        lVar15 = (*DAT_1826cdc30)(pUVar4);
                        if (lVar15 != 0) {
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar16 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cac48 = pcVar16;
                          }
                          lVar15 = (*DAT_1826cac48)(lVar15,0);
                          if (lVar15 != 0) {
                            plVar17 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar15,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar19 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar19 != (System_Object_array *)0x0) {
                              if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                 (lVar15 = FUN_18011e180(STR______2711210,
                                                         (((pSVar19->obj).klass)->_1).element_class)
                                 , lVar15 == 0)) {
                                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar23,0);
                              }
                              if ((int)pSVar19->max_length == 0) {
                                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar23,0);
                              }
                              pSVar19->m_Items[0] = STR______2711210;
                              if ((pLVar18 != (LanguageTools_o *)0x0) &&
                                 (pSVar20 = LanguageTools__GetLanguage
                                                      (pLVar18,pSVar19,(MethodInfo *)0x0),
                                 plVar17 != (longlong *)0x0)) {
                                (**(code **)(*plVar17 + 0x5e0))
                                          (plVar17,pSVar20,*(undefined8 *)(*plVar17 + 0x5e8));
                                pRVar14 = (__this->fields).UIPanel;
                                if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                                   ((pUVar4 = (pRVar14->fields).CloseBtn,
                                    pUVar4 != (UnityEngine_UI_Button_o *)0x0 &&
                                    (pUVar5 = (pUVar4->fields).m_OnClick,
                                    pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))))
                                {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                  pRVar14 = (__this->fields).UIPanel;
                                  if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                                     (pUVar4 = (pRVar14->fields).CloseBtn,
                                     pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                    pUVar5 = (pUVar4->fields).m_OnClick;
                                    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar11 = Method_RZSteelManager_ClickCloseButton__;
                                    *(undefined8 *)(lVar15 + 0x10) =
                                         *Method_RZSteelManager_ClickCloseButton__;
                                    *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                    *(RZSteelManager_o **)(lVar15 + 0x20) = __this;
                                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar15,0);
                                      pRVar14 = (__this->fields).UIPanel;
                                      if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                                         (pUVar4 = (pRVar14->fields).CloseBtn,
                                         pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar16 == (code *)0x0) {
                                            uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar23,0);
                                          }
                                          DAT_1826cda70 = pcVar16;
                                        }
                                        lVar15 = (*DAT_1826cda70)(pUVar4);
                                        if (lVar15 != 0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar16 == (code *)0x0) {
                                              uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar23,0);
                                            }
                                            DAT_1826ccce0 = pcVar16;
                                          }
                                          (*DAT_1826ccce0)(lVar15,0);
                                          pRVar14 = (__this->fields).UIPanel;
                                          if (((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                                              (pUVar4 = (pRVar14->fields).HelpBtn,
                                              pUVar4 != (UnityEngine_UI_Button_o *)0x0)) &&
                                             (pUVar5 = (pUVar4->fields).m_OnClick,
                                             pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *
                                                       )0x0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (pUVar5,0);
                                            pRVar14 = (__this->fields).UIPanel;
                                            if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                                               (pUVar4 = (pRVar14->fields).HelpBtn,
                                               pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                              pUVar5 = (pUVar4->fields).m_OnClick;
                                              lVar15 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              puVar11 = Method_RZSteelManager_ClickHelpButton__;
                                              *(undefined8 *)(lVar15 + 0x10) =
                                                   *Method_RZSteelManager_ClickHelpButton__;
                                              *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                              *(RZSteelManager_o **)(lVar15 + 0x20) = __this;
                                              if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                              {
                                                UnityEngine_Events_UnityEvent__AddListener
                                                          (pUVar5,lVar15,0);
                                                pRVar14 = (__this->fields).UIPanel;
                                                if ((pRVar14 != (RZSteelUIPanel_o *)0x0) &&
                                                   (pUVar4 = (pRVar14->fields).HelpBtn,
                                                   pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                                  if (DAT_1826cdc30 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar16;
                                                  }
                                                  lVar15 = (*DAT_1826cdc30)(pUVar4);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar16;
                                                  }
                                                  lVar15 = (*DAT_1826cabe8)(lVar15);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cda70 = pcVar16;
                                                  }
                                                  lVar15 = (*DAT_1826cda70)(lVar15);
                                                  if (lVar15 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar16;
                                                  }
                                                  (*DAT_1826ccce0)(lVar15,0);
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if (iVar12 < 10) {
                                                    if ((pRVar14 == (RZSteelUIPanel_o *)0x0) ||
                                                       (pUVar6 = (pRVar14->fields).ExplainTexts,
                                                       pUVar6 == (UnityEngine_UI_Text_array *)0x0))
                                                    goto LAB_1805b7c7b;
                                                    if ((uint)pUVar6->max_length < 2) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    pUVar24 = pUVar6->m_Items[1];
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar18 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar19 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,3);
                                                    if (pSVar19 == (System_Object_array *)0x0)
                                                    goto LAB_1805b7c7b;
                                                    if ((
                                                  STR____________________0_________1___26fbd58 !=
                                                  (Il2CppObject *)0x0) &&
                                                  (lVar15 = FUN_18011e180(
                                                  STR____________________0_________1___26fbd58,
                                                  (((pSVar19->obj).klass)->_1).element_class),
                                                  lVar15 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar19->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar19->m_Items[0] =
                                                       STR____________________0_________1___26fbd58;
                                                  uVar23 = STR_F0_27327c8;
                                                  uVar22 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  pIVar21 = (Il2CppObject *)
                                                            System_Number__FormatSingle
                                                                      ((fVar10 - fVar25) *
                                                                       DAT_1823666f8,uVar23,uVar22,0
                                                                      );
                                                  if ((pIVar21 != (Il2CppObject *)0x0) &&
                                                     (lVar15 = FUN_18011e180(pIVar21,(((pSVar19->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar15 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((uint)pSVar19->max_length < 2) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar19->m_Items[1] = pIVar21;
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  pIVar21 = (Il2CppObject *)
                                                            System_Number__FormatSingle();
                                                  if ((pIVar21 != (Il2CppObject *)0x0) &&
                                                     (lVar15 = FUN_18011e180(pIVar21,(((pSVar19->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar15 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((uint)pSVar19->max_length < 3) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar19->m_Items[2] = pIVar21;
                                                  }
                                                  else {
                                                    if ((pRVar14 == (RZSteelUIPanel_o *)0x0) ||
                                                       (pUVar6 = (pRVar14->fields).ExplainTexts,
                                                       pUVar6 == (UnityEngine_UI_Text_array *)0x0))
                                                    goto LAB_1805b7c7b;
                                                    if ((uint)pUVar6->max_length < 2) {
                                                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar23,0);
                                                    }
                                                    pUVar24 = pUVar6->m_Items[1];
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar18 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar19 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,2);
                                                    if (pSVar19 == (System_Object_array *)0x0)
                                                    goto LAB_1805b7c7b;
                                                    if ((STR____________________0___26fba08 !=
                                                         (Il2CppObject *)0x0) &&
                                                       (lVar15 = FUN_18011e180(
                                                  STR____________________0___26fba08,
                                                  (((pSVar19->obj).klass)->_1).element_class),
                                                  lVar15 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar19->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar19->m_Items[0] =
                                                       STR____________________0___26fba08;
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  pIVar21 = (Il2CppObject *)
                                                            System_Number__FormatSingle();
                                                  if ((pIVar21 != (Il2CppObject *)0x0) &&
                                                     (lVar15 = FUN_18011e180(pIVar21,(((pSVar19->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar15 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((uint)pSVar19->max_length < 2) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar19->m_Items[1] = pIVar21;
                                                  }
                                                  if ((pLVar18 != (LanguageTools_o *)0x0) &&
                                                     (pSVar20 = LanguageTools__GetLanguage
                                                                          (pLVar18,pSVar19,
                                                                           (MethodInfo *)0x0),
                                                     pUVar24 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar24->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar24,pSVar20);
                                                    (__this->fields).unStop = true;
                                                    pSVar7 = (__this->fields).slicerCtrl;
                                                    if (pSVar7 != (STEELSlicerCtrl_o *)0x0) {
                                                      pRVar8 = (pSVar7->fields).steelCtrl;
                                                      pUVar9 = (pSVar7->fields).Target;
                                                      if (pUVar9 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        local_68 = 0;
                                                        local_60 = local_60 & 0xffffffff00000000;
                                                        if (DAT_1826cade8 == (code *)0x0) {
                                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar23 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar23,0);
                                                  }
                                                  DAT_1826cade8 = pcVar16;
                                                  }
                                                  (*DAT_1826cade8)(pUVar9,&local_68);
                                                  if (pRVar8 != (RZSteelBarCtrl_o *)0x0) {
                                                    (pRVar8->fields).targetPos.fields.x =
                                                         (float)(undefined4)local_68;
                                                    (pRVar8->fields).targetPos.fields.y =
                                                         (float)local_68._4_4_;
                                                    (pRVar8->fields).targetPos.fields.z =
                                                         (float)local_60;
                                                    if (DAT_1826c3aa3 == '\0') {
                                                      local_50 = 0;
                                                      local_48 = 0;
                                                      local_40 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x3c248 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0x3c24c + DAT_1826bf490));
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c3aa3 = '\x01';
                                                    }
                                                    lVar15 = FUN_18011e230(
                                                  RZSteelBarCtrl_<DelayInit>d__4_TypeInfo);
                                                  *(undefined4 *)(lVar15 + 0x10) = 0;
                                                  *(RZSteelBarCtrl_o **)(lVar15 + 0x20) = pRVar8;
                                                  UnityEngine_MonoBehaviour__StartCoroutine(pRVar8);
                                                  (__this->fields).count = 0;
                                                  (__this->fields).miss = 0;
                                                  pRVar14 = (__this->fields).UIPanel;
                                                  if (pRVar14 != (RZSteelUIPanel_o *)0x0) {
                                                    RZSteelUIPanel__ShowTask
                                                              (pRVar14,0,(MethodInfo *)0x0);
                                                    pRVar14 = (__this->fields).UIPanel;
                                                    if (pRVar14 != (RZSteelUIPanel_o *)0x0) {
                                                      RZSteelUIPanel__ShowScoreText
                                                                (pRVar14,(__this->fields).count,
                                                                 (MethodInfo *)0x0);
                                                      pRVar14 = (__this->fields).UIPanel;
                                                      if (pRVar14 != (RZSteelUIPanel_o *)0x0) {
                                                        RZSteelUIPanel__ShowMissText
                                                                  (pRVar14,(__this->fields).miss,
                                                                   (MethodInfo *)0x0);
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
            }
          }
        }
      }
    }
  }
LAB_1805b7c7b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$ClickHelpButton @ 1805b7e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__ClickHelpButton(RZSteelManager_o *__this,MethodInfo *method)

{
  RZSteelUIPanel_o *pRVar1;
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
  
  if (DAT_1826c3b12 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c28c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b12 = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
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
            if ((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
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
                    RZSteelManager__GameStop(__this,(MethodInfo *)0x0);
                    pRVar1 = (__this->fields).UIPanel;
                    if (((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
                        (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pRVar1 = (__this->fields).UIPanel;
                      if ((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
                         (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_RZSteelManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_RZSteelManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(RZSteelManager_o **)(lVar6 + 0x20) = __this;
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


// ==== RZSteelManager$$ClickHelpGuideCloseButtn @ 1805b8230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__ClickHelpGuideCloseButtn(RZSteelManager_o *__this,MethodInfo *method)

{
  RZSteelUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar2);
    if (lVar5 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      lVar5 = (*DAT_1826cabe8)(lVar5);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5);
          if (DAT_1826c3a8e == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2b0 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3a8e = '\x01';
          }
          (__this->fields).unStop = true;
          (__this->fields).enable = true;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar3->fields).m_AudioManager,
             __this_00 != (FrameWork_AudioManager_o *)0x0)) {
            FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
            if ((__this->fields).gameTime - (__this->fields).startTime < DAT_182366598) {
              pRVar1 = (__this->fields).UIPanel;
              if (pRVar1 == (RZSteelUIPanel_o *)0x0) goto LAB_1805b8419;
              RZSteelUIPanel__SetCountDownAnimaCom(pRVar1,true,(MethodInfo *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_1805b8419:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$ClickGuideCloseButton @ 1805b8470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__ClickGuideCloseButton(RZSteelManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  RZSteelUIPanel_o *pRVar3;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3abf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3abf = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_RZSteelManager_GameStart__;
        pIVar6[1].klass = (Il2CppClass *)*Method_RZSteelManager_GameStart__;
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
            pRVar3 = (__this->fields).UIPanel;
            if (pRVar3 != (RZSteelUIPanel_o *)0x0) {
              RZSteelUIPanel__ShowStartTrans(pRVar3,true,(MethodInfo *)0x0);
              pRVar3 = (__this->fields).UIPanel;
              if ((pRVar3 != (RZSteelUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar3->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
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
                    /* WARNING: Could not recover jumptable at 0x0001805b86ce. Too many branches */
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


// ==== RZSteelManager$$GameStart @ 1805b8760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__GameStart(RZSteelManager_o *__this,MethodInfo *method)

{
  RZSteelUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).HelpBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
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
          (*DAT_1826ccce0)(lVar4,1);
          pRVar1 = (__this->fields).UIPanel;
          if ((pRVar1 != (RZSteelUIPanel_o *)0x0) &&
             (pUVar2 = (pRVar1->fields).CloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            lVar4 = (*DAT_1826cda70)(pUVar2);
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
              (*DAT_1826ccce0)(lVar4,1);
              (__this->fields).enable = true;
              (__this->fields).startTime = 0.0;
              (__this->fields).nowtime = 0.0;
              (__this->fields).isCtrl = true;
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


// ==== RZSteelManager$$ClickCloseButton @ 1805b89a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__ClickCloseButton(RZSteelManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3b05 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c278 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b05 = '\x01';
  }
  RZSteelManager__GameStop(__this,(MethodInfo *)0x0);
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
        puVar2 = Method_RZSteelManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RZSteelManager_ClickQuitBtn__;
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
        puVar2 = Method_RZSteelManager_GameContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_RZSteelManager_GameContinue__;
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


// ==== RZSteelManager$$GameContinue @ 1805b8c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__GameContinue(RZSteelManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RZSteelUIPanel_o *__this_01;
  
  if (DAT_1826c3a8e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a8e = '\x01';
  }
  (__this->fields).unStop = true;
  (__this->fields).enable = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
    if (DAT_182366598 <= (__this->fields).gameTime - (__this->fields).startTime) {
      return;
    }
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 != (RZSteelUIPanel_o *)0x0) {
      RZSteelUIPanel__SetCountDownAnimaCom(__this_01,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$GameStop @ 1805b8d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__GameStop(RZSteelManager_o *__this,MethodInfo *method)

{
  RZSteelUIPanel_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_01;
  
  if (DAT_1826c3a9e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a9e = '\x01';
  }
  if ((__this->fields).gameTime - (__this->fields).startTime < DAT_182366598) {
    __this_00 = (__this->fields).UIPanel;
    if (__this_00 == (RZSteelUIPanel_o *)0x0) goto LAB_1805b8e1a;
    RZSteelUIPanel__SetCountDownAnimaCom(__this_00,false,(MethodInfo *)0x0);
  }
  (__this->fields).enable = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__ToPause(__this_01,(MethodInfo *)0x0);
    return;
  }
LAB_1805b8e1a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$ShowTopUISmallGameSettlementTip @ 1805b8e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__ShowTopUISmallGameSettlementTip(RZSteelManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  int32_t local_res18 [2];
  
  if (DAT_1826c3aba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aba = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar5 != (System_Object_array *)0x0) {
    if ((STR_________0___26fbfa8 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR_________0___26fbfa8,(((pSVar5->obj).klass)->_1).element_class),
       lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar5->m_Items[0] = STR_________0___26fbfa8;
    local_res18[0] = (__this->fields).count;
    pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(pIVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((uint)pSVar5->max_length < 2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar5->m_Items[1] = pIVar7;
    if ((pLVar4 != (LanguageTools_o *)0x0) &&
       (pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       pIVar3 != (Il2CppObject *)0x0)) {
      System_Collections_Generic_List<lossItemInfo>__Add(pIVar3,pSVar8);
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR_________0___26fbd38 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR_________0___26fbd38,(((pSVar5->obj).klass)->_1).element_class)
           , lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar5->m_Items[0] = STR_________0___26fbd38;
        local_res18[0] = (__this->fields).miss;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pSVar5->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar5->m_Items[1] = pIVar7;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar3,pSVar8,Method_System_Collections_Generic_List<string>_Add__);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_UIManager;
            pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar5 != (System_Object_array *)0x0) {
              lVar6 = FUN_18011e180(pIVar3,(((pSVar5->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar5->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar5->m_Items[0] = pIVar3;
              pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_RZSteelManager_End__;
              pIVar3[1].klass = (Il2CppClass *)*Method_RZSteelManager_End__;
              pIVar3[2].monitor = puVar2;
              pIVar3[2].klass = (Il2CppClass *)__this;
              lVar6 = FUN_18011e180(pIVar3,(((pSVar5->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)pSVar5->max_length < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar5->m_Items[1] = pIVar3;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar5,(MethodInfo *)0x0);
                return;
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


// ==== RZSteelManager$$CreatePoint @ 1805b9230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__CreatePoint(RZSteelManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  STEELSlicerCtrl_o *pSVar2;
  RZSteelBarCtrl_o *pRVar3;
  float fVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  STEELCubeCom_o *com;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  iVar11 = 0;
  if (DAT_1826c3a7c == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c290 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c294 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a7c = '\x01';
  }
  fVar13 = (__this->fields).StartPos.fields.y;
  fVar14 = (__this->fields).EndPos.fields.y;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = DAT_182365d18;
  iVar5 = (__this->fields).length;
  fVar13 = (float)((uint)(fVar13 - fVar14) & DAT_1823676f0) / (float)iVar5;
  fVar14 = fVar13 / DAT_1823669c8;
  if (0 < iVar5) {
    do {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cef00 = pcVar6;
      }
      iVar5 = (*DAT_1826cef00)(1);
      fVar12 = ((__this->fields).StartPos.fields.y - (float)iVar11 * fVar13) -
               ((float)iVar5 * fVar4 * fVar13 + fVar14);
      pUVar1 = (__this->fields).CubePrefabObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>
                        (pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar7 == 0) {
LAB_1805b95ff:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
      pSVar2 = (__this->fields).slicerCtrl;
      if (((pSVar2 == (STEELSlicerCtrl_o *)0x0) ||
          (pRVar3 = (pSVar2->fields).steelCtrl, pRVar3 == (RZSteelBarCtrl_o *)0x0)) ||
         (uVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pRVar3,0),
         lVar8 == 0)) goto LAB_1805b95ff;
      UnityEngine_Transform__SetParent(lVar8,uVar9);
      lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
      if (lVar8 == 0) goto LAB_1805b95ff;
      local_98 = 0;
      local_90 = 0;
      local_94 = fVar12;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ca9c0 = pcVar6;
      }
      (*DAT_1826ca9c0)(lVar8,&local_98);
      lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
      if (lVar8 == 0) goto LAB_1805b95ff;
      local_a8 = 0;
      local_a0 = 0;
      if (DAT_1826cb208 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb208 = pcVar6;
      }
      (*DAT_1826cb208)(lVar8,&local_a8);
      lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
      fVar12 = (__this->fields).baseFactor;
      if (lVar8 == 0) goto LAB_1805b95ff;
      local_88 = (undefined4)local_a8;
      local_80 = local_a0;
      local_84 = fVar12;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cae70 = pcVar6;
      }
      (*DAT_1826cae70)(lVar8,&local_88);
      lVar8 = UnityEngine_GameObject__get_transform(lVar7,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
      if (lVar8 == 0) goto LAB_1805b95ff;
      local_78 = *puVar10;
      local_70 = *(undefined4 *)(puVar10 + 1);
      UnityEngine_Transform__set_localEulerAngles(lVar8,&local_78);
      pSVar2 = (__this->fields).slicerCtrl;
      com = (STEELCubeCom_o *)
            UnityEngine_GameObject__GetComponent<Renderer>
                      (lVar7,Method_UnityEngine_GameObject_GetComponent<STEELCubeCom>__);
      if (pSVar2 == (STEELSlicerCtrl_o *)0x0) goto LAB_1805b95ff;
      STEELSlicerCtrl__AddCubesCom(pSVar2,com,(MethodInfo *)0x0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < (__this->fields).length);
  }
  return;
}


// ==== RZSteelManager$$Update @ 1805b9650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__Update(RZSteelManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).enable == false) {
    return;
  }
  RZSteelManager__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZSteelManager$$Loading @ 1805b9670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__Loading(RZSteelManager_o *__this,MethodInfo *method)

{
  float fVar1;
  RZSteelUIPanel_o *pRVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  STEELMachine_o *pSVar5;
  STEELSlicerCtrl_o *pSVar6;
  RZSteelBarCtrl_o *pRVar7;
  char cVar8;
  code *pcVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  fVar1 = (__this->fields).nowtime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar9 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cb4a8 = pcVar9;
  }
  fVar11 = (float)(*DAT_1826cb4a8)();
  fVar11 = fVar11 + fVar1;
  (__this->fields).nowtime = fVar11;
  if ((__this->fields).normalTime <= fVar11) {
    (__this->fields).startTime = (__this->fields).startTime + DAT_182365f50;
    (__this->fields).nowtime = 0.0;
  }
  if ((__this->fields).gameTime - (__this->fields).startTime <= 0.0) {
    (__this->fields).enable = false;
    pRVar2 = (__this->fields).UIPanel;
    if (pRVar2 == (RZSteelUIPanel_o *)0x0) goto LAB_1805b9955;
    if (DAT_1826c3aca == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2f8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2fc + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3aca = '\x01';
    }
    pUVar3 = (pRVar2->fields).countdownText;
    if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805b9955;
    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
              (pUVar3,STR_0_26d6b90,(pUVar3->klass->vtable)._75_set_text.method);
    (pRVar2->fields).isOverTime = false;
    pUVar4 = (pRVar2->fields).countdownAnima;
    if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_1805b9955;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdea0 = pcVar9;
    }
    (*DAT_1826cdea0)(pUVar4);
    RZSteelManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).isCtrl != false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d4a60 = pcVar9;
    }
    cVar8 = (*DAT_1826d4a60)(0x20);
    if ((cVar8 != '\0') && ((__this->fields).isClick == false)) {
      pSVar5 = (__this->fields).machineCtrl;
      if (pSVar5 != (STEELMachine_o *)0x0) {
        if (DAT_1826c4f2a == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40928 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4092c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4f2a = '\x01';
        }
        pUVar4 = (pSVar5->fields).MachineAnimator;
        if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdea0 = pcVar9;
          }
          (*DAT_1826cdea0)(pUVar4,1);
          pUVar4 = (pSVar5->fields).MachineAnimator;
          if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__Play(pUVar4,STR__270fd88,0,DAT_182366b58,0);
            pSVar6 = (__this->fields).slicerCtrl;
            if ((pSVar6 != (STEELSlicerCtrl_o *)0x0) &&
               (pRVar7 = (pSVar6->fields).steelCtrl, pRVar7 != (RZSteelBarCtrl_o *)0x0)) {
              (pRVar7->fields).isUpdate = false;
              (__this->fields).isCtrl = false;
              return;
            }
          }
        }
      }
LAB_1805b9955:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RZSteelManager$$OnCtrl @ 1805b99a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__OnCtrl(RZSteelManager_o *__this,MethodInfo *method)

{
  STEELMachine_o *pSVar1;
  UnityEngine_Animator_o *pUVar2;
  STEELSlicerCtrl_o *pSVar3;
  RZSteelBarCtrl_o *pRVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826d4a60 = pcVar6;
  }
  cVar5 = (*DAT_1826d4a60)(0x20);
  if ((cVar5 == '\0') || ((__this->fields).isClick != false)) {
    return;
  }
  pSVar1 = (__this->fields).machineCtrl;
  if (pSVar1 != (STEELMachine_o *)0x0) {
    if (DAT_1826c4f2a == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40928 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4092c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4f2a = '\x01';
    }
    pUVar2 = (pSVar1->fields).MachineAnimator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
      (*DAT_1826cdea0)(pUVar2,1);
      pUVar2 = (pSVar1->fields).MachineAnimator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,DAT_182366b58,0);
        pSVar3 = (__this->fields).slicerCtrl;
        if ((pSVar3 != (STEELSlicerCtrl_o *)0x0) &&
           (pRVar4 = (pSVar3->fields).steelCtrl, pRVar4 != (RZSteelBarCtrl_o *)0x0)) {
          (pRVar4->fields).isUpdate = false;
          (__this->fields).isCtrl = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$StartCut @ 1805b9b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__StartCut(RZSteelManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  STEELMachine_o *pSVar3;
  UnityEngine_ParticleSystem_o *pUVar4;
  UnityEngine_AudioSource_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  System_Collections_Generic_List_STEELCubeCom__o *pSVar8;
  UnityEngine_Collider_o *pUVar9;
  RZSteelUIPanel_o *pRVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  STEELSlicerCtrl_o *pSVar16;
  int iVar17;
  uint cnt;
  longlong lVar18;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b0e == '\0') {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2ec + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b0e = '\x01';
  }
  pSVar3 = (__this->fields).machineCtrl;
  if ((pSVar3 != (STEELMachine_o *)0x0) &&
     (pUVar4 = (pSVar3->fields).MachineEff, pUVar4 != (UnityEngine_ParticleSystem_o *)0x0)) {
    if (DAT_1826d25c0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826d25c0 = pcVar12;
    }
    (*DAT_1826d25c0)(pUVar4,1);
    pUVar5 = (__this->fields).audioCtrl;
    if (pUVar5 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cdea0 = pcVar12;
      }
      (*DAT_1826cdea0)(pUVar5,0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySoundContent
                  (pFVar7,(__this->fields).clip,true,(MethodInfo *)0x0);
        cnt = 0;
        pSVar16 = (__this->fields).slicerCtrl;
        if (pSVar16 != (STEELSlicerCtrl_o *)0x0) {
          lVar18 = 0x20;
          while (pSVar8 = (pSVar16->fields).CubesCom,
                pSVar8 != (System_Collections_Generic_List_STEELCubeCom__o *)0x0) {
            if ((pSVar8->fields)._size <= (int)cnt) {
              piVar1 = &(__this->fields).miss;
              *piVar1 = *piVar1 + 1;
              pRVar10 = (__this->fields).UIPanel;
              if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                RZSteelUIPanel__ShowMissTip(pRVar10,(MethodInfo *)0x0);
                pRVar10 = (__this->fields).UIPanel;
                if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                  iVar2 = (__this->fields).subMoney;
                  RZSteelUIPanel__ShowAddKPIAnima
                            (pRVar10,(__this->fields).count * (__this->fields).addMoney +
                                     iVar2 * (__this->fields).miss,iVar2,(MethodInfo *)0x0);
                  pRVar10 = (__this->fields).UIPanel;
                  if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                    RZSteelUIPanel__ShowMissText(pRVar10,(__this->fields).miss,(MethodInfo *)0x0);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar7 = (pFVar6->fields).m_AudioManager,
                       pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
                      FrameWork_AudioManager__PlaySound(pFVar7,STR_TopRed_2732798,(MethodInfo *)0x0)
                      ;
                      return;
                    }
                  }
                }
              }
              break;
            }
            if ((pSVar16 == (STEELSlicerCtrl_o *)0x0) ||
               (pSVar8 = (pSVar16->fields).CubesCom,
               pSVar8 == (System_Collections_Generic_List_STEELCubeCom__o *)0x0)) break;
            if ((uint)(pSVar8->fields)._size <= cnt) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar14 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar18 + -0x20);
            pUVar9 = (__this->fields).CubeRange;
            if (pUVar9 == (UnityEngine_Collider_o *)0x0) break;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar12 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cdc30 = pcVar12;
            }
            lVar13 = (*DAT_1826cdc30)(pUVar9);
            if (lVar13 == 0) break;
            local_88 = 0;
            local_80 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar15 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(lVar13,&local_88);
            if (lVar14 == 0) break;
            if (DAT_1826c4f67 == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40920 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40924 + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4f67 = '\x01';
            }
            local_50 = 0;
            uStack_48 = 0;
            local_40 = 0;
            lVar14 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            if (DAT_1826d2ff8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar15 = FUN_180116240(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826d2ff8 = pcVar12;
            }
            (*DAT_1826d2ff8)(lVar14,&local_68);
            local_50 = local_68;
            uStack_48 = uStack_60;
            local_40 = local_58;
            local_78 = local_88;
            local_70 = local_80;
            if (DAT_1826ce558 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar15 = FUN_180116240(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826ce558 = pcVar12;
            }
            cVar11 = (*DAT_1826ce558)(&local_50);
            if (cVar11 != '\0') {
              pRVar10 = (__this->fields).UIPanel;
              if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                RZSteelUIPanel__ShowTip(pRVar10,(MethodInfo *)0x0);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar6->fields).m_AudioManager,
                   pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
                  FrameWork_AudioManager__PlaySound(pFVar7,STR_TopGreen_26dbff0,(MethodInfo *)0x0);
                  iVar17 = (__this->fields).count + 1;
                  (__this->fields).count = iVar17;
                  pRVar10 = (__this->fields).UIPanel;
                  if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                    iVar2 = (__this->fields).addMoney;
                    RZSteelUIPanel__ShowAddKPIAnima
                              (pRVar10,(__this->fields).miss * (__this->fields).subMoney +
                                       iVar2 * iVar17,iVar2,(MethodInfo *)0x0);
                    pRVar10 = (__this->fields).UIPanel;
                    if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                      RZSteelUIPanel__ShowTask(pRVar10,(__this->fields).count,(MethodInfo *)0x0);
                      pRVar10 = (__this->fields).UIPanel;
                      if (pRVar10 != (RZSteelUIPanel_o *)0x0) {
                        RZSteelUIPanel__ShowScoreText
                                  (pRVar10,(__this->fields).count,(MethodInfo *)0x0);
                        RZSteelManager__DestroyCubeCom(__this,cnt,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
              break;
            }
            cnt = cnt + 1;
            lVar18 = lVar18 + 8;
            pSVar16 = (__this->fields).slicerCtrl;
            if (pSVar16 == (STEELSlicerCtrl_o *)0x0) break;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$DestroyCubeCom @ 1805ba0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__DestroyCubeCom(RZSteelManager_o *__this,int32_t cnt,MethodInfo *method)

{
  STEELSlicerCtrl_o *pSVar1;
  System_Collections_Generic_List_STEELCubeCom__o *pSVar2;
  STEELCubeCom_o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa8 = '\x01';
  }
  pSVar1 = (__this->fields).slicerCtrl;
  if ((pSVar1 != (STEELSlicerCtrl_o *)0x0) &&
     (pSVar2 = (pSVar1->fields).CubesCom,
     pSVar2 != (System_Collections_Generic_List_STEELCubeCom__o *)0x0)) {
    if ((uint)(pSVar2->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
    if (pSVar3 != (STEELCubeCom_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      uVar5 = (*DAT_1826cda70)(pSVar3);
      pSVar1 = (__this->fields).slicerCtrl;
      if ((pSVar1 != (STEELSlicerCtrl_o *)0x0) &&
         (pSVar2 = (pSVar1->fields).CubesCom,
         pSVar2 != (System_Collections_Generic_List_STEELCubeCom__o *)0x0)) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,cnt,Method_System_Collections_Generic_List<STEELCubeCom>_RemoveAt__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$EndCut @ 1805ba220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__EndCut(RZSteelManager_o *__this,MethodInfo *method)

{
  STEELSlicerCtrl_o *__this_00;
  STEELMachine_o *pSVar1;
  UnityEngine_ParticleSystem_o *pUVar2;
  UnityEngine_AudioSource_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *pFVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a85 = '\x01';
  }
  __this_00 = (__this->fields).slicerCtrl;
  if (__this_00 != (STEELSlicerCtrl_o *)0x0) {
    STEELSlicerCtrl__OnSlicer(__this_00,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).machineCtrl;
    if ((pSVar1 != (STEELMachine_o *)0x0) &&
       (pUVar2 = (pSVar1->fields).MachineEff, pUVar2 != (UnityEngine_ParticleSystem_o *)0x0)) {
      if (DAT_1826d22e8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.ParticleSystem::Stop(System.Boolean,UnityEngine.ParticleSystemStopBehavior)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d22e8 = pcVar6;
      }
      (*DAT_1826d22e8)(pUVar2,1);
      pUVar3 = (__this->fields).audioCtrl;
      if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar6;
        }
        (*DAT_1826cdea0)(pUVar3,1);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_AudioManager, pFVar5 != (FrameWork_AudioManager_o *)0x0))
           && (pUVar3 = (pFVar5->fields).npccontentSource,
              pUVar3 != (UnityEngine_AudioSource_o *)0x0)) {
          if (DAT_1826d4280 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d4280 = pcVar6;
          }
                    /* WARNING: Could not recover jumptable at 0x0001805ba388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d4280)(pUVar3,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$OnContinue @ 1805ba3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__OnContinue(RZSteelManager_o *__this,MethodInfo *method)

{
  STEELMachine_o *pSVar1;
  UnityEngine_Animator_o *pUVar2;
  STEELSlicerCtrl_o *pSVar3;
  RZSteelBarCtrl_o *pRVar4;
  UnityEngine_AudioSource_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  pSVar1 = (__this->fields).machineCtrl;
  if ((pSVar1 != (STEELMachine_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).MachineAnimator, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar2,0);
    pSVar3 = (__this->fields).slicerCtrl;
    if ((pSVar3 != (STEELSlicerCtrl_o *)0x0) &&
       (pRVar4 = (pSVar3->fields).steelCtrl, pRVar4 != (RZSteelBarCtrl_o *)0x0)) {
      (pRVar4->fields).isUpdate = true;
      (__this->fields).isCtrl = true;
      pUVar5 = (__this->fields).audioCtrl;
      if (pUVar5 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar6;
        }
                    /* WARNING: Could not recover jumptable at 0x0001805ba48e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar5,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelManager$$<AddGameUI>b__43_0 @ 1805ba4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelManager__<AddGameUI>b__43_0(RZSteelManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3ab1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c2f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab1 = '\x01';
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
        RZSteelManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


