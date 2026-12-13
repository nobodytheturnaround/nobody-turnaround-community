// ==== CalculatorGameManager$$Awake @ 180519c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__Awake(CalculatorGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3791 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe748 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe74c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3791 = '\x01';
  }
  CalculatorGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== CalculatorGameManager$$OnDestroy @ 180519c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnDestroy(CalculatorGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c379b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c379b = '\x01';
  }
  CalculatorGameManager_TypeInfo->static_fields->SP = (CalculatorGameManager_o *)0x0;
  return;
}


// ==== CalculatorGameManager$$AddGameUI @ 180519d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__AddGameUI(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3783 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe730 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe734 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3783 = '\x01';
  }
  (__this->fields).super.workID = 0x16;
  (__this->fields).super.CurUIPanelName = 0x9b;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_CalculatorGameManager_<AddGameUI>b__4_0__;
    (act->fields).super.super.method_ptr = *Method_CalculatorGameManager_<AddGameUI>b__4_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x9b,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$GameOver @ 180519e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__GameOver(CalculatorGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  PlayerDeBuffInfo_o *pPVar3;
  
  if (DAT_1826c378e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe780 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c378e = '\x01';
  }
  if (isWin) {
    if ((float)(__this->fields).achieveNumber <= (float)(__this->fields).count * DAT_182365e44) {
      if ((__this->fields).super.overState == 0) {
        (__this->fields).super.extrawages =
             (float)((int)((float)(__this->fields).count * DAT_182365e44) *
                    (__this->fields).addBonus);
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
      goto LAB_180519f41;
    }
  }
  (__this->fields).super.overState = 2;
  if (!isWin) {
    (__this->fields).super.overState = 2;
  }
LAB_180519f41:
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180519f62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== CalculatorGameManager$$SmallOverAction @ 180519f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__SmallOverAction
               (CalculatorGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c376b == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe828 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe82c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c376b = '\x01';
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


// ==== CalculatorGameManager$$AudioStop @ 18051a040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__AudioStop(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe740 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe744 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a4 = '\x01';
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


// ==== CalculatorGameManager$$AudioContinue @ 18051a0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__AudioContinue(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3742 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe738 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe73c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3742 = '\x01';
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


// ==== CalculatorGameManager$$get_NowTime @ 18051a180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CalculatorGameManager__get_NowTime(CalculatorGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).nowTime;
}


// ==== CalculatorGameManager$$get_Score @ 18051a190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CalculatorGameManager__get_Score(CalculatorGameManager_o *__this,MethodInfo *method)

{
  return (int)((float)(__this->fields).count * DAT_182365e44) * (__this->fields).addBonus;
}


// ==== CalculatorGameManager$$DelayStart @ 18051a1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__DelayStart(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Text_array *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  undefined8 *puVar7;
  uint16_t uVar8;
  int32_t iVar9;
  float fVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  CalculatorUIPanel_o *pCVar19;
  code *pcVar20;
  float fVar21;
  float local_res18 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c3734 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe770 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe774 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3734 = '\x01';
  }
  uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar12 = System_Number__FormatSingle(DAT_182365f7c,0,uVar11,0);
  if (lVar12 != 0) {
    uVar8 = System_String__get_Chars(lVar12,1);
    (__this->fields).dotChar = uVar8;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
      iVar9 = PlayerDataSystem__GetAbilityValue(__this_00,0x40a,(MethodInfo *)0x0);
      (__this->fields).abilityValue = iVar9;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
        fVar10 = (float)FrameWork_PlayerManager__get_intelligenceLevel(pFVar2,(MethodInfo *)0x0);
        (__this->fields).addBonus = (__this->fields).abilityValue * 3 + 5 + (int)fVar10;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
        {
          iVar9 = FrameWork_PlayerManager__get_agilityLevel(pFVar2,(MethodInfo *)0x0);
          (__this->fields).gameTime = 90.0;
          fVar21 = (float)iVar9;
          (__this->fields).normalTime = fVar21 * DAT_182365d18 + DAT_182365f50;
          plVar13 = (longlong *)FUN_18010dcc0(string___TypeInfo,2);
          if ((int)fVar10 < 10) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_18051b058;
            if ((STR__________________0_________1___270c8c0 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR__________________0_________1___270c8c0,
                                       (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[0] = STR__________________0_________1___270c8c0;
            local_res18[0] = fVar10;
            pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar15->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[1] = pIVar16;
            local_res18[0] = (float)((int)fVar10 + 1);
            pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar15->max_length < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[2] = pIVar16;
            if ((pLVar14 == (LanguageTools_o *)0x0) ||
               (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
               plVar13 == (longlong *)0x0)) goto LAB_18051b058;
            if ((pSVar17 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)plVar13[3] == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
          }
          else {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_18051b058;
            if ((STR__________________0___270c3e8 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR__________________0___270c3e8,
                                       (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[0] = STR__________________0___270c3e8;
            local_res18[0] = fVar10;
            pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar15->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[1] = pIVar16;
            if ((pLVar14 == (LanguageTools_o *)0x0) ||
               (pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
               plVar13 == (longlong *)0x0)) goto LAB_18051b058;
            if ((pSVar17 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)plVar13[3] == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
          }
          plVar13[4] = (longlong)pSVar17;
          if (iVar9 < 10) {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_18051b058;
            if ((STR___________________0_________1___270bfd8 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR___________________0_________1___270bfd8,
                                       (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[0] = STR___________________0_________1___270bfd8;
            uVar11 = STR_F0_27327c8;
            fVar21 = fVar21 * DAT_182366598;
            uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar16 = (Il2CppObject *)System_Number__FormatSingle(fVar21,uVar11,uVar18,0);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar15->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[1] = pIVar16;
            uVar11 = STR_F0_27327c8;
            uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar16 = (Il2CppObject *)System_Number__FormatInt32((iVar9 + 1) * 10,uVar11,uVar18,0);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar15->max_length < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[2] = pIVar16;
            if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18051b058;
            pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
            if ((pSVar17 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar13 + 3) < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
          }
          else {
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_18051b058;
            if ((STR___________________0___270bf78 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR___________________0___270bf78,
                                       (((pSVar15->obj).klass)->_1).element_class), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[0] = STR___________________0___270bf78;
            uVar11 = STR_F0_27327c8;
            fVar21 = fVar21 * DAT_182366598;
            uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar16 = (Il2CppObject *)System_Number__FormatSingle(fVar21,uVar11,uVar18,0);
            if ((pIVar16 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(pIVar16,(((pSVar15->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar15->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar15->m_Items[1] = pIVar16;
            if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18051b058;
            pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
            if ((pSVar17 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar13 + 0x40)), lVar12 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (*(uint *)(plVar13 + 3) < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
          }
          plVar13[5] = (longlong)pSVar17;
          (__this->fields).count = 0;
          (__this->fields).curtime = 0.0;
          (__this->fields).nowTime = 0.0;
          (__this->fields).isDot = false;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            pCVar19 = (CalculatorUIPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,0x9b,
                                 Method_FrameWork_UIManager_GetPanel<CalculatorUIPanel>__);
            (__this->fields).UIPanel = pCVar19;
            if (pCVar19 != (CalculatorUIPanel_o *)0x0) {
              SmallBaseManager__ShowSmallWorkTool
                        ((pCVar19->fields).tooltipsObj,(__this->fields).super.workID,
                         (MethodInfo *)0x0);
              pCVar19 = (__this->fields).UIPanel;
              fVar10 = (__this->fields).gameTime;
              if (pCVar19 != (CalculatorUIPanel_o *)0x0) {
                if (DAT_1826c3720 == '\0') {
                  local_78 = 0;
                  uStack_70 = 0;
                  local_68 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8a8 + DAT_1826bf490)
                                ,*(undefined4 *)
                                  ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8ac + DAT_1826bf490
                                  ),&local_78);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c3720 = '\x01';
                }
                pUVar3 = (pCVar19->fields).countdownText;
                local_res18[0] = fVar10;
                uVar18 = FUN_18011de60(float_TypeInfo,local_res18);
                uVar11 = STR__0_N0__271ac18;
                local_78 = 0;
                uStack_70 = 0;
                local_68 = 0;
                uStack_60 = 0;
                FUN_181694ea0(&local_78,uVar18);
                local_58 = (undefined4)local_78;
                uStack_54 = local_78._4_4_;
                uStack_50 = (undefined4)uStack_70;
                uStack_4c = uStack_70._4_4_;
                local_48 = (undefined4)local_68;
                uStack_44 = local_68._4_4_;
                uStack_40 = (undefined4)uStack_60;
                uStack_3c = uStack_60._4_4_;
                uVar11 = System_String__FormatHelper(0,uVar11,&local_58,0);
                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                            (pUVar3,uVar11,(pUVar3->klass->vtable)._75_set_text.method);
                  pCVar19 = (__this->fields).UIPanel;
                  if (pCVar19 != (CalculatorUIPanel_o *)0x0) {
                    (pCVar19->fields).gameManager =
                         CalculatorGameManager_TypeInfo->static_fields->SP;
                    CalculatorUIPanel__SetCalcNumberToComs(pCVar19,(MethodInfo *)0x0);
                    pCVar19 = (__this->fields).UIPanel;
                    iVar9 = (__this->fields).achieveNumber;
                    fVar10 = SmallBaseManager__GetBaseMoney
                                       ((__this->fields).super.workID,(MethodInfo *)0x0);
                    if (pCVar19 != (CalculatorUIPanel_o *)0x0) {
                      CalculatorUIPanel__ShowTask(pCVar19,0,iVar9,fVar10,(MethodInfo *)0x0);
                      pCVar19 = (__this->fields).UIPanel;
                      if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                         (pUVar4 = (pCVar19->fields).ExplainTexts,
                         pUVar4 != (UnityEngine_UI_Text_array *)0x0)) {
                        if ((int)pUVar4->max_length == 0) {
                          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar11,0);
                        }
                        pUVar3 = pUVar4->m_Items[0];
                        if ((int)plVar13[3] == 0) {
                          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar11,0);
                        }
                        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar3,plVar13[4],(pUVar3->klass->vtable)._75_set_text.method);
                          pUVar4 = (pCVar19->fields).ExplainTexts;
                          if (pUVar4 != (UnityEngine_UI_Text_array *)0x0) {
                            if ((uint)pUVar4->max_length < 2) {
                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            pUVar3 = pUVar4->m_Items[1];
                            if (*(uint *)(plVar13 + 3) < 2) {
                              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar11,0);
                            }
                            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar3,plVar13[5],
                                         (pUVar3->klass->vtable)._75_set_text.method);
                              CalculatorGameManager__ResetAC(__this,(MethodInfo *)0x0);
                              (__this->fields).BZDoubleCnt = 0;
                              (__this->fields).BZIntCnt = 0;
                              CalculatorGameManager__InitHuoWuDan(__this,(MethodInfo *)0x0);
                              pCVar19 = (__this->fields).UIPanel;
                              if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                 (pUVar5 = (pCVar19->fields).CloseBtn,
                                 pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar20 == (code *)0x0) {
                                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar11,0);
                                  }
                                  DAT_1826cda70 = pcVar20;
                                }
                                lVar12 = (*DAT_1826cda70)(pUVar5);
                                if (lVar12 != 0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar20 == (code *)0x0) {
                                      uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar11,0);
                                    }
                                    DAT_1826ccce0 = pcVar20;
                                  }
                                  (*DAT_1826ccce0)(lVar12,0);
                                  pCVar19 = (__this->fields).UIPanel;
                                  if (((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                      (pUVar5 = (pCVar19->fields).GuideCloseBtn,
                                      pUVar5 != (UnityEngine_UI_Button_o *)0x0)) &&
                                     (pUVar6 = (pUVar5->fields).m_OnClick,
                                     pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                                    pCVar19 = (__this->fields).UIPanel;
                                    if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                       (pUVar5 = (pCVar19->fields).GuideCloseBtn,
                                       pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                      pUVar6 = (pUVar5->fields).m_OnClick;
                                      lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar7 = Method_CalculatorGameManager_ClickGuideCloseButton__;
                                      *(undefined8 *)(lVar12 + 0x10) =
                                           *Method_CalculatorGameManager_ClickGuideCloseButton__;
                                      *(undefined8 **)(lVar12 + 0x28) = puVar7;
                                      *(CalculatorGameManager_o **)(lVar12 + 0x20) = __this;
                                      if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar12);
                                        pCVar19 = (__this->fields).UIPanel;
                                        if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                           (pUVar5 = (pCVar19->fields).GuideCloseBtn,
                                           pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                          if (DAT_1826cdc30 == (code *)0x0) {
                                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                            if (pcVar20 == (code *)0x0) {
                                              uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar11,0);
                                            }
                                            DAT_1826cdc30 = pcVar20;
                                          }
                                          lVar12 = (*DAT_1826cdc30)(pUVar5);
                                          if (lVar12 != 0) {
                                            if (DAT_1826cac48 == (code *)0x0) {
                                              pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                              if (pcVar20 == (code *)0x0) {
                                                uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar11,0);
                                              }
                                              DAT_1826cac48 = pcVar20;
                                            }
                                            lVar12 = (*DAT_1826cac48)(lVar12,0);
                                            if (lVar12 != 0) {
                                              plVar13 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar15 != (System_Object_array *)0x0) {
                                                if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                                   (lVar12 = FUN_18011e180(STR______2711210,
                                                                           (((pSVar15->obj).klass)->
                                                                           _1).element_class),
                                                   lVar12 == 0)) {
                                                  uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar11,0);
                                                }
                                                if ((int)pSVar15->max_length == 0) {
                                                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar11,0);
                                                }
                                                pSVar15->m_Items[0] = STR______2711210;
                                                if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                                   (pSVar17 = LanguageTools__GetLanguage
                                                                        (pLVar14,pSVar15,
                                                                         (MethodInfo *)0x0),
                                                   plVar13 != (longlong *)0x0)) {
                                                  (**(code **)(*plVar13 + 0x5e0))
                                                            (plVar13,pSVar17,
                                                             *(undefined8 *)(*plVar13 + 0x5e8));
                                                  pCVar19 = (__this->fields).UIPanel;
                                                  if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                     ((pUVar5 = (pCVar19->fields).HelpBtn,
                                                      pUVar5 != (UnityEngine_UI_Button_o *)0x0 &&
                                                      (pUVar6 = (pUVar5->fields).m_OnClick,
                                                      pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pCVar19 = (__this->fields).UIPanel;
                                                  if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                     (pUVar5 = (pCVar19->fields).HelpBtn,
                                                     pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar7 = 
                                                  Method_CalculatorGameManager_ClickHelpButton__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_ClickHelpButton__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar7;
                                                  *(CalculatorGameManager_o **)(lVar12 + 0x20) =
                                                       __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar12,0);
                                                    pCVar19 = (__this->fields).UIPanel;
                                                    if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                       (pUVar5 = (pCVar19->fields).HelpBtn,
                                                       pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar20;
                                                  }
                                                  lVar12 = (*DAT_1826cdc30)(pUVar5);
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826cabe8 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cabe8 = pcVar20;
                                                  }
                                                  lVar12 = (*DAT_1826cabe8)(lVar12);
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cda70 = pcVar20;
                                                  }
                                                  lVar12 = (*DAT_1826cda70)(lVar12);
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar20;
                                                  }
                                                  (*DAT_1826ccce0)(lVar12,0);
                                                  pCVar19 = (__this->fields).UIPanel;
                                                  if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                     (pUVar3 = (pCVar19->fields).wagesText,
                                                     pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar3,STR_0_26d6b90,
                                                      (pUVar3->klass->vtable)._75_set_text.method);
                                                    pCVar19 = (__this->fields).UIPanel;
                                                    if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                       ((pUVar5 = (pCVar19->fields).CloseBtn,
                                                        pUVar5 != (UnityEngine_UI_Button_o *)0x0 &&
                                                        (pUVar6 = (pUVar5->fields).m_OnClick,
                                                        pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar6,0);
                                                  pCVar19 = (__this->fields).UIPanel;
                                                  if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                     (pUVar5 = (pCVar19->fields).CloseBtn,
                                                     pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar6 = (pUVar5->fields).m_OnClick;
                                                    lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar7 = 
                                                  Method_CalculatorGameManager_ClickQuitButton__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_ClickQuitButton__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar7;
                                                  *(CalculatorGameManager_o **)(lVar12 + 0x20) =
                                                       __this;
                                                  if (pUVar6 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar6,lVar12);
                                                    pCVar19 = (__this->fields).UIPanel;
                                                    if ((pCVar19 != (CalculatorUIPanel_o *)0x0) &&
                                                       (pUVar5 = (pCVar19->fields).CloseBtn,
                                                       pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cda70 = pcVar20;
                                                  }
                                                  lVar12 = (*DAT_1826cda70)(pUVar5);
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar20;
                                                  }
                                                  (*DAT_1826ccce0)(lVar12,0);
                                                  pCVar19 = (__this->fields).UIPanel;
                                                  if (pCVar19 != (CalculatorUIPanel_o *)0x0) {
                                                    CalculatorGameManager__InitNumberBtn
                                                              (__this,(pCVar19->fields).
                                                                      NumButtonTrans,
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
        }
      }
    }
  }
LAB_18051b058:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$InitNumberBtn @ 18051b330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__InitNumberBtn
               (CalculatorGameManager_o *__this,UnityEngine_Transform_o *btnTrans,MethodInfo *method
               )

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3797 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe798 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe79c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3797 = '\x01';
  }
  if (btnTrans != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar2;
    }
    lVar3 = (*DAT_1826cac48)(btnTrans,0);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_Component_GetComponent<Button>__);
      if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar3 + 0xf8),0);
        lVar3 = *(longlong *)(lVar3 + 0xf8);
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar1 = Method_CalculatorGameManager_<InitNumberBtn>b__31_0__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_CalculatorGameManager_<InitNumberBtn>b__31_0__;
        *(undefined8 **)(lVar4 + 0x28) = puVar1;
        *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
        if (lVar3 != 0) {
          UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cac48 = pcVar2;
          }
          lVar3 = (*DAT_1826cac48)(btnTrans,1);
          if (lVar3 != 0) {
            lVar3 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar3,Method_UnityEngine_Component_GetComponent<Button>__);
            if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar3 + 0xf8),0);
              lVar3 = *(longlong *)(lVar3 + 0xf8);
              lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar1 = Method_CalculatorGameManager_<InitNumberBtn>b__31_1__;
              *(undefined8 *)(lVar4 + 0x10) = *Method_CalculatorGameManager_<InitNumberBtn>b__31_1__
              ;
              *(undefined8 **)(lVar4 + 0x28) = puVar1;
              *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
              if (lVar3 != 0) {
                UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar2 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cac48 = pcVar2;
                }
                lVar3 = (*DAT_1826cac48)(btnTrans,2);
                if (lVar3 != 0) {
                  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar3,Method_UnityEngine_Component_GetComponent<Button>__);
                  if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners
                              (*(longlong *)(lVar3 + 0xf8),0);
                    lVar3 = *(longlong *)(lVar3 + 0xf8);
                    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar1 = Method_CalculatorGameManager_<InitNumberBtn>b__31_2__;
                    *(undefined8 *)(lVar4 + 0x10) =
                         *Method_CalculatorGameManager_<InitNumberBtn>b__31_2__;
                    *(undefined8 **)(lVar4 + 0x28) = puVar1;
                    *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
                    if (lVar3 != 0) {
                      UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
                      if (DAT_1826cac48 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                        if (pcVar2 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cac48 = pcVar2;
                      }
                      lVar3 = (*DAT_1826cac48)(btnTrans,3);
                      if (lVar3 != 0) {
                        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar3,Method_UnityEngine_Component_GetComponent<Button>__
                                          );
                        if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                    (*(longlong *)(lVar3 + 0xf8),0);
                          lVar3 = *(longlong *)(lVar3 + 0xf8);
                          lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar1 = Method_CalculatorGameManager_<InitNumberBtn>b__31_3__;
                          *(undefined8 *)(lVar4 + 0x10) =
                               *Method_CalculatorGameManager_<InitNumberBtn>b__31_3__;
                          *(undefined8 **)(lVar4 + 0x28) = puVar1;
                          *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
                          if (lVar3 != 0) {
                            UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar2 == (code *)0x0) {
                                uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826cac48 = pcVar2;
                            }
                            lVar3 = (*DAT_1826cac48)(btnTrans,4);
                            if (lVar3 != 0) {
                              lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                                (lVar3,
                                                 Method_UnityEngine_Component_GetComponent<Button>__
                                                );
                              if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                          (*(longlong *)(lVar3 + 0xf8),0);
                                lVar3 = *(longlong *)(lVar3 + 0xf8);
                                lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar1 = Method_CalculatorGameManager_<InitNumberBtn>b__31_4__;
                                *(undefined8 *)(lVar4 + 0x10) =
                                     *Method_CalculatorGameManager_<InitNumberBtn>b__31_4__;
                                *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
                                if (lVar3 != 0) {
                                  UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
                                  if (DAT_1826cac48 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                    if (pcVar2 == (code *)0x0) {
                                      uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar5,0);
                                    }
                                    DAT_1826cac48 = pcVar2;
                                  }
                                  lVar3 = (*DAT_1826cac48)(btnTrans,5);
                                  if (lVar3 != 0) {
                                    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (*(longlong *)(lVar3 + 0xf8),0);
                                      lVar3 = *(longlong *)(lVar3 + 0xf8);
                                      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar1 = Method_CalculatorGameManager_<InitNumberBtn>b__31_5__
                                      ;
                                      *(undefined8 *)(lVar4 + 0x10) =
                                           *Method_CalculatorGameManager_<InitNumberBtn>b__31_5__;
                                      *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                      *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
                                      if (lVar3 != 0) {
                                        UnityEngine_Events_UnityEvent__AddListener(lVar3,lVar4,0);
                                        if (DAT_1826cac48 == (code *)0x0) {
                                          pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                          if (pcVar2 == (code *)0x0) {
                                            uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar5,0);
                                          }
                                          DAT_1826cac48 = pcVar2;
                                        }
                                        lVar3 = (*DAT_1826cac48)(btnTrans,6);
                                        if (lVar3 != 0) {
                                          lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                          if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                            UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                      (*(longlong *)(lVar3 + 0xf8),0);
                                            lVar3 = *(longlong *)(lVar3 + 0xf8);
                                            lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar1 = 
                                            Method_CalculatorGameManager_<InitNumberBtn>b__31_6__;
                                            *(undefined8 *)(lVar4 + 0x10) =
                                                 *
                                                 Method_CalculatorGameManager_<InitNumberBtn>b__31_6__
                                            ;
                                            *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                            *(CalculatorGameManager_o **)(lVar4 + 0x20) = __this;
                                            if (lVar3 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar3,lVar4,0);
                                              if (DAT_1826cac48 == (code *)0x0) {
                                                pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                if (pcVar2 == (code *)0x0) {
                                                  uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                }
                                                DAT_1826cac48 = pcVar2;
                                              }
                                              lVar3 = (*DAT_1826cac48)(btnTrans,7);
                                              if (lVar3 != 0) {
                                                lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                if ((lVar3 != 0) &&
                                                   (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_7__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_7__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,8);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_8__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_8__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,9);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_9__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_9__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,10);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_10__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_10__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,0xb);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_11__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_11__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,0xc);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_12__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_12__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,0xd);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_13__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_13__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,0xe);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_14__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_14__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,0xf);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_15__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_15__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar2 == (code *)0x0) {
                                                    uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar5,0);
                                                  }
                                                  DAT_1826cac48 = pcVar2;
                                                  }
                                                  lVar3 = (*DAT_1826cac48)(btnTrans,0x10);
                                                  if (lVar3 != 0) {
                                                    lVar3 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar3,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar3 != 0) &&
                                                     (*(longlong *)(lVar3 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar3 + 0xf8),0);
                                                  lVar3 = *(longlong *)(lVar3 + 0xf8);
                                                  lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar1 = 
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_16__
                                                  ;
                                                  *(undefined8 *)(lVar4 + 0x10) =
                                                       *
                                                  Method_CalculatorGameManager_<InitNumberBtn>b__31_16__
                                                  ;
                                                  *(undefined8 **)(lVar4 + 0x28) = puVar1;
                                                  *(CalculatorGameManager_o **)(lVar4 + 0x20) =
                                                       __this;
                                                  if (lVar3 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar3,lVar4,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$ClickGuideCloseButton @ 18051c0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__ClickGuideCloseButton
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  CalculatorUIPanel_o *pCVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *objs;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  System_Collections_Generic_List_Transform__o *pSVar11;
  longlong lVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c37aa == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe750 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe754 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37aa = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(pFVar1,0,0);
  if (cVar6 != '\0') {
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 == (FMColor_o *)0x0) goto LAB_18051c480;
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 == (FMColor_o *)0x0) goto LAB_18051c480;
    (pFVar1->fields).PaintBlurLevel = 0;
  }
  pCVar2 = (__this->fields).UIPanel;
  if (pCVar2 != (CalculatorUIPanel_o *)0x0) {
    if (DAT_1826c372e == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8c0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe8c4 + DAT_1826bf490),&local_38);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c372e = '\x01';
    }
    uVar13 = 0;
    pSVar11 = (pCVar2->fields).StartTrans;
    if (pSVar11 != (System_Collections_Generic_List_Transform__o *)0x0) {
      lVar12 = 0x20;
      do {
        if ((pSVar11->fields)._size <= (int)uVar13) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_UIManager;
            objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_CalculatorGameManager_GameStart__;
            pIVar9[1].klass = (Il2CppClass *)*Method_CalculatorGameManager_GameStart__;
            pIVar9[2].monitor = puVar5;
            pIVar9[2].klass = (Il2CppClass *)__this;
            if (objs != (System_Object_array *)0x0) {
              lVar12 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)objs->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              objs->m_Items[0] = pIVar9;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
                pCVar2 = (__this->fields).UIPanel;
                if ((pCVar2 != (CalculatorUIPanel_o *)0x0) &&
                   (pUVar4 = (pCVar2->fields).GuideCloseBtn,
                   pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar12 = (*DAT_1826cdc30)(pUVar4);
                  if (lVar12 != 0) {
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar7 == (code *)0x0) {
                        uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cabe8 = pcVar7;
                    }
                    lVar12 = (*DAT_1826cabe8)(lVar12);
                    if (lVar12 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar7 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cda70 = pcVar7;
                      }
                      lVar12 = (*DAT_1826cda70)(lVar12);
                      if (lVar12 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826ccce0 = pcVar7;
                        }
                    /* WARNING: Could not recover jumptable at 0x00018051c466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*DAT_1826ccce0)(lVar12,0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
          break;
        }
        if (pSVar11 == (System_Collections_Generic_List_Transform__o *)0x0) break;
        if ((uint)(pSVar11->fields)._size <= uVar13) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar8 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar8 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(lVar8);
        if (lVar8 == 0) break;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        uVar13 = uVar13 + 1;
        lVar12 = lVar12 + 8;
        pSVar11 = (pCVar2->fields).StartTrans;
      } while (pSVar11 != (System_Collections_Generic_List_Transform__o *)0x0);
    }
  }
LAB_18051c480:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$ClickHelpButton @ 18051c530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__ClickHelpButton(CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorUIPanel_o *pCVar1;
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
  
  if (DAT_1826c3770 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe758 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe75c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3770 = '\x01';
  }
  pCVar1 = (__this->fields).UIPanel;
  if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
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
            pCVar1 = (__this->fields).UIPanel;
            if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
               (pUVar2 = (pCVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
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
                    (*DAT_1826ccce0)(lVar6,1);
                    (__this->fields)._IsEnable = false;
                    pCVar1 = (__this->fields).UIPanel;
                    if (((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
                        (pUVar2 = (pCVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pCVar1 = (__this->fields).UIPanel;
                      if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
                         (pUVar2 = (pCVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_CalculatorGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_CalculatorGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(CalculatorGameManager_o **)(lVar6 + 0x20) = __this;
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


// ==== CalculatorGameManager$$ClickHelpGuideCloseButtn @ 18051c940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__ClickHelpGuideCloseButtn
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorUIPanel_o *pCVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pCVar1 = (__this->fields).UIPanel;
  if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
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
          (*DAT_1826ccce0)(lVar4,0);
          (__this->fields)._IsEnable = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$ClickQuitButton @ 18051cab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__ClickQuitButton(CalculatorGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c376d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe760 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe764 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c376d = '\x01';
  }
  (__this->fields)._IsEnable = false;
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
        puVar2 = Method_CalculatorGameManager_QuitGame__;
        pIVar5[1].klass = (Il2CppClass *)*Method_CalculatorGameManager_QuitGame__;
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
        puVar2 = Method_CalculatorGameManager_GameContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_CalculatorGameManager_GameContinue__;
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


// ==== CalculatorGameManager$$GameStart @ 18051cd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__GameStart(CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorUIPanel_o *pCVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pCVar1 = (__this->fields).UIPanel;
  if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).CloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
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
      pCVar1 = (__this->fields).UIPanel;
      if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
         (pUVar2 = (pCVar1->fields).HelpBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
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
              pCVar1 = (__this->fields).UIPanel;
              (__this->fields)._IsEnable = true;
              if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
                CalculatorUIPanel__ShowTip(pCVar1,(__this->fields).count,(MethodInfo *)0x0);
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


// ==== CalculatorGameManager$$InitHuoWuDan @ 18051cfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__InitHuoWuDan(CalculatorGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_CalculatorCfg__o *pSVar4;
  undefined8 *puVar5;
  CalculatorCfg_o *pCVar6;
  System_String_o *pSVar7;
  CalculatorUIPanel_o *__this_00;
  float fVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  FrameWork_GameManager_o *pFVar15;
  code *pcVar16;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar17;
  System_String_o *pSVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int iVar23;
  SmallGame_CalcList_o *cl;
  bool isRoll;
  int32_t cnt;
  float fVar24;
  undefined8 in_stack_ffffffffffffff18;
  System_String_o *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  SmallGame_CalcList_o local_a8;
  SmallGame_CalcList_o local_78;
  
  if (DAT_1826c379c == '\0') {
    local_d8 = (System_String_o *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe790 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe794 + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c379c = '\x01';
  }
  local_d8 = (System_String_o *)0x0;
  uStack_d0._0_4_ = 0;
  uStack_d0._4_4_ = 0;
  local_c8._0_4_ = 0;
  local_c8._4_4_ = 0.0;
  uStack_c0._0_4_ = 0.0;
  uStack_c0._4_4_ = 0.0;
  local_b8._0_4_ = 0.0;
  local_b8._4_4_ = 0;
  lVar14 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar14);
  iVar23 = 0;
  pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar15 != (FrameWork_GameManager_o *)0x0) {
    while( true ) {
      pFVar3 = (pFVar15->fields).m_DataManager;
      if ((pFVar3 == (FrameWork_DataManager_o *)0x0) ||
         (pSVar4 = (pFVar3->fields).calculatorCfgs,
         pSVar4 == (System_Collections_Generic_List_CalculatorCfg__o *)0x0)) goto LAB_18051d740;
      if ((pSVar4->fields)._size <= iVar23) break;
      if ((lVar14 == 0) || (*(longlong *)(lVar14 + 0x10) == 0)) goto LAB_18051d740;
      if (*(int *)(lVar14 + 0x18) == *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18)) {
        puVar5 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar5)(lVar14,*(int *)(lVar14 + 0x18) + 1,puVar5);
      }
      lVar17 = *(longlong *)(lVar14 + 0x10);
      uVar9 = *(uint *)(lVar14 + 0x18);
      *(uint *)(lVar14 + 0x18) = uVar9 + 1;
      if (lVar17 == 0) goto LAB_18051d740;
      if (*(uint *)(lVar17 + 0x18) <= uVar9) {
        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar22,0);
      }
      *(int *)(lVar17 + 0x20 + (longlong)(int)uVar9 * 4) = iVar23;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      iVar23 = iVar23 + 1;
      pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar15 == (FrameWork_GameManager_o *)0x0) goto LAB_18051d740;
    }
    (__this->fields).maxCount = 0;
    fVar8 = DAT_182365d18;
    cnt = 0;
    if (lVar14 != 0) goto LAB_18051d164;
  }
LAB_18051d740:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18051d164:
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  uVar10 = *(undefined4 *)(lVar14 + 0x18);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar16 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826cef00 = pcVar16;
  }
  uVar9 = (*DAT_1826cef00)(0,uVar10);
  if (*(uint *)(lVar14 + 0x18) <= uVar9) {
LAB_18051d746:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar17 = *(longlong *)(lVar14 + 0x10);
  uVar2 = *(uint *)(lVar17 + 0x20 + (longlong)(int)uVar9 * 4);
  iVar23 = *(uint *)(lVar14 + 0x18) - 1;
  *(int *)(lVar14 + 0x18) = iVar23;
  if ((int)uVar9 < iVar23) {
    System_Array__Copy(lVar17,uVar9 + 1,lVar17,uVar9,CONCAT44(uVar11,iVar23 - uVar9),0);
  }
  lVar17 = *(longlong *)(lVar14 + 0x10);
  if (lVar17 == 0) goto LAB_18051d740;
  if (*(uint *)(lVar17 + 0x18) <= *(uint *)(lVar14 + 0x18)) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  *(undefined4 *)(lVar17 + 0x20 + (longlong)(int)*(uint *)(lVar14 + 0x18) * 4) = 0;
  *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar15 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar15->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar4 = (pFVar3->fields).calculatorCfgs,
     pSVar4 == (System_Collections_Generic_List_CalculatorCfg__o *)0x0)) goto LAB_18051d740;
  if ((uint)(pSVar4->fields)._size <= uVar2) goto LAB_18051d746;
  pCVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar2];
  if ((pCVar6 == (CalculatorCfg_o *)0x0) ||
     (pSVar18 = (pCVar6->fields).goodsName, pars == (System_Object_array *)0x0)) goto LAB_18051d740;
  if ((pSVar18 != (System_String_o *)0x0) &&
     (lVar17 = FUN_18011e180(pSVar18,(((pars->obj).klass)->_1).element_class), lVar17 == 0)) {
    uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  if ((int)pars->max_length == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  pars->m_Items[0] = (Il2CppObject *)pSVar18;
  if (__this_01 == (LanguageTools_o *)0x0) goto LAB_18051d740;
  pSVar18 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
  pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar15 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar15->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar4 = (pFVar3->fields).calculatorCfgs,
     pSVar4 == (System_Collections_Generic_List_CalculatorCfg__o *)0x0)) goto LAB_18051d740;
  if ((uint)(pSVar4->fields)._size <= uVar2) goto LAB_18051d746;
  pCVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar2];
  if (pCVar6 == (CalculatorCfg_o *)0x0) goto LAB_18051d740;
  pSVar7 = (pCVar6->fields).goodsBuy;
  lVar17 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar17 == 0) goto LAB_18051d740;
  if (*(int *)(lVar17 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  *(undefined2 *)(lVar17 + 0x20) = 0x3b;
  if (pSVar7 == (System_String_o *)0x0) goto LAB_18051d740;
  lVar17 = System_String__SplitInternal(pSVar7,lVar17,0x7fffffff,0,0);
  pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar15 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar15->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar4 = (pFVar3->fields).calculatorCfgs,
     pSVar4 == (System_Collections_Generic_List_CalculatorCfg__o *)0x0)) goto LAB_18051d740;
  if ((uint)(pSVar4->fields)._size <= uVar2) goto LAB_18051d746;
  pCVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar2];
  if (pCVar6 == (CalculatorCfg_o *)0x0) goto LAB_18051d740;
  pSVar7 = (pCVar6->fields).goodsPrice;
  lVar19 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar19 == 0) goto LAB_18051d740;
  if (*(int *)(lVar19 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  *(undefined2 *)(lVar19 + 0x20) = 0x3b;
  if (pSVar7 == (System_String_o *)0x0) goto LAB_18051d740;
  lVar19 = System_String__SplitInternal(pSVar7,lVar19,0x7fffffff,0,0);
  pFVar15 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar15 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar15->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar4 = (pFVar3->fields).calculatorCfgs,
     pSVar4 == (System_Collections_Generic_List_CalculatorCfg__o *)0x0)) goto LAB_18051d740;
  if ((uint)(pSVar4->fields)._size <= uVar2) goto LAB_18051d746;
  pCVar6 = ((pSVar4->fields)._items)->m_Items[(int)uVar2];
  if (pCVar6 == (CalculatorCfg_o *)0x0) goto LAB_18051d740;
  pSVar7 = (pCVar6->fields).goodsCost;
  lVar20 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar20 == 0) goto LAB_18051d740;
  if (*(int *)(lVar20 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  *(undefined2 *)(lVar20 + 0x20) = 0x3b;
  if ((pSVar7 == (System_String_o *)0x0) ||
     (lVar20 = System_String__SplitInternal(pSVar7,lVar20,0x7fffffff,0,0), lVar17 == 0))
  goto LAB_18051d740;
  if (*(int *)(lVar17 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  uVar22 = *(undefined8 *)(lVar17 + 0x20);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar10 = System_Number__ParseInt32(uVar22,7,uVar21);
  if (*(uint *)(lVar17 + 0x18) < 2) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  uVar22 = *(undefined8 *)(lVar17 + 0x28);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar11 = System_Number__ParseInt32(uVar22,7,uVar21);
  iVar23 = UnityEngine_Random__RandomRangeInt(uVar10,uVar11,0);
  if (lVar19 == 0) goto LAB_18051d740;
  if (*(int *)(lVar19 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  uVar22 = *(undefined8 *)(lVar19 + 0x20);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar10 = System_Number__ParseInt32(uVar22,7,uVar21);
  if (*(uint *)(lVar19 + 0x18) < 2) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  uVar22 = *(undefined8 *)(lVar19 + 0x28);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar11 = System_Number__ParseInt32(uVar22,7,uVar21);
  iVar12 = UnityEngine_Random__RandomRangeInt(uVar10,uVar11,0);
  if (lVar20 == 0) goto LAB_18051d740;
  if (*(int *)(lVar20 + 0x18) == 0) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  uVar22 = *(undefined8 *)(lVar20 + 0x20);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar10 = System_Number__ParseInt32(uVar22,7,uVar21);
  if (*(uint *)(lVar20 + 0x18) < 2) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  uVar22 = *(undefined8 *)(lVar20 + 0x28);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar11 = System_Number__ParseInt32(uVar22,7,uVar21);
  iVar13 = UnityEngine_Random__RandomRangeInt(uVar10,uVar11,0);
  uStack_d0._4_4_ = UnityEngine_Random__RandomRangeInt(1,iVar23 + 1);
  uStack_c0._0_4_ = (float)iVar13 * fVar8;
  local_c8._4_4_ = (float)iVar12 * fVar8;
  uStack_d0._0_4_ = iVar23;
  local_c8._0_4_ = iVar23 - uStack_d0._4_4_;
  uStack_c0._4_4_ = local_c8._4_4_ * (float)uStack_d0._4_4_;
  fVar24 = (local_c8._4_4_ - (float)uStack_c0) * (float)uStack_d0._4_4_;
  local_b8._0_4_ = fVar24;
  __this_00 = (__this->fields).UIPanel;
  local_d8 = pSVar18;
  if (cnt < 1) {
    if (__this_00 == (CalculatorUIPanel_o *)0x0) goto LAB_18051d740;
    local_a8.fields.goodsBuy = iVar23;
    local_a8.fields.goodsSell = uStack_d0._4_4_;
    local_a8.fields.goodsLibrary = (int)local_c8;
    local_a8.fields.goodsPrice = local_c8._4_4_;
    local_a8.fields.goodsCost = (float)uStack_c0;
    local_a8.fields.cumulativeSales = uStack_c0._4_4_;
    local_a8.fields.goodsProfit = fVar24;
    local_a8.fields._36_4_ = local_b8._4_4_;
    isRoll = false;
    cl = &local_a8;
    local_a8.fields.goodSid = pSVar18;
  }
  else {
    piVar1 = &(__this->fields).maxCount;
    *piVar1 = *piVar1 + 2;
    if (__this_00 == (CalculatorUIPanel_o *)0x0) goto LAB_18051d740;
    local_78.fields.goodsBuy = iVar23;
    local_78.fields.goodsSell = uStack_d0._4_4_;
    local_78.fields.goodsLibrary = (int)local_c8;
    local_78.fields.goodsPrice = local_c8._4_4_;
    local_78.fields.goodsCost = (float)uStack_c0;
    local_78.fields.cumulativeSales = uStack_c0._4_4_;
    local_78.fields.goodsProfit = fVar24;
    local_78.fields._36_4_ = local_b8._4_4_;
    isRoll = true;
    cl = &local_78;
    local_78.fields.goodSid = pSVar18;
  }
  in_stack_ffffffffffffff18 = 0;
  CalculatorUIPanel__InitCalcNumberCom(__this_00,cnt,cl,isRoll,(MethodInfo *)0x0);
  cnt = cnt + 1;
  if (9 < cnt) {
    return;
  }
  goto LAB_18051d164;
}


// ==== CalculatorGameManager$$GameContinue @ 18051d830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__GameContinue(CalculatorGameManager_o *__this,MethodInfo *method)

{
  (__this->fields)._IsEnable = true;
  return;
}


// ==== CalculatorGameManager$$Update @ 18051d840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__Update(CalculatorGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  if ((__this->fields)._IsEnable != false) {
    fVar5 = (__this->fields).curtime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb4a8)();
    fVar4 = fVar4 + fVar5;
    (__this->fields).curtime = fVar4;
    if ((__this->fields).normalTime <= fVar4) {
      fVar5 = (__this->fields).nowTime + DAT_182365f50;
      (__this->fields).curtime = 0.0;
      (__this->fields).nowTime = fVar5;
    }
    fVar5 = (__this->fields).nowTime;
    pfVar1 = &(__this->fields).gameTime;
    if (*pfVar1 <= fVar5 && fVar5 != *pfVar1) {
      CalculatorGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
    }
    CalculatorGameManager__OnCtrl(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== CalculatorGameManager$$Loading @ 18051d900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__Loading(CalculatorGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = (__this->fields).curtime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb4a8)();
  fVar4 = fVar4 + fVar5;
  (__this->fields).curtime = fVar4;
  if ((__this->fields).normalTime <= fVar4) {
    fVar5 = (__this->fields).nowTime + DAT_182365f50;
    (__this->fields).curtime = 0.0;
    (__this->fields).nowTime = fVar5;
  }
  fVar5 = (__this->fields).nowTime;
  pfVar1 = &(__this->fields).gameTime;
  if (*pfVar1 <= fVar5 && fVar5 != *pfVar1) {
    CalculatorGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
  }
  CalculatorGameManager__OnCtrl(__this,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$OnCtrl @ 18051d9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnCtrl(CalculatorGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x30);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x100);
    if (cVar1 != '\0') goto LAB_18051da1f;
  }
  else {
LAB_18051da1f:
    CalculatorGameManager__OnClickEnter(__this,0,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x31);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x101);
    if (cVar1 != '\0') goto LAB_18051da92;
  }
  else {
LAB_18051da92:
    CalculatorGameManager__OnClickEnter(__this,1,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x32);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x102);
    if (cVar1 != '\0') goto LAB_18051db07;
  }
  else {
LAB_18051db07:
    CalculatorGameManager__OnClickEnter(__this,2,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x33);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x103);
    if (cVar1 != '\0') goto LAB_18051db7c;
  }
  else {
LAB_18051db7c:
    CalculatorGameManager__OnClickEnter(__this,3,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x34);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x104);
    if (cVar1 != '\0') goto LAB_18051dbf1;
  }
  else {
LAB_18051dbf1:
    CalculatorGameManager__OnClickEnter(__this,4,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x35);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x105);
    if (cVar1 != '\0') goto LAB_18051dc66;
  }
  else {
LAB_18051dc66:
    CalculatorGameManager__OnClickEnter(__this,5,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x36);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x106);
    if (cVar1 != '\0') goto LAB_18051dcdb;
  }
  else {
LAB_18051dcdb:
    CalculatorGameManager__OnClickEnter(__this,6,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x37);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x107);
    if (cVar1 != '\0') goto LAB_18051dd50;
  }
  else {
LAB_18051dd50:
    CalculatorGameManager__OnClickEnter(__this,7,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x38);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x108);
    if (cVar1 != '\0') goto LAB_18051ddc5;
  }
  else {
LAB_18051ddc5:
    CalculatorGameManager__OnClickEnter(__this,8,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x39);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x109);
    if (cVar1 != '\0') goto LAB_18051de3a;
  }
  else {
LAB_18051de3a:
    CalculatorGameManager__OnClickEnter(__this,9,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x1b);
  if (cVar1 != '\0') {
    CalculatorGameManager__OnClickEnter(__this,0x10,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x10e);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x2b);
    if (cVar1 != '\0') goto LAB_18051def1;
  }
  else {
LAB_18051def1:
    CalculatorGameManager__OnClickEnter(__this,10,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x10d);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x2d);
    if (cVar1 != '\0') goto LAB_18051df66;
  }
  else {
LAB_18051df66:
    CalculatorGameManager__OnClickEnter(__this,0xb,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x10c);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x2a);
    if (cVar1 != '\0') goto LAB_18051dfdb;
  }
  else {
LAB_18051dfdb:
    CalculatorGameManager__OnClickEnter(__this,0xc,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x10b);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x2f);
    if (cVar1 != '\0') goto LAB_18051e050;
  }
  else {
LAB_18051e050:
    CalculatorGameManager__OnClickEnter(__this,0xd,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x10f);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0xd);
    if (cVar1 == '\0') goto LAB_18051e0d4;
  }
  CalculatorGameManager__OnClickEnter(__this,0xf,(MethodInfo *)0x0);
LAB_18051e0d4:
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x10a);
  if (cVar1 == '\0') {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x2e);
    if (cVar1 == '\0') {
      return;
    }
  }
  CalculatorGameManager__OnClickEnter(__this,0xe,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$OnClickEnter @ 18051e450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnClickEnter
               (CalculatorGameManager_o *__this,int32_t key,MethodInfo *method)

{
  CalculatorUIPanel_o *pCVar1;
  UnityEngine_Transform_o *pUVar2;
  CalculatorAudioControl_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *pFVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  longlong lVar9;
  int32_t local_res10 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c37ba == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7c4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ba = '\x01';
  }
  local_res10[0] = key;
  uVar6 = FUN_18011de60(SmallGame_CalculatorKey_TypeInfo,local_res10);
  uVar7 = STR_OnClickEnter__0__270ca68;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar6);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar7,0);
  if (key < 10) {
    CalculatorGameManager__OnNumber(__this,key,(MethodInfo *)0x0);
switchD_18051e567_default:
    return;
  }
  switch(key) {
  case 10:
    CalculatorGameManager__JudgeBufferZone(__this,false,(MethodInfo *)0x0);
    if (DAT_1826c3785 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7b8 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3785 = '\x01';
    }
    bVar5 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorJia_270c4e0,(MethodInfo *)0x0);
      (__this->fields).BufferZoneState = 10;
      pCVar1 = (__this->fields).UIPanel;
      if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
        CalculatorUIPanel__ShowJJCC(pCVar1,0,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xb:
    CalculatorGameManager__JudgeBufferZone(__this,false,(MethodInfo *)0x0);
    if (DAT_1826c3754 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe800 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3754 = '\x01';
    }
    bVar5 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorJian_270cd10,(MethodInfo *)0x0);
      (__this->fields).BufferZoneState = 0xb;
      pCVar1 = (__this->fields).UIPanel;
      if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
        CalculatorUIPanel__ShowJJCC(pCVar1,1,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xc:
    CalculatorGameManager__JudgeBufferZone(__this,false,(MethodInfo *)0x0);
    if (DAT_1826c3762 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7f0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3762 = '\x01';
    }
    bVar5 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorChengYi_270ca70,(MethodInfo *)0x0);
      (__this->fields).BufferZoneState = 0xc;
      pCVar1 = (__this->fields).UIPanel;
      if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
        CalculatorUIPanel__ShowJJCC(pCVar1,2,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xd:
    CalculatorGameManager__JudgeBufferZone(__this,false,(MethodInfo *)0x0);
    if (DAT_1826c37a3 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7d0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c37a3 = '\x01';
    }
    bVar5 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorChuYi_270be98,(MethodInfo *)0x0);
      (__this->fields).BufferZoneState = 0xd;
      pCVar1 = (__this->fields).UIPanel;
      if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
        CalculatorUIPanel__ShowJJCC(pCVar1,3,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xe:
    if (DAT_1826c3771 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7d8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7dc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3771 = '\x01';
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorDian_270c770,(MethodInfo *)0x0);
      (__this->fields).isDot = true;
      return;
    }
    break;
  case 0xf:
    if (DAT_1826c37a6 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7e0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c37a6 = '\x01';
    }
    bVar5 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorDengYu_270c6b0,(MethodInfo *)0x0);
      CalculatorGameManager__JudgeBufferZone(__this,true,(MethodInfo *)0x0);
      if ((__this->fields).BufferZoneState != 999) {
        (__this->fields).BufferZoneState = 0xf;
      }
      pCVar1 = (__this->fields).UIPanel;
      if ((pCVar1 != (CalculatorUIPanel_o *)0x0) &&
         (pUVar2 = (pCVar1->fields).DengYu, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar8 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar8;
        }
        lVar9 = (*DAT_1826cda70)(pUVar2);
        if (lVar9 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(lVar9,1);
          CalculatorUIPanel__ShowJJCC(pCVar1,-1,(MethodInfo *)0x0);
          return;
        }
      }
    }
    break;
  case 0x10:
    if (DAT_1826c3730 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7b0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3730 = '\x01';
    }
    __this_00 = (__this->fields).audioCtrl;
    if (__this_00 != (CalculatorAudioControl_o *)0x0) {
      CalculatorAudioControl__StopAudio(__this_00,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_AudioManager, pFVar4 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound(pFVar4,STR_CalculatorGuiLing_270ce00,(MethodInfo *)0x0);
        CalculatorGameManager__ResetAC(__this,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  default:
    goto switchD_18051e567_default;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$JudgeBufferZone @ 18051ebc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__JudgeBufferZone
               (CalculatorGameManager_o *__this,bool isPlay,MethodInfo *method)

{
  int64_t *piVar1;
  double *bzdouble;
  int32_t number;
  CalculatorAudioControl_o *pCVar2;
  CalculatorUIPanel_o *pCVar3;
  System_Collections_Generic_List_CalculatorNumber__o *pSVar4;
  CalculatorNumber_o *__this_00;
  ulonglong uVar5;
  double dVar6;
  float fVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  System_String_array *pSVar14;
  longlong *plVar15;
  undefined8 uVar16;
  uint uVar17;
  longlong lVar18;
  float baseWages;
  double dVar19;
  double local_res8;
  UnityEngine_Color_Fields local_68;
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  
  if (DAT_1826c3748 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7ac + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3748 = '\x01';
  }
  iVar10 = (__this->fields).BufferZoneState;
  if (iVar10 == 999) {
    return;
  }
  (__this->fields).isDot = false;
  if (iVar10 == 10) {
LAB_18051eca6:
    dVar19 = (double)(__this->fields).NowInt + (__this->fields).NowDouble;
LAB_18051ecba:
    dVar6 = (double)(__this->fields).BufferZoneInt + (__this->fields).BufferZoneDouble;
LAB_18051ecce:
    dVar6 = dVar6 + dVar19;
  }
  else if (iVar10 == 0xb) {
    lVar11 = (__this->fields).NowInt;
    if ((lVar11 == 0) && ((__this->fields).NowDouble == 0.0)) {
      dVar6 = (double)(__this->fields).BufferZoneInt + (__this->fields).BufferZoneDouble;
    }
    else {
      dVar6 = ((double)lVar11 + (__this->fields).NowDouble) -
              ((double)(__this->fields).BufferZoneInt + (__this->fields).BufferZoneDouble);
    }
  }
  else {
    if (iVar10 != 0xc) {
      if (iVar10 != 0xd) {
        if (iVar10 == 0xf) {
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(STR____________270c570,0);
        }
        goto LAB_18051eca6;
      }
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(STR______270bf68);
      lVar11 = (__this->fields).NowInt;
      if ((lVar11 != 0) || (dVar19 = (__this->fields).NowDouble, dVar19 != 0.0)) {
        lVar12 = (__this->fields).BufferZoneInt;
        if ((lVar12 == 0) && ((__this->fields).BufferZoneDouble == 0.0)) {
          CalculatorGameManager__OnError(__this,(MethodInfo *)0x0);
          return;
        }
        dVar6 = ((double)lVar11 + (__this->fields).NowDouble) /
                ((double)lVar12 + (__this->fields).BufferZoneDouble);
        goto LAB_18051ecd2;
      }
      dVar19 = dVar19 + 0.0;
      goto LAB_18051ecba;
    }
    lVar11 = (__this->fields).NowInt;
    if (lVar11 == 0) {
      dVar6 = (__this->fields).NowDouble;
      if (dVar6 == 0.0) {
        dVar6 = dVar6 + 0.0;
        dVar19 = (double)(__this->fields).BufferZoneInt + (__this->fields).BufferZoneDouble;
        goto LAB_18051ecce;
      }
LAB_18051f0e4:
      lVar12 = -lVar11;
    }
    else {
      if (lVar11 < 1) goto LAB_18051f0e4;
      lVar12 = lVar11;
    }
    uVar5 = (__this->fields).BufferZoneInt;
    lVar18 = (longlong)((double)lVar11 * (__this->fields).BufferZoneDouble) + uVar5 * lVar11;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar11 = System_Number__FormatInt64(lVar12,0,uVar16,0);
    if (lVar11 == 0) goto LAB_18051f48a;
    iVar10 = *(int *)(lVar11 + 0x10);
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar11 = System_Number__FormatInt64
                       ((uVar5 ^ (longlong)uVar5 >> 0x3f) - ((longlong)uVar5 >> 0x3f),0,uVar16,0);
    if (lVar11 == 0) goto LAB_18051f48a;
    if (((__this->fields).Size < *(int *)(lVar11 + 0x10) + iVar10) ||
       (0x1d1a94a1ffe < lVar18 + 999999999999U)) {
      dVar6 = (__this->fields).NowDouble;
      dVar6 = (double)(__this->fields).BufferZoneInt * dVar6 + (double)(lVar18 % 10000000000000) +
              dVar6 * (__this->fields).BufferZoneDouble;
    }
    else {
      lVar11 = (__this->fields).NowInt;
      lVar12 = (__this->fields).BufferZoneInt;
      dVar6 = (__this->fields).BufferZoneDouble;
      dVar19 = (__this->fields).NowDouble;
      dVar6 = (double)lVar11 * dVar6 + (double)(lVar12 * lVar11) + (double)lVar12 * dVar19 +
              dVar6 * dVar19;
    }
  }
LAB_18051ecd2:
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar11 = System_Number__FormatDouble();
  lVar12 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar12 != 0) {
    if (*(int *)(lVar12 + 0x18) == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    *(uint16_t *)(lVar12 + 0x20) = (__this->fields).dotChar;
    if ((lVar11 != 0) &&
       (lVar11 = System_String__SplitInternal(lVar11,lVar12,0x7fffffff,0,0), lVar11 != 0)) {
      if (*(int *)(lVar11 + 0x18) == 0) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      uVar16 = *(undefined8 *)(lVar11 + 0x20);
      piVar1 = &(__this->fields).BufferZoneInt;
      uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar8 = System_Number__TryParseInt64(uVar16,7,uVar13,piVar1,0);
      if (cVar8 == '\0') {
        *piVar1 = 0;
      }
      bzdouble = &(__this->fields).BufferZoneDouble;
      bVar9 = CalculatorGameManager__SetBufferZoneCount
                        (__this,*piVar1,dVar6,bzdouble,(MethodInfo *)0x0);
      if (bVar9) {
        CalculatorGameManager__OnError(__this,(MethodInfo *)0x0);
      }
      else if (isPlay) {
        pCVar2 = (__this->fields).audioCtrl;
        pSVar14 = CalculatorGameManager__SetPlaySoundToString
                            (__this,*piVar1,*bzdouble,(__this->fields).BZIntCnt,
                             (__this->fields).BZDoubleCnt,(MethodInfo *)0x0);
        if ((pCVar2 == (CalculatorAudioControl_o *)0x0) ||
           ((pCVar2->fields).words = pSVar14, pSVar14 == (System_String_array *)0x0))
        goto LAB_18051f48a;
        if (pSVar14->max_length != 0) {
          (pCVar2->fields).IsUpdate = true;
          (pCVar2->fields).cnt = 0;
        }
        pCVar3 = (__this->fields).UIPanel;
        if (pCVar3 == (CalculatorUIPanel_o *)0x0) goto LAB_18051f48a;
        CalculatorUIPanel__HideTip(pCVar3,(__this->fields).count,(MethodInfo *)0x0);
        pCVar3 = (__this->fields).UIPanel;
        uVar17 = (__this->fields).count;
        if (pCVar3 == (CalculatorUIPanel_o *)0x0) goto LAB_18051f48a;
        if (DAT_1826c3761 == '\0') {
          local_58.r = 0.0;
          local_58.g = 0.0;
          local_58.b = 0.0;
          local_58.a = 0.0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe898 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe89c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3761 = '\x01';
        }
        pSVar4 = (pCVar3->fields).CalcNumberComs;
        iVar10 = (int)uVar17 / 2;
        if (pSVar4 == (System_Collections_Generic_List_CalculatorNumber__o *)0x0)
        goto LAB_18051f48a;
        if ((uint)(pSVar4->fields)._size <= iVar10 + 1U) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = ((pSVar4->fields)._items)->m_Items[(longlong)iVar10 + 1];
        if (__this_00 == (CalculatorNumber_o *)0x0) goto LAB_18051f48a;
        local_68.r = (pCVar3->fields).rightColor.fields.r;
        local_68.g = (pCVar3->fields).rightColor.fields.g;
        local_68.b = (pCVar3->fields).rightColor.fields.b;
        local_68.a = (pCVar3->fields).rightColor.fields.a;
        local_58.r = (pCVar3->fields).errorColor.fields.r;
        local_58.g = (pCVar3->fields).errorColor.fields.g;
        local_58.b = (pCVar3->fields).errorColor.fields.b;
        local_58.a = (pCVar3->fields).errorColor.fields.a;
        uVar17 = uVar17 & 0x80000001;
        if ((int)uVar17 < 0) {
          uVar17 = (uVar17 - 1 | 0xfffffffe) + 1;
        }
        bVar9 = CalculatorNumber__SetSumList
                          (__this_00,uVar17,dVar6,(UnityEngine_Color_o *)&local_58,
                           (UnityEngine_Color_o *)&local_68,(MethodInfo *)0x0);
        if (bVar9) {
          pCVar3 = (__this->fields).UIPanel;
          if (pCVar3 == (CalculatorUIPanel_o *)0x0) goto LAB_18051f48a;
          CalculatorUIPanel__HideTip(pCVar3,(__this->fields).count,(MethodInfo *)0x0);
          uVar17 = (__this->fields).count + 1;
          (__this->fields).count = uVar17;
          fVar7 = DAT_182365e44;
          if ((uVar17 & 1) == 0) {
            pCVar3 = (__this->fields).UIPanel;
            if (pCVar3 == (CalculatorUIPanel_o *)0x0) goto LAB_18051f48a;
            iVar10 = (__this->fields).addBonus;
            CalculatorUIPanel__ShowAddKPIAnima
                      (pCVar3,(int)((float)(int)uVar17 * DAT_182365e44) * iVar10,iVar10,
                       (MethodInfo *)0x0);
            pCVar3 = (__this->fields).UIPanel;
            iVar10 = (__this->fields).count;
            number = (__this->fields).achieveNumber;
            baseWages = SmallBaseManager__GetBaseMoney
                                  ((__this->fields).super.workID,(MethodInfo *)0x0);
            if (pCVar3 == (CalculatorUIPanel_o *)0x0) goto LAB_18051f48a;
            CalculatorUIPanel__ShowTask
                      (pCVar3,(int)((float)iVar10 * fVar7),number,baseWages,(MethodInfo *)0x0);
            if ((__this->fields).maxCount <= (__this->fields).count) {
              CalculatorGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
            }
          }
          pCVar3 = (__this->fields).UIPanel;
          if (pCVar3 == (CalculatorUIPanel_o *)0x0) goto LAB_18051f48a;
          CalculatorUIPanel__ShowTip(pCVar3,(__this->fields).count,(MethodInfo *)0x0);
        }
      }
      (__this->fields).NowInt = *piVar1;
      (__this->fields).NowDouble = *bzdouble;
      plVar15 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
      local_res8 = (double)*piVar1;
      lVar11 = FUN_18011de60(long_TypeInfo,&local_res8);
      if (plVar15 != (longlong *)0x0) {
        if ((lVar11 != 0) &&
           (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if ((int)plVar15[3] == 0) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        plVar15[4] = lVar11;
        local_res8 = *bzdouble;
        lVar11 = FUN_18011de60(double_TypeInfo,&local_res8);
        if ((lVar11 != 0) &&
           (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if (*(uint *)(plVar15 + 3) < 2) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        plVar15[5] = lVar11;
        local_res8 = (double)CONCAT44(local_res8._4_4_,(__this->fields).BZIntCnt);
        lVar11 = FUN_18011de60(int_TypeInfo,&local_res8);
        if ((lVar11 != 0) &&
           (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if (*(uint *)(plVar15 + 3) < 3) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        plVar15[6] = lVar11;
        local_res8 = (double)CONCAT44(local_res8._4_4_,(__this->fields).BZDoubleCnt);
        lVar11 = FUN_18011de60(int_TypeInfo,&local_res8);
        if ((lVar11 != 0) &&
           (lVar12 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0)) {
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        if (*(uint *)(plVar15 + 3) < 4) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        plVar15[7] = lVar11;
        uVar16 = System_String__Format(STR_____0______1________2________3__270be00,plVar15,0);
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__Log(uVar16,0);
        pCVar3 = (__this->fields).UIPanel;
        if (pCVar3 != (CalculatorUIPanel_o *)0x0) {
          CalculatorUIPanel__ShowDisplay
                    (pCVar3,*piVar1,*bzdouble,(__this->fields).BZIntCnt,(__this->fields).BZDoubleCnt
                     ,(MethodInfo *)0x0);
          *piVar1 = 0;
          (__this->fields).BZDoubleCnt = 0;
          (__this->fields).BZIntCnt = 0;
          *bzdouble = 0.0;
          return;
        }
      }
    }
  }
LAB_18051f48a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$OnError @ 18051f530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnError(CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorAudioControl_o *pCVar1;
  System_String_array *pSVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c373c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c373c = '\x01';
  }
  (__this->fields).BufferZoneState = 999;
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR______270cd50,0);
  pSVar2 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,1);
  if (pSVar2 != (System_String_array *)0x0) {
    if ((STR_CalculatorCuoWu_270cc08 != (System_String_o *)0x0) &&
       (lVar3 = FUN_18011e180(STR_CalculatorCuoWu_270cc08,(((pSVar2->obj).klass)->_1).element_class)
       , lVar3 == 0)) {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)pSVar2->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pSVar2->m_Items[0] = STR_CalculatorCuoWu_270cc08;
    pCVar1 = (__this->fields).audioCtrl;
    if (pCVar1 != (CalculatorAudioControl_o *)0x0) {
      (pCVar1->fields).words = pSVar2;
      if (pSVar2->max_length != 0) {
        (pCVar1->fields).IsUpdate = true;
        (pCVar1->fields).cnt = 0;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$AddCount @ 18051f670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__AddCount(CalculatorGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t number;
  CalculatorUIPanel_o *pCVar2;
  float baseWages;
  
  pCVar2 = (__this->fields).UIPanel;
  if (pCVar2 != (CalculatorUIPanel_o *)0x0) {
    iVar1 = (__this->fields).addBonus;
    CalculatorUIPanel__ShowAddKPIAnima
              (pCVar2,(int)((float)(__this->fields).count * DAT_182365e44) * iVar1,iVar1,
               (MethodInfo *)0x0);
    pCVar2 = (__this->fields).UIPanel;
    iVar1 = (__this->fields).count;
    number = (__this->fields).achieveNumber;
    baseWages = SmallBaseManager__GetBaseMoney((__this->fields).super.workID,(MethodInfo *)0x0);
    if (pCVar2 != (CalculatorUIPanel_o *)0x0) {
      CalculatorUIPanel__ShowTask
                (pCVar2,(int)((float)iVar1 * DAT_182365e44),number,baseWages,(MethodInfo *)0x0);
      if ((__this->fields).maxCount <= (__this->fields).count) {
        CalculatorGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$SetPlaySoundToString @ 18051f730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
CalculatorGameManager__SetPlaySoundToString
          (CalculatorGameManager_o *__this,int64_t n,double d,int32_t icnt,int32_t dcnt,
          MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  System_Object_array *pSVar4;
  bool bVar5;
  short sVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  longlong *plVar13;
  System_String_array *pSVar14;
  uint16_t *puVar15;
  int iVar16;
  int iVar17;
  uint16_t *puVar18;
  longlong lVar19;
  undefined2 local_res10 [4];
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar20;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  System_Object_array *local_50;
  
  if (DAT_1826c376f == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe818 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe81c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c376f = '\x01';
  }
  lVar7 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar7,Method_System_Collections_Generic_List<string>__ctor__);
  bVar5 = false;
  lVar8 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar8,Method_System_Collections_Generic_List<string>__ctor__);
  if ((n < 0) || (d < 0.0)) {
    if (lVar7 == 0) goto LAB_18052003b;
    System_Collections_Generic_List<lossItemInfo>__Add
              (lVar7,STR_CalculatorFu_270c970,Method_System_Collections_Generic_List<string>_Add__);
    if (n < 0) {
      n = -n;
    }
  }
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar10 = System_Number__FormatInt64(n,0,uVar9,0);
  iVar17 = 0;
  if (lVar10 != 0) {
    while (uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20),
          iVar17 < *(int *)(lVar10 + 0x10)) {
      sVar6 = System_String__get_Chars(lVar10,iVar17);
      if (sVar6 == 0x30) {
        if (*(int *)(lVar10 + 0x10) == 1) {
          local_res10[0] = System_String__get_Chars(lVar10,iVar17);
          uVar9 = FUN_18011de60(char_TypeInfo,local_res10);
          uVar9 = System_String__Format(STR_Calculator_0__270cbf8,uVar9,0);
          if (lVar7 == 0) goto LAB_18052003b;
          System_Collections_Generic_List<lossItemInfo>__Add(lVar7,uVar9);
          iVar17 = iVar17 + 1;
          icnt = icnt + -1;
        }
        else {
          pSVar11 = CalculatorGameManager__GetBitSound(__this,icnt,(MethodInfo *)0x0);
          if (pSVar11 == STR_Wan10000_270be48) {
LAB_18051f9d3:
            uVar9 = System_String__Concat(STR_Calculator_270bfa0,pSVar11,0);
            if (lVar8 == 0) goto LAB_18052003b;
            System_Collections_Generic_List<lossItemInfo>__Add(lVar8,uVar9);
          }
          else {
            if (((pSVar11 != (System_String_o *)0x0) &&
                (STR_Wan10000_270be48 != (System_String_o *)0x0)) &&
               (iVar16 = (pSVar11->fields).m_stringLength,
               iVar16 == (STR_Wan10000_270be48->fields).m_stringLength)) {
              puVar15 = &(pSVar11->fields).m_firstChar;
              puVar18 = &(STR_Wan10000_270be48->fields).m_firstChar;
              for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
                if (((*(longlong *)puVar15 != *(longlong *)puVar18) ||
                    (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar18 + 4))) ||
                   (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar18 + 8))) {
                  bVar5 = false;
                  goto LAB_18051f920;
                }
                puVar15 = puVar15 + 0xc;
                puVar18 = puVar18 + 0xc;
              }
              if (0 < iVar16) {
                lVar19 = (longlong)puVar18 - (longlong)puVar15;
                do {
                  if (*(int *)puVar15 != *(int *)((longlong)puVar15 + lVar19)) break;
                  puVar15 = puVar15 + 2;
                  iVar16 = iVar16 + -2;
                } while (0 < iVar16);
              }
              bVar5 = iVar16 < 1;
LAB_18051f920:
              if (bVar5) goto LAB_18051f9d3;
            }
            if (pSVar11 == STR_Yi100000000_270cc00) goto LAB_18051f9d3;
            if (((pSVar11 != (System_String_o *)0x0) &&
                (STR_Yi100000000_270cc00 != (System_String_o *)0x0)) &&
               (iVar16 = (pSVar11->fields).m_stringLength,
               iVar16 == (STR_Yi100000000_270cc00->fields).m_stringLength)) {
              puVar15 = &(pSVar11->fields).m_firstChar;
              puVar18 = &(STR_Yi100000000_270cc00->fields).m_firstChar;
              for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
                if (((*(longlong *)puVar15 != *(longlong *)puVar18) ||
                    (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar18 + 4))) ||
                   (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar18 + 8))) {
                  bVar5 = false;
                  goto LAB_18051f9cf;
                }
                puVar15 = puVar15 + 0xc;
                puVar18 = puVar18 + 0xc;
              }
              if (0 < iVar16) {
                lVar19 = (longlong)puVar18 - (longlong)puVar15;
                do {
                  if (*(int *)puVar15 != *(int *)((longlong)puVar15 + lVar19)) break;
                  puVar15 = puVar15 + 2;
                  iVar16 = iVar16 + -2;
                } while (0 < iVar16);
              }
              bVar5 = iVar16 < 1;
LAB_18051f9cf:
              if (bVar5) goto LAB_18051f9d3;
            }
          }
          bVar5 = true;
          iVar17 = iVar17 + 1;
          icnt = icnt + -1;
        }
      }
      else {
        if (bVar5) {
          if (lVar8 == 0) goto LAB_18052003b;
          if (*(int *)(lVar8 + 0x18) < 1) {
            if (lVar7 == 0) goto LAB_18052003b;
          }
          else {
            if (lVar7 == 0) goto LAB_18052003b;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (lVar7,*(undefined8 *)(*(longlong *)(lVar8 + 0x10) + 0x20),
                       Method_System_Collections_Generic_List<string>_Add__);
            lVar8 = FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
            System_Collections_Generic_List<npcBriefConfig>___ctor
                      (lVar8,Method_System_Collections_Generic_List<string>__ctor__);
          }
          System_Collections_Generic_List<lossItemInfo>__Add(lVar7,STR_Calculator0_270c088);
        }
        sVar6 = System_String__get_Chars(lVar10,iVar17);
        if (sVar6 != 0x2d) {
          local_res10[0] = System_String__get_Chars(lVar10,iVar17,0);
          uVar9 = FUN_18011de60(char_TypeInfo,local_res10);
          uVar9 = System_String__Format(STR_Calculator_0__270cbf8,uVar9,0);
          if (lVar7 == 0) goto LAB_18052003b;
          System_Collections_Generic_List<lossItemInfo>__Add(lVar7,uVar9);
        }
        pSVar11 = CalculatorGameManager__GetBitSound(__this,icnt,(MethodInfo *)0x0);
        if (pSVar11 != STR__270fd88) {
          if (((pSVar11 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
             (iVar16 = (pSVar11->fields).m_stringLength,
             iVar16 == (STR__270fd88->fields).m_stringLength)) {
            puVar15 = &(pSVar11->fields).m_firstChar;
            puVar18 = &(STR__270fd88->fields).m_firstChar;
            for (; 0xb < iVar16; iVar16 = iVar16 + -0xc) {
              if (((*(longlong *)puVar15 != *(longlong *)puVar18) ||
                  (*(longlong *)(puVar15 + 4) != *(longlong *)(puVar18 + 4))) ||
                 (*(longlong *)(puVar15 + 8) != *(longlong *)(puVar18 + 8))) {
                bVar5 = false;
                goto LAB_18051fbdf;
              }
              puVar15 = puVar15 + 0xc;
              puVar18 = puVar18 + 0xc;
            }
            if (0 < iVar16) {
              lVar19 = (longlong)puVar18 - (longlong)puVar15;
              do {
                if (*(int *)puVar15 != *(int *)((longlong)puVar15 + lVar19)) break;
                puVar15 = puVar15 + 2;
                iVar16 = iVar16 + -2;
              } while (0 < iVar16);
            }
            bVar5 = iVar16 < 1;
LAB_18051fbdf:
            if (bVar5) goto LAB_18051fc10;
          }
          uVar9 = System_String__Concat(STR_Calculator_270bfa0,pSVar11,0);
          if (lVar7 == 0) goto LAB_18052003b;
          System_Collections_Generic_List<lossItemInfo>__Add(lVar7,uVar9);
        }
LAB_18051fc10:
        bVar5 = false;
        iVar17 = iVar17 + 1;
        icnt = icnt + -1;
      }
    }
    if (lVar8 != 0) {
      if ((bool)(bVar5 & 0 < *(int *)(lVar8 + 0x18))) {
        if (*(int *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar9 = *(undefined8 *)(*(longlong *)(lVar8 + 0x10) + 0x20);
        if (lVar7 == 0) goto LAB_18052003b;
        if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18052003b;
        if (*(int *)(lVar7 + 0x18) == *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar3)(lVar7,*(int *)(lVar7 + 0x18) + 1,puVar3);
        }
        lVar8 = *(longlong *)(lVar7 + 0x10);
        uVar1 = *(uint *)(lVar7 + 0x18);
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        if (lVar8 == 0) goto LAB_18052003b;
        if (*(uint *)(lVar8 + 0x18) <= uVar1) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        *(undefined8 *)(lVar8 + 0x20 + (longlong)(int)uVar1 * 8) = uVar9;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      }
      uVar9 = STR_CalculatorDian_270c770;
      if (0 < dcnt) {
        if (lVar7 == 0) goto LAB_18052003b;
        if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18052003b;
        if (*(int *)(lVar7 + 0x18) == *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<string>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar3)(lVar7,*(int *)(lVar7 + 0x18) + 1,puVar3);
        }
        lVar8 = *(longlong *)(lVar7 + 0x10);
        uVar1 = *(uint *)(lVar7 + 0x18);
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        if (lVar8 == 0) goto LAB_18052003b;
        if (*(uint *)(lVar8 + 0x18) <= uVar1) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        *(undefined8 *)(lVar8 + 0x20 + (longlong)(int)uVar1 * 8) = uVar9;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pSVar11 = (System_String_o *)System_Number__FormatDouble(SUB84(d,0),0,uVar9,0);
        if (pSVar11 == (System_String_o *)0x0) goto LAB_18052003b;
        uVar9 = 0;
        pSVar11 = CalculatorGameManager__CopyTo
                            (__this,pSVar11,(d < 0.0) + 2,(pSVar11->fields).m_stringLength,
                             (MethodInfo *)0x0);
        iVar17 = 0;
        if (pSVar11 == (System_String_o *)0x0) goto LAB_18052003b;
        for (; uVar20 = (undefined4)((ulonglong)uVar9 >> 0x20),
            iVar17 < (pSVar11->fields).m_stringLength; iVar17 = iVar17 + 1) {
          local_res10[0] = System_String__get_Chars(pSVar11,iVar17,0);
          uVar12 = FUN_18011de60(char_TypeInfo,local_res10);
          lVar8 = STR_Calculator_0__270cbf8;
          if (DAT_1826cd70c == '\0') {
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826cd70c = '\x01';
          }
          if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(System_ParamsArray_TypeInfo);
          }
          pSVar4 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
          if (DAT_1826c7ae1 == '\0') {
            local_88 = 0;
            local_80 = 0;
            local_78 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                          &local_88);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7ae1 = '\x01';
          }
          if (lVar8 == 0) {
            uVar9 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
            System_ArgumentNullException___ctor(uVar9,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,Method_System_String_FormatHelper__);
          }
          if ((pSVar4 == (System_Object_array *)0x0) ||
             (lVar10 = System_Text_StringBuilderCache__Acquire
                                 (*(int *)(lVar8 + 0x10) + (int)pSVar4->max_length * 8,0),
             lVar10 == 0)) goto LAB_18052003b;
          local_60 = 0;
          local_58 = 0;
          uVar9 = 0;
          local_68 = uVar12;
          local_50 = pSVar4;
          plVar13 = (longlong *)
                    System_Text_StringBuilder__AppendFormatHelper(lVar10,0,lVar8,&local_68,0);
          if (plVar13 == (longlong *)0x0) goto LAB_18052003b;
          uVar12 = (**(code **)(*plVar13 + 0x160))(plVar13,*(undefined8 *)(*plVar13 + 0x168));
          System_Text_StringBuilderCache__Release(plVar13,0);
          if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_18052003b;
          if (*(int *)(lVar7 + 0x18) == *(int *)(*(longlong *)(lVar7 + 0x10) + 0x18)) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<string>_Add__ + 0x18) + 0xc0) +
                        0x60))(lVar7,*(int *)(lVar7 + 0x18) + 1);
          }
          lVar8 = *(longlong *)(lVar7 + 0x10);
          uVar1 = *(uint *)(lVar7 + 0x18);
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          if (lVar8 == 0) goto LAB_18052003b;
          if (*(uint *)(lVar8 + 0x18) <= uVar1) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          *(undefined8 *)(lVar8 + 0x20 + (longlong)(int)uVar1 * 8) = uVar12;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        }
      }
      if (lVar7 != 0) {
        uVar2 = *(undefined4 *)(lVar7 + 0x18);
        lVar8 = *(longlong *)
                 (*(longlong *)
                   (*(longlong *)(Method_System_Collections_Generic_List<string>_ToArray__ + 0x18) +
                   0xc0) + 8);
        if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar8);
        }
        pSVar14 = (System_String_array *)FUN_18010dcc0(lVar8,uVar2);
        System_Array__Copy(*(undefined8 *)(lVar7 + 0x10),0,pSVar14,0,
                           CONCAT44(uVar20,*(undefined4 *)(lVar7 + 0x18)),0);
        return pSVar14;
      }
    }
  }
LAB_18052003b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$GetBitSound @ 180520080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CalculatorGameManager__GetBitSound(CalculatorGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  uint uVar1;
  System_String_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c377a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe788 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe78c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c377a = '\x01';
  }
  uVar1 = cnt & 0x80000003;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  pSVar2 = STR__270fd88;
  if (uVar1 == 1) {
    if (cnt - 4U < 4) {
      return STR_Wan10000_270be48;
    }
    if (cnt - 8U < 4) {
      pSVar2 = STR_Yi100000000_270cc00;
    }
  }
  else {
    if (uVar1 == 0) {
      return STR_Qian1000_270cab8;
    }
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        return STR_Shi10_270cc30;
      }
      if (uVar1 == 3) {
        return STR_Bai100_270c4d0;
      }
    }
  }
  return pSVar2;
}


// ==== CalculatorGameManager$$SetBufferZoneCount @ 180520170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalculatorGameManager__SetBufferZoneCount
               (CalculatorGameManager_o *__this,int64_t n,double d,double *bzdouble,
               MethodInfo *method)

{
  System_Globalization_CultureInfo_o *pSVar1;
  System_String_o *pSVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  longlong local_res8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3788 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe810 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe814 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3788 = '\x01';
  }
  dVar13 = 0.0;
  iVar12 = 1;
  if (d < 0.0) {
    iVar12 = -1;
  }
  (__this->fields).BZDoubleCnt = 0;
  (__this->fields).BZIntCnt = 0;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar6 = -n;
  if (-1 < n) {
    lVar6 = n;
  }
  lVar6 = System_Number__FormatInt64(lVar6,0,uVar5,0);
  if (lVar6 == 0) goto LAB_1805206cb;
  iVar4 = *(int *)(lVar6 + 0x10);
  (__this->fields).BZIntCnt = iVar4;
  if ((__this->fields).Size < iVar4) {
    *bzdouble = 0.0;
    return true;
  }
  if ((DAT_182365d20 <= d) || (d <= _DAT_182366928)) {
    if (DAT_1826c37a7 == '\0') {
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe778 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe77c + DAT_1826bf490),&local_68);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c37a7 = '\x01';
    }
    local_res8 = 0;
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    lVar6 = System_Number__FormatDouble(d,0,uVar5,0);
    lVar7 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar7 == 0) {
LAB_1805206cb:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar7 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    *(uint16_t *)(lVar7 + 0x20) = (__this->fields).dotChar;
    if ((lVar6 == 0) ||
       (lVar6 = System_String__SplitInternal(lVar6,lVar7,0x7fffffff,0,0), lVar6 == 0))
    goto LAB_1805206cb;
    if (*(int *)(lVar6 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    uVar5 = *(undefined8 *)(lVar6 + 0x20);
    uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    cVar3 = System_Number__TryParseInt64(uVar5,7,uVar8,&local_res8,0);
    lVar6 = local_res8;
    if (cVar3 == '\0') {
      lVar6 = 0;
    }
    if (((double)lVar6 != d) && ((__this->fields).BZIntCnt < (__this->fields).Size)) {
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar6 = System_Number__FormatDouble(d,0,uVar5,0);
      lVar7 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar7 == 0) goto LAB_1805206cb;
      if (*(int *)(lVar7 + 0x18) == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      *(uint16_t *)(lVar7 + 0x20) = (__this->fields).dotChar;
      if ((lVar6 == 0) ||
         (lVar6 = System_String__SplitInternal(lVar6,lVar7,0x7fffffff,0,0), lVar6 == 0))
      goto LAB_1805206cb;
      if (1 < (int)*(uint *)(lVar6 + 0x18)) {
        if (*(uint *)(lVar6 + 0x18) < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pSVar9 = CalculatorGameManager__Remove0
                           (__this,*(System_String_o **)(lVar6 + 0x28),(MethodInfo *)0x0);
        if (pSVar9 == (System_String_o *)0x0) goto LAB_1805206cb;
        iVar4 = (pSVar9->fields).m_stringLength;
        iVar11 = (__this->fields).Size - (__this->fields).BZIntCnt;
        if (iVar11 < iVar4) {
          pSVar9 = CalculatorGameManager__CopyTo(__this,pSVar9,0,iVar11,(MethodInfo *)0x0);
          pSVar9 = CalculatorGameManager__Remove0(__this,pSVar9,(MethodInfo *)0x0);
          if (pSVar9 == (System_String_o *)0x0) goto LAB_1805206cb;
          iVar4 = (pSVar9->fields).m_stringLength;
        }
        (__this->fields).BZDoubleCnt = iVar4;
        pSVar2 = STR_0__270c650;
        if (DAT_1826c7a10 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if ((pSVar2 == (System_String_o *)0x0) ||
           (iVar4 = (pSVar2->fields).m_stringLength, iVar4 == 0)) {
          if ((pSVar9->fields).m_stringLength == 0) {
            pSVar9 = string_TypeInfo->static_fields->Empty;
          }
        }
        else {
          iVar11 = (pSVar9->fields).m_stringLength;
          if (iVar11 == 0) {
            pSVar9 = pSVar2;
          }
          else {
            pSVar10 = (System_String_o *)FUN_180125890(iVar11 + iVar4);
            System_String__FillStringChecked(pSVar10,0,pSVar2,0);
            System_String__FillStringChecked(pSVar10,iVar4,pSVar9,0);
            pSVar9 = pSVar10;
          }
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(Tools_TypeInfo);
        }
        if (DAT_1826c30d0 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c360 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c364 + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c30d0 = '\x01';
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(Tools_TypeInfo);
        }
        pSVar1 = Tools_TypeInfo->static_fields->ci;
        if ((pSVar1 == (System_Globalization_CultureInfo_o *)0x0) ||
           (lVar6 = (*(pSVar1->klass->vtable)._20_get_NumberFormat.methodPtr)
                              (pSVar1,(pSVar1->klass->vtable)._20_get_NumberFormat.method),
           lVar6 == 0)) goto LAB_1805206cb;
        System_Globalization_NumberFormatInfo__set_CurrencyDecimalSeparator(lVar6,STR___26df468,0);
        pSVar1 = Tools_TypeInfo->static_fields->ci;
        if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((double_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        dVar13 = (double)System_Double__Parse(pSVar9,0x1ff,pSVar1,0);
        dVar13 = dVar13 * (double)iVar12;
        goto LAB_18052068a;
      }
    }
  }
  (__this->fields).BZDoubleCnt = 0;
LAB_18052068a:
  *bzdouble = dVar13;
  return false;
}


// ==== CalculatorGameManager$$Remove0 @ 180520710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CalculatorGameManager__Remove0
          (CalculatorGameManager_o *__this,System_String_o *word,MethodInfo *method)

{
  uint16_t *puVar1;
  int iVar2;
  int iVar3;
  System_String_c *pSVar4;
  longlong lVar5;
  short sVar6;
  uint16_t uVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  int iVar11;
  System_String_o *pSVar12;
  int local_res20;
  undefined8 ****appppuStack_4790 [2044];
  undefined *puStack_7b0;
  undefined8 *****local_788;
  undefined8 *****local_780;
  undefined8 local_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined8 local_758;
  undefined8 local_750;
  undefined8 local_748;
  undefined8 local_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined8 local_728;
  undefined8 local_720;
  undefined8 local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 local_700;
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined1 local_6e8 [1712];
  
  if (DAT_1826c3750 == '\0') {
    local_778 = 0;
    local_770 = 0;
    local_768 = 0;
    puStack_7b0 = (undefined *)0x18052077f;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe808 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe80c + DAT_1826bf490),&local_778);
    puStack_7b0 = (undefined *)0x180520788;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    local_778 = 0;
    DAT_1826c3750 = '\x01';
  }
  if (word == (System_String_o *)0x0) {
LAB_180520c9f:
                    /* WARNING: Subroutine does not return */
    puStack_7b0 = &UNK_180520ca4;
    FUN_18015bce0();
  }
  local_res20 = (word->fields).m_stringLength + -1;
  for (iVar11 = local_res20; -1 < iVar11; iVar11 = iVar11 + -1) {
    puStack_7b0 = (undefined *)0x1805207be;
    sVar6 = System_String__get_Chars(word,iVar11,0);
    if (sVar6 != 0x30) {
      local_res20 = iVar11;
      break;
    }
  }
  iVar11 = 0;
  pSVar12 = STR__270fd88;
  if (-1 < local_res20) {
    do {
      puStack_7b0 = (undefined *)0x1805207fe;
      uVar7 = System_String__get_Chars(word,iVar11,0);
      if (DAT_1826ca2ed == '\0') {
        local_760 = 0;
        local_758 = 0;
        local_750 = 0;
        puStack_7b0 = (undefined *)0x18052084a;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10648 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1064c + DAT_1826bf490),
                      &local_760);
        puStack_7b0 = (undefined *)0x180520853;
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        local_760 = 0;
        DAT_1826ca2ed = '\x01';
      }
      if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) && ((char_TypeInfo->_2).cctor_finished == 0)) {
        puStack_7b0 = (undefined *)0x180520880;
        FUN_180125050();
      }
      if (DAT_1826c7a9d == '\0') {
        local_748 = 0;
        local_740 = 0;
        local_738 = 0;
        puStack_7b0 = (undefined *)0x1805208c8;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483d8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483dc + DAT_1826bf490),
                      &local_748);
        puStack_7b0 = (undefined *)0x1805208d1;
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        local_748 = 0;
        DAT_1826c7a9d = '\x01';
      }
      pSVar4 = DAT_1826be258;
      if (DAT_1826bfb64 != 0) {
        puStack_7b0 = (undefined *)0x1805208fb;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
      }
      lVar5 = DAT_182738ab0;
      iVar2 = DAT_1826bfb64;
      pSVar8 = *(System_String_o **)(PTR_DAT_1825189d0 + DAT_182738ab0 * 8);
      if (pSVar8 == (System_String_o *)0x0) {
        if (DAT_1826bfb64 != 0) {
          puStack_7b0 = (undefined *)0x180520957;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
        if (DAT_1826c03e4 != 0) {
          puStack_7b0 = (undefined *)0x180520965;
          FUN_1801448d0();
        }
        puStack_7b0 = (undefined *)0x18052096a;
        FUN_1801410e0();
        if (DAT_1826bfb64 != 0) {
          puStack_7b0 = (undefined *)0x180520980;
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
        puStack_7b0 = (undefined *)0x18052098a;
        pSVar8 = (System_String_o *)FUN_1801413f0(0x1c);
        if (DAT_1826bfb64 != 0) {
          puStack_7b0 = (undefined *)0x1805209a4;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
        if (pSVar8 == (System_String_o *)0x0) {
          if (DAT_1826bfb64 != 0) {
            puStack_7b0 = (undefined *)0x1805209c0;
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
            if (DAT_1826bfb64 != 0) {
              puStack_7b0 = (undefined *)0x1805209d7;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
            }
          }
          pSVar8 = (System_String_o *)0x0;
        }
        local_788 = &local_788;
        DAT_1826bfde0 = DAT_1826bfde0 + 1;
        if (DAT_1826bfde0 == (DAT_1826bfde0 / 0xd) * 0xd) {
          puStack_7b0 = (undefined *)0x180520a24;
          FUN_180240da0(local_6e8,0);
          local_780 = &local_780;
          if (appppuStack_4790 < local_780) {
            puStack_7b0 = (undefined *)0x180520a43;
            FUN_180146160(pSVar8,appppuStack_4790);
          }
          _DAT_1829da720 = local_6e8;
        }
      }
      else {
        *(System_String_c **)(PTR_DAT_1825189d0 + DAT_182738ab0 * 8) = pSVar8->klass;
        DAT_182737b40 = DAT_182737b40 + lVar5 * 0x10;
        if (iVar2 != 0) {
          puStack_7b0 = (undefined *)0x180520941;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
      }
      pSVar8->klass = pSVar4;
      pSVar8->monitor = (void *)0x0;
      LOCK();
      DAT_1826c0448 = DAT_1826c0448 + 1;
      UNLOCK();
      (pSVar8->fields).m_stringLength = 1;
      *(undefined2 *)&(pSVar8->fields).field_0x6 = 0;
      if ((DAT_1826be1c4 >> 7 & 1) != 0) {
        puStack_7b0 = (undefined *)0x180520a85;
        FUN_18011f0f0(pSVar8,DAT_1826be258);
      }
      puVar1 = &(pSVar8->fields).m_firstChar;
      if (puVar1 < &(pSVar8->fields).field_0x6) {
        *puVar1 = uVar7;
      }
      if (DAT_1826c7a10 == '\0') {
        local_730 = 0;
        local_728 = 0;
        local_720 = 0;
        puStack_7b0 = (undefined *)0x180520adc;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        puStack_7b0 = (undefined *)0x180520ae5;
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        local_730 = 0;
        DAT_1826c7a10 = '\x01';
      }
      if (pSVar12 == (System_String_o *)0x0) {
LAB_180520c24:
        if ((pSVar8->fields).m_stringLength == 0) {
          pSVar12 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar12 = pSVar8;
        }
      }
      else {
        iVar2 = (pSVar12->fields).m_stringLength;
        if (iVar2 == 0) goto LAB_180520c24;
        iVar3 = (pSVar8->fields).m_stringLength;
        if (iVar3 != 0) {
          puStack_7b0 = (undefined *)0x180520b1b;
          pSVar9 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
          if (DAT_1826c7aad == '\0') {
            local_718 = 0;
            local_710 = 0;
            local_708 = 0;
            puStack_7b0 = (undefined *)0x180520b63;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_718);
            puStack_7b0 = (undefined *)0x180520b6c;
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            local_718 = 0;
            DAT_1826c7aad = '\x01';
          }
          iVar3 = (pSVar12->fields).m_stringLength;
          if (pSVar9 == (System_String_o *)0x0) goto LAB_180520c9f;
          if ((pSVar9->fields).m_stringLength < iVar3) {
            puStack_7b0 = (undefined *)0x180520c82;
            uVar10 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            puStack_7b0 = (undefined *)0x180520c8f;
            System_IndexOutOfRangeException___ctor(uVar10,0);
                    /* WARNING: Subroutine does not return */
            puStack_7b0 = &UNK_180520c9e;
            FUN_18015bcd0(uVar10,Method_System_String_FillStringChecked__);
          }
          puStack_7b0 = (undefined *)0x180520ba1;
          System_Buffer__Memcpy
                    (&(pSVar9->fields).m_firstChar,&(pSVar12->fields).m_firstChar,iVar3 * 2,0);
          if (DAT_1826c7aad == '\0') {
            local_700 = 0;
            local_6f8 = 0;
            local_6f0 = 0;
            puStack_7b0 = (undefined *)0x180520be2;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_700);
            puStack_7b0 = (undefined *)0x180520beb;
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            local_700 = 0;
            DAT_1826c7aad = '\x01';
          }
          iVar3 = (pSVar8->fields).m_stringLength;
          if ((pSVar9->fields).m_stringLength - iVar2 < iVar3) {
            puStack_7b0 = (undefined *)0x180520cb1;
            uVar10 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            puStack_7b0 = (undefined *)0x180520cbe;
            System_IndexOutOfRangeException___ctor(uVar10,0);
                    /* WARNING: Subroutine does not return */
            puStack_7b0 = &UNK_180520ccd;
            FUN_18015bcd0(uVar10,Method_System_String_FillStringChecked__);
          }
          puStack_7b0 = (undefined *)0x180520c1f;
          System_Buffer__Memcpy(&(pSVar9->fields).m_firstChar + iVar2,puVar1,iVar3 * 2,0);
          pSVar12 = pSVar9;
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 <= local_res20);
  }
  return pSVar12;
}


// ==== CalculatorGameManager$$DoubleIsEquls @ 180520cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalculatorGameManager__DoubleIsEquls
               (CalculatorGameManager_o *__this,double number,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong local_res8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c37a7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe778 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe77c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a7 = '\x01';
  }
  local_res8 = 0;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  lVar3 = System_Number__FormatDouble(number,0,uVar2,0);
  lVar4 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    *(uint16_t *)(lVar4 + 0x20) = (__this->fields).dotChar;
    if ((lVar3 != 0) &&
       (lVar3 = System_String__SplitInternal(lVar3,lVar4,0x7fffffff,0,0), lVar3 != 0)) {
      if (*(int *)(lVar3 + 0x18) == 0) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      uVar2 = *(undefined8 *)(lVar3 + 0x20);
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      cVar1 = System_Number__TryParseInt64(uVar2,7,uVar5,&local_res8,0);
      if (cVar1 == '\0') {
        local_res8 = 0;
      }
      return (double)local_res8 == number;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$DoubleIsEquls @ 180520e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalculatorGameManager__DoubleIsEquls
               (CalculatorGameManager_o *__this,double number1,double number2,MethodInfo *method)

{
  if (number1 < number2 + DAT_182365d20) {
    return number2 - DAT_182365d20 < number1;
  }
  return false;
}


// ==== CalculatorGameManager$$CopyTo @ 180520e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CalculatorGameManager__CopyTo
          (CalculatorGameManager_o *__this,System_String_o *str,int32_t start,int32_t end,
          MethodInfo *method)

{
  uint16_t *puVar1;
  int iVar2;
  int iVar3;
  System_String_c *pSVar4;
  longlong lVar5;
  uint16_t uVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  System_String_o *pSVar10;
  undefined8 ****appppuStack_4790 [2044];
  undefined *puStack_7b0;
  undefined8 *****local_788;
  undefined8 *****local_780;
  undefined8 local_778;
  undefined8 local_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined8 local_758;
  undefined8 local_750;
  undefined8 local_748;
  undefined8 local_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined8 local_728;
  undefined8 local_720;
  undefined8 local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 local_700;
  undefined8 local_6f8;
  undefined8 local_6f0;
  undefined1 local_6e8 [1712];
  
  if (DAT_1826c37a2 == '\0') {
    local_778 = 0;
    local_770 = 0;
    local_768 = 0;
    puStack_7b0 = (undefined *)0x180520efa;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe768 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe76c + DAT_1826bf490),&local_778);
    puStack_7b0 = (undefined *)0x180520f03;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    local_778 = 0;
    DAT_1826c37a2 = '\x01';
  }
  pSVar10 = STR__270fd88;
  if (start < end) {
    if (str == (System_String_o *)0x0) {
LAB_1805213a9:
                    /* WARNING: Subroutine does not return */
      puStack_7b0 = &UNK_1805213ae;
      FUN_18015bce0();
    }
    do {
      puStack_7b0 = (undefined *)0x180520f3d;
      uVar6 = System_String__get_Chars(str,start,0);
      if (DAT_1826ca2ed == '\0') {
        local_760 = 0;
        local_758 = 0;
        local_750 = 0;
        puStack_7b0 = (undefined *)0x180520f85;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10648 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1064c + DAT_1826bf490),
                      &local_760);
        puStack_7b0 = (undefined *)0x180520f8e;
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        local_760 = 0;
        DAT_1826ca2ed = '\x01';
      }
      if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) && ((char_TypeInfo->_2).cctor_finished == 0)) {
        puStack_7b0 = (undefined *)0x180520fbb;
        FUN_180125050();
      }
      if (DAT_1826c7a9d == '\0') {
        local_748 = 0;
        local_740 = 0;
        local_738 = 0;
        puStack_7b0 = (undefined *)0x180521003;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483d8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483dc + DAT_1826bf490),
                      &local_748);
        puStack_7b0 = (undefined *)0x18052100c;
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        local_748 = 0;
        DAT_1826c7a9d = '\x01';
      }
      pSVar4 = DAT_1826be258;
      if (DAT_1826bfb64 != 0) {
        puStack_7b0 = (undefined *)0x180521036;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
      }
      lVar5 = DAT_182738ab0;
      iVar2 = DAT_1826bfb64;
      pSVar7 = *(System_String_o **)(PTR_DAT_1825189d0 + DAT_182738ab0 * 8);
      if (pSVar7 == (System_String_o *)0x0) {
        if (DAT_1826bfb64 != 0) {
          puStack_7b0 = (undefined *)0x180521092;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
        if (DAT_1826c03e4 != 0) {
          puStack_7b0 = (undefined *)0x1805210a0;
          FUN_1801448d0();
        }
        puStack_7b0 = (undefined *)0x1805210a5;
        FUN_1801410e0();
        if (DAT_1826bfb64 != 0) {
          puStack_7b0 = (undefined *)0x1805210bb;
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
        puStack_7b0 = (undefined *)0x1805210c5;
        pSVar7 = (System_String_o *)FUN_1801413f0(0x1c);
        if (DAT_1826bfb64 != 0) {
          puStack_7b0 = (undefined *)0x1805210df;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
        if (pSVar7 == (System_String_o *)0x0) {
          if (DAT_1826bfb64 != 0) {
            puStack_7b0 = (undefined *)0x1805210fb;
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
            if (DAT_1826bfb64 != 0) {
              puStack_7b0 = (undefined *)0x180521112;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
            }
          }
          pSVar7 = (System_String_o *)0x0;
        }
        local_788 = &local_788;
        DAT_1826bfde0 = DAT_1826bfde0 + 1;
        if (DAT_1826bfde0 == (DAT_1826bfde0 / 0xd) * 0xd) {
          puStack_7b0 = (undefined *)0x18052115f;
          FUN_180240da0(local_6e8,0);
          local_780 = &local_780;
          if (appppuStack_4790 < local_780) {
            puStack_7b0 = (undefined *)0x18052117e;
            FUN_180146160(pSVar7,appppuStack_4790);
          }
          _DAT_1829da720 = local_6e8;
        }
      }
      else {
        *(System_String_c **)(PTR_DAT_1825189d0 + DAT_182738ab0 * 8) = pSVar7->klass;
        DAT_182737b40 = DAT_182737b40 + lVar5 * 0x10;
        if (iVar2 != 0) {
          puStack_7b0 = (undefined *)0x18052107c;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_182737ac0);
        }
      }
      pSVar7->klass = pSVar4;
      pSVar7->monitor = (void *)0x0;
      LOCK();
      DAT_1826c0448 = DAT_1826c0448 + 1;
      UNLOCK();
      (pSVar7->fields).m_stringLength = 1;
      *(undefined2 *)&(pSVar7->fields).field_0x6 = 0;
      if ((DAT_1826be1c4 >> 7 & 1) != 0) {
        puStack_7b0 = (undefined *)0x1805211c0;
        FUN_18011f0f0(pSVar7,DAT_1826be258);
      }
      puVar1 = &(pSVar7->fields).m_firstChar;
      if (puVar1 < &(pSVar7->fields).field_0x6) {
        *puVar1 = uVar6;
      }
      if (DAT_1826c7a10 == '\0') {
        local_730 = 0;
        local_728 = 0;
        local_720 = 0;
        puStack_7b0 = (undefined *)0x180521217;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        puStack_7b0 = (undefined *)0x180521220;
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        local_730 = 0;
        DAT_1826c7a10 = '\x01';
      }
      if (pSVar10 == (System_String_o *)0x0) {
LAB_180521357:
        if ((pSVar7->fields).m_stringLength == 0) {
          pSVar10 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar10 = pSVar7;
        }
      }
      else {
        iVar2 = (pSVar10->fields).m_stringLength;
        if (iVar2 == 0) goto LAB_180521357;
        iVar3 = (pSVar7->fields).m_stringLength;
        if (iVar3 != 0) {
          puStack_7b0 = (undefined *)0x180521256;
          pSVar8 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
          if (DAT_1826c7aad == '\0') {
            local_718 = 0;
            local_710 = 0;
            local_708 = 0;
            puStack_7b0 = (undefined *)0x18052129a;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_718);
            puStack_7b0 = (undefined *)0x1805212a3;
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            local_718 = 0;
            DAT_1826c7aad = '\x01';
          }
          iVar3 = (pSVar10->fields).m_stringLength;
          if (pSVar8 == (System_String_o *)0x0) goto LAB_1805213a9;
          if ((pSVar8->fields).m_stringLength < iVar3) {
            puStack_7b0 = (undefined *)0x1805213e4;
            uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            puStack_7b0 = (undefined *)0x1805213f1;
            System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
            puStack_7b0 = &UNK_180521400;
            FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
          }
          puStack_7b0 = (undefined *)0x1805212d8;
          System_Buffer__Memcpy
                    (&(pSVar8->fields).m_firstChar,&(pSVar10->fields).m_firstChar,iVar3 * 2,0);
          if (DAT_1826c7aad == '\0') {
            local_700 = 0;
            local_6f8 = 0;
            local_6f0 = 0;
            puStack_7b0 = (undefined *)0x180521319;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_700);
            puStack_7b0 = (undefined *)0x180521322;
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            local_700 = 0;
            DAT_1826c7aad = '\x01';
          }
          iVar3 = (pSVar7->fields).m_stringLength;
          if ((pSVar8->fields).m_stringLength - iVar2 < iVar3) {
            puStack_7b0 = (undefined *)0x1805213bb;
            uVar9 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            puStack_7b0 = (undefined *)0x1805213c8;
            System_IndexOutOfRangeException___ctor(uVar9,0);
                    /* WARNING: Subroutine does not return */
            puStack_7b0 = &UNK_1805213d7;
            FUN_18015bcd0(uVar9,Method_System_String_FillStringChecked__);
          }
          puStack_7b0 = (undefined *)0x180521352;
          System_Buffer__Memcpy(&(pSVar8->fields).m_firstChar + iVar2,puVar1,iVar3 * 2,0);
          pSVar10 = pSVar8;
        }
      }
      start = start + 1;
    } while (start < end);
  }
  return pSVar10;
}


