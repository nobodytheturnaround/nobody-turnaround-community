// ==== FirstFoodTips.<DelayClose>d__7$$MoveNext @ 18001db30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFoodTips_<DelayClose>d__7__MoveNext
               (FirstFoodTips__DelayClose_d__7_o *__this,MethodInfo *method)

{
  FUN_1808e5500(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FirstFoodTips$$OnWillShowPanel @ 1808e26f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFoodTips__OnWillShowPanel(FirstFoodTips_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d24 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d24 = '\x01';
  }
  pUVar1 = (__this->fields).foodim;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,(__this->fields).foodunkonw,0);
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    if (lVar2 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3d58 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001808e27b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d3d58)(lVar2,DAT_182365f50);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FirstFoodTips$$ShowPanel @ 1808e27e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFoodTips__ShowPanel(FirstFoodTips_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  PlayerDataModel_o *pPVar9;
  Il2CppObject *pIVar10;
  Il2CppClass *pIVar11;
  FrameWork_DataManager_o *__this_00;
  ResTools_o *__this_01;
  PlayerDataModel_o *pPVar12;
  intptr_t *piVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  FoodConfig_o *pFVar18;
  System_Action_Sprite__o *action;
  undefined8 uVar19;
  undefined8 uVar20;
  System_String_o *pSVar21;
  longlong lVar22;
  longlong *plVar23;
  UnityEngine_UI_Text_o *pUVar24;
  Il2CppObject *pIVar25;
  UnityEngine_UI_Text_c *pUVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 local_res10 [2];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  FirstFoodTips_o *local_70;
  undefined8 local_68;
  
  pIVar25 = (Il2CppObject *)0x0;
  if (DAT_1826c4ca6 == '\0') {
    local_d8 = (longlong *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ce4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca6 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar9 = (pPVar8->fields).model, objs == (System_Object_array *)0x0)) goto LAB_1808e44fe;
  uVar2 = (uint)objs->max_length;
  if (uVar2 == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pIVar10 = objs->m_Items[0];
  if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1808e44fe;
  pIVar11 = (int_TypeInfo->_1).element_class;
  if ((pIVar10->klass->_1).element_class != pIVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90();
  }
  iVar3 = *(int *)&pIVar10[1].klass;
  if (uVar2 < 2) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pIVar10 = objs->m_Items[1];
  if (pIVar10 == (Il2CppObject *)0x0) goto LAB_1808e44fe;
  if ((pIVar10->klass->_1).element_class != pIVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90();
  }
  iVar4 = *(int *)&pIVar10[1].klass;
  if (uVar2 < 3) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pIVar10 = objs->m_Items[2];
  if (pIVar10 != (Il2CppObject *)0x0) {
    if (pIVar10->klass == (Il2CppClass *)string_TypeInfo) {
      pIVar25 = pIVar10;
    }
    if (pIVar25 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90();
    }
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
  if ((pIVar25 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar25,(((pSVar15->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  if ((int)pSVar15->max_length == 0) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar15->m_Items[0] = pIVar25;
  if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
  pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
  if (iVar4 == 1) {
    if ((uint)objs->max_length < 4) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pIVar25 = objs->m_Items[3];
    if (pIVar25 == (Il2CppObject *)0x0) goto LAB_1808e44fe;
    if ((pIVar25->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pIVar25);
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar6->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1808e44fe;
    pFVar18 = FrameWork_DataManager__GetFoodConfig
                        (__this_00,*(int32_t *)&pIVar25[1].klass,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       (__this_01 = (pFVar6->fields).m_ResTools, pFVar18 == (FoodConfig_o *)0x0))
    goto LAB_1808e44fe;
    pSVar21 = (pFVar18->fields).icon;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar13 = Method_FirstFoodTips_<ShowPanel>b__6_0__;
    (action->fields).super.super.method_ptr = *Method_FirstFoodTips_<ShowPanel>b__6_0__;
    (action->fields).super.super.method = (intptr_t)piVar13;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 == (ResTools_o *)0x0) goto LAB_1808e44fe;
    ResTools__LoadSprite(__this_01,pSVar21,action,(MethodInfo *)0x0);
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar12 = (pPVar8->fields).model, pPVar12 == (PlayerDataModel_o *)0x0)) goto LAB_1808e44fe;
  piVar1 = &(pPVar12->fields).CityCollect;
  *piVar1 = *piVar1 + iVar3;
  uVar20 = STR_f1_2701078;
  if (pPVar9 == (PlayerDataModel_o *)0x0) goto LAB_1808e44fe;
  iVar5 = (pPVar9->fields).CiryCollectMax;
  uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar20 = System_Number__FormatSingle
                     (((float)iVar3 / (float)iVar5) * DAT_1823666f8,uVar20,uVar19,0);
  uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar27 = System_Number__ParseSingle(uVar20,0xe7,uVar19,0);
  uVar20 = STR_f1_2701078;
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar7 = (pFVar6->fields).m_PlayerManager, pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar8 = (pFVar7->fields).GetPlayerDataSystem, pPVar8 == (PlayerDataSystem_o *)0x0 ||
      (pPVar12 = (pPVar8->fields).model, pPVar12 == (PlayerDataModel_o *)0x0)))) goto LAB_1808e44fe;
  fVar29 = ((float)(pPVar12->fields).CityCollect / (float)(pPVar9->fields).CiryCollectMax) *
           DAT_1823666f8;
  uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar20 = System_Number__FormatSingle(fVar29,uVar20,uVar19,0);
  uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar28 = System_Number__ParseSingle(uVar20,0xe7,uVar19,0);
  if (iVar4 == 1) {
    pUVar24 = (__this->fields).desc;
    plVar23 = (longlong *)FUN_18010dcc0(string___TypeInfo,10);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
    if ((STR______2700a48 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR______2700a48,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[0] = STR______2700a48;
    if ((pLVar14 == (LanguageTools_o *)0x0) ||
       (pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
       plVar23 == (longlong *)0x0)) goto LAB_1808e44fe;
    if ((pSVar21 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)plVar23[3] == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[4] = (longlong)pSVar21;
    if ((STR____color__d49525__2700628 != 0) &&
       (lVar16 = FUN_18011e180(STR____color__d49525__2700628,*(undefined8 *)(*plVar23 + 0x40)),
       lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[5] = STR____color__d49525__2700628;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 3) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[6] = (longlong)pSVar17;
    if ((STR___color____2700ec8 != 0) &&
       (lVar16 = FUN_18011e180(STR___color____2700ec8,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0
       )) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 4) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[7] = STR___color____2700ec8;
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
    if ((STR_______27175b8 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR_______27175b8,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar15->m_Items[0] = STR_______27175b8;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 5) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[8] = (longlong)pSVar17;
    if ((STR____26f54a0 != 0) &&
       (lVar16 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 6) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[9] = STR____26f54a0;
    local_res10[0] = uVar28;
    uVar19 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar20 = STR__0_N1__270c098;
    local_d8 = (longlong *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    FUN_181694ea0(&local_d8,uVar19);
    local_b8 = (undefined4)local_d8;
    uStack_b4 = local_d8._4_4_;
    uStack_b0 = (undefined4)uStack_d0;
    uStack_ac = uStack_d0._4_4_;
    local_a8 = uStack_c8;
    uStack_a0 = uStack_c0;
    lVar16 = System_String__FormatHelper(0,uVar20,&local_b8,0);
    if ((lVar16 != 0) &&
       (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 7) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[10] = lVar16;
    if ((STR_____color__00FF18___2700e98 != 0) &&
       (lVar16 = FUN_18011e180(STR_____color__00FF18___2700e98,*(undefined8 *)(*plVar23 + 0x40)),
       lVar16 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 8) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[0xb] = STR_____color__00FF18___2700e98;
    local_res10[0] = uVar27;
    uVar19 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar20 = STR__0_N1__270c098;
    local_d8 = (longlong *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    FUN_181694ea0(&local_d8,uVar19);
    local_b8 = (undefined4)local_d8;
    uStack_b4 = local_d8._4_4_;
    uStack_b0 = (undefined4)uStack_d0;
    uStack_ac = uStack_d0._4_4_;
    local_a8 = uStack_c8;
    uStack_a0 = uStack_c0;
    lVar16 = System_String__FormatHelper(0,uVar20,&local_b8,0);
    if ((lVar16 != 0) &&
       (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 9) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[0xc] = lVar16;
    if ((STR____color___27009a0 != 0) &&
       (lVar16 = FUN_18011e180(STR____color___27009a0,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0
       )) {
      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    if (*(uint *)(plVar23 + 3) < 10) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    plVar23[0xd] = STR____color___27009a0;
LAB_1808e43a3:
    uVar20 = System_String__Concat(plVar23,0);
    if (pUVar24 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808e44fe;
    pUVar26 = pUVar24->klass;
LAB_1808e43b9:
    (*(pUVar26->vtable)._75_set_text.methodPtr)
              (pUVar24,uVar20,(pUVar26->vtable)._75_set_text.method);
  }
  else {
    if (iVar4 == 2) {
      pUVar24 = (__this->fields).desc;
      plVar23 = (longlong *)FUN_18010dcc0(string___TypeInfo,0xc);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR____2700da8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____2700da8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____2700da8;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         plVar23 == (longlong *)0x0)) goto LAB_1808e44fe;
      if ((pSVar21 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)plVar23[3] == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[4] = (longlong)pSVar21;
      if ((STR____color__d49525__2700628 != 0) &&
         (lVar16 = FUN_18011e180(STR____color__d49525__2700628,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[5] = STR____color__d49525__2700628;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[6] = (longlong)pSVar17;
      if ((STR___color____2700ec8 != 0) &&
         (lVar16 = FUN_18011e180(STR___color____2700ec8,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 4) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[7] = STR___color____2700ec8;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR____2700f30 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____2700f30,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____2700f30;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 5) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[8] = (longlong)pSVar17;
      if ((STR____26dc568 != 0) &&
         (lVar16 = FUN_18011e180(STR____26dc568,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 6) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[9] = STR____26dc568;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_______27175b8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_______27175b8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_______27175b8;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 7) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[10] = (longlong)pSVar17;
      if ((STR____26f54a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 8) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xb] = STR____26f54a0;
      local_res10[0] = uVar28;
      uVar19 = FUN_18011de60(float_TypeInfo,local_res10);
      uVar20 = STR__0_N1__270c098;
      local_d8 = (longlong *)0x0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      FUN_181694ea0(&local_d8,uVar19);
      local_b8 = (undefined4)local_d8;
      uStack_b4 = local_d8._4_4_;
      uStack_b0 = (undefined4)uStack_d0;
      uStack_ac = uStack_d0._4_4_;
      local_a8 = uStack_c8;
      uStack_a0 = uStack_c0;
      lVar16 = System_String__FormatHelper(0,uVar20,&local_b8,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 9) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xc] = lVar16;
      if ((STR_____color__00FF18___2700e98 != 0) &&
         (lVar16 = FUN_18011e180(STR_____color__00FF18___2700e98,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 10) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xd] = STR_____color__00FF18___2700e98;
      local_res10[0] = uVar27;
      uVar19 = FUN_18011de60(float_TypeInfo,local_res10);
      uVar20 = STR__0_N1__270c098;
      local_d8 = (longlong *)0x0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_c0 = 0;
      FUN_181694ea0(&local_d8,uVar19);
      local_b8 = (undefined4)local_d8;
      uStack_b4 = local_d8._4_4_;
      uStack_b0 = (undefined4)uStack_d0;
      uStack_ac = uStack_d0._4_4_;
      local_a8 = uStack_c8;
      uStack_a0 = uStack_c0;
      lVar16 = System_String__FormatHelper(0,uVar20,&local_b8,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 0xb) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xe] = lVar16;
      if ((STR____color___27009a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____color___27009a0,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 0xc) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xf] = STR____color___27009a0;
      goto LAB_1808e43a3;
    }
    if (iVar4 == 3) {
      pUVar24 = (__this->fields).desc;
      plVar23 = (longlong *)FUN_18010dcc0(string___TypeInfo,10);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR____2700a88 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____2700a88,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____2700a88;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         plVar23 == (longlong *)0x0)) goto LAB_1808e44fe;
      if ((pSVar21 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)plVar23[3] == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[4] = (longlong)pSVar21;
      if ((STR____color__d49525__2700628 != 0) &&
         (lVar16 = FUN_18011e180(STR____color__d49525__2700628,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[5] = STR____color__d49525__2700628;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[6] = (longlong)pSVar17;
      if ((STR___color____2700ec8 != 0) &&
         (lVar16 = FUN_18011e180(STR___color____2700ec8,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 4) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[7] = STR___color____2700ec8;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_______27175b8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_______27175b8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_______27175b8;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 5) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[8] = (longlong)pSVar17;
      if ((STR____26f54a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 6) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[9] = STR____26f54a0;
      local_res10[0] = uVar28;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res10);
      lVar16 = System_String__Format(STR__0_N1__270c098,uVar20,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 7) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[10] = lVar16;
      if ((STR_____color__00FF18___2700e98 != 0) &&
         (lVar16 = FUN_18011e180(STR_____color__00FF18___2700e98,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 8) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xb] = STR_____color__00FF18___2700e98;
      local_res10[0] = uVar27;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res10);
      lVar16 = System_String__Format(STR__0_N1__270c098,uVar20,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 9) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xc] = lVar16;
      if ((STR____color___27009a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____color___27009a0,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 10) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
LAB_1808e314e:
      plVar23[0xd] = STR____color___27009a0;
      goto LAB_1808e43a3;
    }
    if (iVar4 == 4) {
      pUVar24 = (__this->fields).desc;
      plVar23 = (longlong *)FUN_18010dcc0(string___TypeInfo,0xc);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR____2700da8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____2700da8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____2700da8;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         plVar23 == (longlong *)0x0)) goto LAB_1808e44fe;
      if ((pSVar21 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)plVar23[3] == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[4] = (longlong)pSVar21;
      if ((STR____color__d49525__2700628 != 0) &&
         (lVar16 = FUN_18011e180(STR____color__d49525__2700628,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[5] = STR____color__d49525__2700628;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[6] = (longlong)pSVar17;
      if ((STR___color____2700ec8 != 0) &&
         (lVar16 = FUN_18011e180(STR___color____2700ec8,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 4) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[7] = STR___color____2700ec8;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR____2701130 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____2701130,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR____2701130;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 5) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[8] = (longlong)pSVar17;
      if ((STR____26dc568 != 0) &&
         (lVar16 = FUN_18011e180(STR____26dc568,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 6) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[9] = STR____26dc568;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_______27175b8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_______27175b8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_______27175b8;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 7) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[10] = (longlong)pSVar17;
      if ((STR____26f54a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 8) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xb] = STR____26f54a0;
      local_res10[0] = uVar28;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res10);
      lVar16 = System_String__Format(STR__0_N1__270c098,uVar20,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 9) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xc] = lVar16;
      if ((STR_____color__00FF18___2700e98 != 0) &&
         (lVar16 = FUN_18011e180(STR_____color__00FF18___2700e98,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 10) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xd] = STR_____color__00FF18___2700e98;
      local_res10[0] = uVar27;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res10);
      lVar16 = System_String__Format(STR__0_N1__270c098,uVar20,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 0xb) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xe] = lVar16;
      if ((STR____color___27009a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____color___27009a0,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 0xc) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xf] = STR____color___27009a0;
      goto LAB_1808e43a3;
    }
    if (iVar4 == 5) {
      pUVar24 = (__this->fields).desc;
      plVar23 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_____2700808 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_____2700808,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_____2700808;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         plVar23 == (longlong *)0x0)) goto LAB_1808e44fe;
      if ((pSVar21 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)plVar23[3] == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[4] = (longlong)pSVar21;
      if ((STR____color__d49525__2700628 != 0) &&
         (lVar16 = FUN_18011e180(STR____color__d49525__2700628,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[5] = STR____color__d49525__2700628;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[6] = (longlong)pSVar17;
      if ((STR___color____2700ec8 != 0) &&
         (lVar16 = FUN_18011e180(STR___color____2700ec8,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 4) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[7] = STR___color____2700ec8;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_________2700780 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_________2700780,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_________2700780;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 5) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[8] = (longlong)pSVar17;
      uVar20 = System_String__Concat(plVar23,0);
      if (pUVar24 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808e44fe;
      pUVar26 = pUVar24->klass;
      goto LAB_1808e43b9;
    }
    if (iVar4 == 6) {
      pUVar24 = (__this->fields).desc;
      plVar23 = (longlong *)FUN_18010dcc0(string___TypeInfo,10);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_______2700de8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_______2700de8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_______2700de8;
      if ((pLVar14 == (LanguageTools_o *)0x0) ||
         (pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
         plVar23 == (longlong *)0x0)) goto LAB_1808e44fe;
      if ((pSVar21 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar21,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)plVar23[3] == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[4] = (longlong)pSVar21;
      if ((STR____color__d49525__2700628 != 0) &&
         (lVar16 = FUN_18011e180(STR____color__d49525__2700628,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[5] = STR____color__d49525__2700628;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[6] = (longlong)pSVar17;
      if ((STR___color____2700ec8 != 0) &&
         (lVar16 = FUN_18011e180(STR___color____2700ec8,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 4) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[7] = STR___color____2700ec8;
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR_______27175b8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR_______27175b8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR_______27175b8;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 5) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[8] = (longlong)pSVar17;
      if ((STR____26f54a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____26f54a0,*(undefined8 *)(*plVar23 + 0x40)), lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 6) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[9] = STR____26f54a0;
      local_res10[0] = uVar28;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res10);
      lVar16 = System_String__Format(STR__0_N1__270c098,uVar20,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 7) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[10] = lVar16;
      if ((STR_____color__00FF18___2700e98 != 0) &&
         (lVar16 = FUN_18011e180(STR_____color__00FF18___2700e98,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 8) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xb] = STR_____color__00FF18___2700e98;
      local_res10[0] = uVar27;
      uVar20 = FUN_18011de60(float_TypeInfo,local_res10);
      lVar16 = System_String__Format(STR__0_N1__270c098,uVar20,0);
      if ((lVar16 != 0) &&
         (lVar22 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar23 + 0x40)), lVar22 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 9) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      plVar23[0xc] = lVar16;
      if ((STR____color___27009a0 != 0) &&
         (lVar16 = FUN_18011e180(STR____color___27009a0,*(undefined8 *)(*plVar23 + 0x40)),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (*(uint *)(plVar23 + 3) < 10) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      goto LAB_1808e314e;
    }
    if (iVar4 == 7) {
      pUVar24 = (__this->fields).desc;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR________2700a00 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR________2700a00,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR________2700a00;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      uVar20 = System_String__Concat
                         (STR__color__d49525__2700fd0,pSVar17,STR___color____2700ec8,pSVar21,0);
      if (pUVar24 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808e44fe;
      pUVar26 = pUVar24->klass;
      goto LAB_1808e43b9;
    }
    if (iVar4 == 8) {
      pUVar24 = (__this->fields).desc;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 == (System_Object_array *)0x0) goto LAB_1808e44fe;
      if ((STR________27004b8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR________27004b8,(((pSVar15->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar15->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar15->m_Items[0] = STR________27004b8;
      if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_1808e44fe;
      pSVar21 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      uVar20 = System_String__Concat
                         (pSVar21,STR____color__d49525__2700628,pSVar17,STR___color__26dafe0,0);
      if (pUVar24 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808e44fe;
      pUVar26 = pUVar24->klass;
      goto LAB_1808e43b9;
    }
  }
  if (DAT_1826c4d11 == '\0') {
    local_d8 = (longlong *)0x0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ccc + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d11 = '\x01';
  }
  local_94 = 0;
  local_68 = 0;
  local_70 = __this;
  lVar16 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar16 != 0) {
    if (((*(longlong *)(lVar16 + 0x40) != 0) &&
        (plVar23 = *(longlong **)(*(longlong *)(lVar16 + 0x40) + 0x18), plVar23 != (longlong *)0x0))
       || (plVar23 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
          plVar23 != (longlong *)0x0)) {
      (**(code **)(*plVar23 + 400))(plVar23,*(undefined8 *)(*plVar23 + 0x198));
    }
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    local_d8._0_4_ = SUB84(plVar23,0);
    local_d8._4_4_ = (undefined4)((ulonglong)plVar23 >> 0x20);
    local_90 = (undefined4)local_d8;
    uStack_8c = local_d8._4_4_;
    uStack_88 = 0;
    uStack_84 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_98 = 0xffffffff;
    local_d8 = plVar23;
    FUN_180c1ef40(&local_b8,&local_98,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FirstFoodTips_<DelayClose>d__7>__
                 );
    return;
  }
LAB_1808e44fe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FirstFoodTips$$DelayClose @ 1808e4ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFoodTips__DelayClose(FirstFoodTips_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  FirstFoodTips_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d11 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ccc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d11 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808e4f8b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808e4f8b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1ef40(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FirstFoodTips_<DelayClose>d__7>__
               );
  return;
}


// ==== FirstFoodTips$$SetPos @ 1808e4ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFoodTips__SetPos(FirstFoodTips_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d1c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d1c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar7 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    pUVar3 = (pFVar2->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pUVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    if (DAT_1826cdb48 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdb48 = pcVar8;
    }
    uVar9 = (*DAT_1826cdb48)();
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pUVar3 = (pFVar2->fields).PlayerPrefab, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar8;
      }
      lVar10 = (*DAT_1826cbf40)(pUVar3);
      if (lVar10 != 0) {
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cade8 = pcVar8;
        }
        (*DAT_1826cade8)(lVar10,&local_48);
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_28 = local_48;
        local_20 = CONCAT44(local_20._4_4_,local_40);
        uVar9 = UnityEngine_RectTransformUtility__WorldToScreenPoint(uVar9,&local_28,0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0))
        {
          pUVar5 = (pFVar4->fields).UICamera;
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_40 = 0;
          local_48 = uVar9;
          if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
            local_20 = local_20 & 0xffffffff00000000;
            local_48 = 0;
            local_40 = 0;
            local_28 = uVar9;
            if (DAT_1826ce1c0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Camera::ScreenToWorldPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ce1c0 = pcVar8;
            }
            (*DAT_1826ce1c0)(pUVar5,&local_28,2,&local_48);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar1->fields).m_CameraManager,
                pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
               (pUVar6 = (pFVar4->fields).Canvas, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
              local_28 = local_48;
              local_20 = local_20 & 0xffffffff00000000;
              local_38 = 0;
              local_30 = 0;
              if (DAT_1826ca928 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ca928 = pcVar8;
              }
              (*DAT_1826ca928)(pUVar6,&local_28,&local_38);
              lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                 (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__)
              ;
              if (lVar10 != 0) {
                UnityEngine_RectTransform__set_anchoredPosition
                          (lVar10,CONCAT44(local_38._4_4_ + _DAT_182366780,(int)local_38),0);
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


// ==== FirstFoodTips$$<ShowPanel>b__6_0 @ 1808e5440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FirstFoodTips__<ShowPanel>b__6_0
               (FirstFoodTips_o *__this,UnityEngine_Sprite_o *o,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ca5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23cec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca5 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).foodim;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,o,0);
  }
  return;
}