// ==== CalculatorGameManager$$OnNumber @ 180521410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnNumber(CalculatorGameManager_o *__this,int32_t cnt,MethodInfo *method)

{
  CalculatorUIPanel_o *pCVar1;
  CalculatorAudioControl_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_01;
  double dVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  System_String_o *clipname;
  undefined8 uVar7;
  int iVar8;
  longlong lVar9;
  int32_t local_res20 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c3768 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7fc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3768 = '\x01';
  }
  bVar4 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  if ((__this->fields).BufferZoneState == 0xf) {
    (__this->fields).NowInt = 0;
    (__this->fields).NowDouble = 0.0;
  }
  pCVar1 = (__this->fields).UIPanel;
  if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
    CalculatorUIPanel__ResetDengYu(pCVar1,(MethodInfo *)0x0);
    __this_00 = (__this->fields).audioCtrl;
    if (__this_00 != (CalculatorAudioControl_o *)0x0) {
      CalculatorAudioControl__StopAudio(__this_00,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar2->fields).m_AudioManager;
        local_res20[0] = cnt;
        uVar6 = FUN_18011de60(int_TypeInfo,local_res20);
        uVar7 = STR_Calculator_0__270cbf8;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar6);
        local_38 = local_58;
        uStack_30 = uStack_50;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        clipname = (System_String_o *)System_String__FormatHelper(0,uVar7,&local_38,0);
        if (__this_01 != (FrameWork_AudioManager_o *)0x0) {
          FrameWork_AudioManager__PlaySound(__this_01,clipname,(MethodInfo *)0x0);
          iVar5 = (__this->fields).BZIntCnt;
          if ((iVar5 < 1) && ((__this->fields).Size + -1 <= (__this->fields).BZDoubleCnt)) {
            return;
          }
          iVar8 = (__this->fields).BZDoubleCnt;
          if ((__this->fields).Size <= iVar8 + iVar5) {
            return;
          }
          if ((__this->fields).isDot == false) {
            lVar9 = (__this->fields).BufferZoneInt * 10 + (longlong)cnt;
            (__this->fields).BufferZoneInt = lVar9;
            uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            lVar9 = System_Number__FormatInt64(lVar9,0,uVar7,0);
            if (lVar9 == 0) goto LAB_180521682;
            (__this->fields).BZIntCnt = *(int32_t *)(lVar9 + 0x10);
          }
          else {
            iVar8 = iVar8 + 1;
            (__this->fields).BZDoubleCnt = iVar8;
            iVar5 = 0;
            dVar3 = DAT_182366070;
            if (0 < iVar8) {
              do {
                dVar3 = dVar3 * DAT_182365fc0;
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar8);
            }
            (__this->fields).BufferZoneDouble =
                 (double)cnt * dVar3 + (__this->fields).BufferZoneDouble;
          }
          pCVar1 = (__this->fields).UIPanel;
          if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
            CalculatorUIPanel__ShowDisplay
                      (pCVar1,(__this->fields).BufferZoneInt,(__this->fields).BufferZoneDouble,
                       (__this->fields).BZIntCnt,(__this->fields).BZDoubleCnt,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180521682:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$���� @ 180521690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager______(CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorAudioControl_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_01;
  
  if (DAT_1826c3730 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7b0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3730 = '\x01';
  }
  __this_00 = (__this->fields).audioCtrl;
  if (__this_00 != (CalculatorAudioControl_o *)0x0) {
    CalculatorAudioControl__StopAudio(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_01,STR_CalculatorGuiLing_270ce00,(MethodInfo *)0x0);
      CalculatorGameManager__ResetAC(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$OnDot @ 180521750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnDot(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3771 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3771 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorDian_270c770,(MethodInfo *)0x0);
  (__this->fields).isDot = true;
  return;
}


// ==== CalculatorGameManager$$ResetAC @ 180521800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__ResetAC(CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorUIPanel_o *pCVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).BufferZoneState = 0x10;
  (__this->fields).isDot = false;
  (__this->fields).BZDoubleCnt = 0;
  (__this->fields).BZIntCnt = 0;
  (__this->fields).NowInt = 0;
  (__this->fields).NowDouble = 0.0;
  (__this->fields).BufferZoneInt = 0;
  (__this->fields).BufferZoneDouble = 0.0;
  pCVar1 = (__this->fields).UIPanel;
  if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
    CalculatorUIPanel__SetDotPos(pCVar1,0,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).UIPanel;
    if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
      CalculatorUIPanel__ShowMinus(pCVar1,false,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).UIPanel;
      if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
        CalculatorUIPanel__SetPermilPos(pCVar1,0,0,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).UIPanel;
        if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
          CalculatorUIPanel__ResetDengYu(pCVar1,(MethodInfo *)0x0);
          pCVar1 = (__this->fields).UIPanel;
          if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
            if (DAT_1826c37bd == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe888 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe88c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c37bd = '\x01';
            }
            pUVar2 = (pCVar1->fields).DisplayText;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,STR_0_26d6b90);
              pCVar1 = (__this->fields).UIPanel;
              if (pCVar1 != (CalculatorUIPanel_o *)0x0) {
                CalculatorUIPanel__ShowJJCC(pCVar1,-1,(MethodInfo *)0x0);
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


// ==== CalculatorGameManager$$OnAdd @ 180521960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnAdd(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CalculatorUIPanel_o *__this_01;
  bool bVar2;
  
  if (DAT_1826c3785 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3785 = '\x01';
  }
  bVar2 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorJia_270c4e0,(MethodInfo *)0x0);
    (__this->fields).BufferZoneState = 10;
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 != (CalculatorUIPanel_o *)0x0) {
      CalculatorUIPanel__ShowJJCC(__this_01,0,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$OnSub @ 180521a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnSub(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CalculatorUIPanel_o *__this_01;
  bool bVar2;
  
  if (DAT_1826c3754 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe800 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3754 = '\x01';
  }
  bVar2 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorJian_270cd10,(MethodInfo *)0x0);
    (__this->fields).BufferZoneState = 0xb;
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 != (CalculatorUIPanel_o *)0x0) {
      CalculatorUIPanel__ShowJJCC(__this_01,1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$OnMul @ 180521b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnMul(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CalculatorUIPanel_o *__this_01;
  bool bVar2;
  
  if (DAT_1826c3762 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7f0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3762 = '\x01';
  }
  bVar2 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorChengYi_270ca70,(MethodInfo *)0x0);
    (__this->fields).BufferZoneState = 0xc;
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 != (CalculatorUIPanel_o *)0x0) {
      CalculatorUIPanel__ShowJJCC(__this_01,2,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$OnDiv @ 180521bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnDiv(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CalculatorUIPanel_o *__this_01;
  bool bVar2;
  
  if (DAT_1826c37a3 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7d0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a3 = '\x01';
  }
  bVar2 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorChuYi_270be98,(MethodInfo *)0x0);
    (__this->fields).BufferZoneState = 0xd;
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 != (CalculatorUIPanel_o *)0x0) {
      CalculatorUIPanel__ShowJJCC(__this_01,3,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$OnEqual @ 180521cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__OnEqual(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CalculatorUIPanel_o *__this_01;
  UnityEngine_Transform_o *pUVar2;
  bool bVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c37a6 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7e0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a6 = '\x01';
  }
  bVar3 = CalculatorGameManager__IsError(__this,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorDengYu_270c6b0,(MethodInfo *)0x0);
    CalculatorGameManager__JudgeBufferZone(__this,true,(MethodInfo *)0x0);
    if ((__this->fields).BufferZoneState != 999) {
      (__this->fields).BufferZoneState = 0xf;
    }
    __this_01 = (__this->fields).UIPanel;
    if ((__this_01 != (CalculatorUIPanel_o *)0x0) &&
       (pUVar2 = (__this_01->fields).DengYu, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar5,1);
        CalculatorUIPanel__ShowJJCC(__this_01,-1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$IsError @ 180521e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CalculatorGameManager__IsError(CalculatorGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3758 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe7a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3758 = '\x01';
  }
  if ((__this->fields).BufferZoneState != 999) {
    return false;
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR______270cb10,0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_CalculatorCuoWu_270cc08,(MethodInfo *)0x0);
  return true;
}


// ==== CalculatorGameManager$$ShowTopUISmallGameSettlementTip @ 180521f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__ShowTopUISmallGameSettlementTip
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorAudioControl_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  LanguageTools_o *__this_03;
  System_Object_array *pSVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int local_res8 [2];
  
  if (DAT_1826c37c2 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe820 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37c2 = '\x01';
  }
  __this_00 = (__this->fields).audioCtrl;
  if (__this_00 != (CalculatorAudioControl_o *)0x0) {
    CalculatorAudioControl__StopAudio(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_01,STR_SDEnd_26daf70,(MethodInfo *)0x0);
      (__this->fields)._IsEnable = false;
      pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR_______0___270ca20 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_______0___270ca20,(((pSVar4->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar4->m_Items[0] = STR_______0___270ca20;
        local_res8[0] = (int)((float)(__this->fields).count * DAT_182365e44);
        pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(pIVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)pSVar4->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar4->m_Items[1] = pIVar6;
        if ((__this_03 != (LanguageTools_o *)0x0) &&
           (pSVar7 = LanguageTools__GetLanguage(__this_03,pSVar4,(MethodInfo *)0x0),
           pIVar3 != (Il2CppObject *)0x0)) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar3,pSVar7,Method_System_Collections_Generic_List<string>_Add__);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_02 = (pFVar1->fields).m_UIManager;
            pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar4 != (System_Object_array *)0x0) {
              lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)pSVar4->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pSVar4->m_Items[0] = pIVar3;
              pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_CalculatorGameManager_End__;
              pIVar3[1].klass = (Il2CppClass *)*Method_CalculatorGameManager_End__;
              pIVar3[2].monitor = puVar2;
              pIVar3[2].klass = (Il2CppClass *)__this;
              lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
              if (lVar5 == 0) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((uint)pSVar4->max_length < 2) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pSVar4->m_Items[1] = pIVar3;
              if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_02,0x49,true,pSVar4,(MethodInfo *)0x0);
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


// ==== CalculatorGameManager$$<AddGameUI>b__4_0 @ 1805222b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<AddGameUI>b__4_0(CalculatorGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c37b5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe830 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b5 = '\x01';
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
        CalculatorGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_0 @ 1805223f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_0
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_1 @ 180522400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_1
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_2 @ 180522410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_2
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_3 @ 180522420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_3
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,3,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_4 @ 180522430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_4
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,4,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_5 @ 180522440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_5
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,5,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_6 @ 180522450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_6
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,6,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_7 @ 180522460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_7
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,7,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_8 @ 180522470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_8
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,8,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_9 @ 180522480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_9
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,9,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_10 @ 180522490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_10
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,10,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_11 @ 1805224a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_11
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0xb,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_12 @ 1805224b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_12
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0xc,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_13 @ 1805224c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_13
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0xd,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_14 @ 1805224d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_14
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0xe,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_15 @ 1805224e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_15
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0xf,(MethodInfo *)0x0);
  return;
}


// ==== CalculatorGameManager$$<InitNumberBtn>b__31_16 @ 1805224f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CalculatorGameManager__<InitNumberBtn>b__31_16
               (CalculatorGameManager_o *__this,MethodInfo *method)

{
  CalculatorGameManager__OnClickEnter(__this,0x10,(MethodInfo *)0x0);
  return;
}


