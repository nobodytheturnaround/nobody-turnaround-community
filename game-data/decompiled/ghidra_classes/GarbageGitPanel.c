// ==== GarbageGitPanel$$get_totalPrice @ 1803263b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GarbageGitPanel__get_totalPrice(GarbageGitPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._totalPrice;
}


// ==== GarbageGitPanel.<>c$$.cctor @ 1805d6550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel_<>c___cctor(MethodInfo *method)

{
  GarbageGitPanel___c_o *pGVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b3e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ff4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b3e = '\x01';
  }
  pGVar1 = (GarbageGitPanel___c_o *)FUN_18011e230(GarbageGitPanel_<>c_TypeInfo);
  GarbageGitPanel_<>c_TypeInfo->static_fields->__9 = pGVar1;
  return;
}


// ==== GarbageGitPanel.<>c$$<OnInit>b__23_0 @ 1805d65d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel_<>c__<OnInit>b__23_0(GarbageGitPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3b45 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b45 = '\x01';
  }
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


// ==== GarbageGitPanel.<>c$$<OnInit>b__23_1 @ 1805d6690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel_<>c__<OnInit>b__23_1(GarbageGitPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3b50 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50d94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b50 = '\x01';
  }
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


// ==== GarbageGitPanel.<>c$$<ShowPanel>b__30_0 @ 1805d6750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel_<>c__<ShowPanel>b__30_0(GarbageGitPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c3b75 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b75 = '\x01';
  }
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


// ==== GarbageGitPanel.<>c__DisplayClass33_0$$<RefreshGarbageBag>b__0 @ 1805d6810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel_<>c__DisplayClass33_0__<RefreshGarbageBag>b__0
               (GarbageGitPanel___c__DisplayClass33_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  GarbageGitPanel_o *pGVar2;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b6c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b6c = '\x01';
  }
  pGVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pGVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pGVar2 = (__this->fields).__4__this;
  if (pGVar2 != (GarbageGitPanel_o *)0x0) {
    pSVar3 = (pGVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel.<Function>d__31$$MoveNext @ 1805d6910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GarbageGitPanel_<Function>d__31__MoveNext
               (GarbageGitPanel__Function_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  GarbageGitPanel_o *pGVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  GarbageOutputConfig_o *pGVar4;
  Il2CppObject *pIVar5;
  System_Object_array *pParam;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b86 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f7e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f7ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b86 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForEndOfFrame_TypeInfo);
    (__this->fields).__2__current = pIVar5;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pGVar2 != (GarbageGitPanel_o *)0x0) &&
       (pGVar4 = (pGVar2->fields).placegarbageConfig, pParam != (System_Object_array *)0x0)) {
      if ((pGVar4 != (GarbageOutputConfig_o *)0x0) &&
         (lVar6 = FUN_18011e180(pGVar4,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[0] = (Il2CppObject *)pGVar4;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x13a8,pParam,(MethodInfo *)0x0);
        return false;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel.<Function>d__31$$System.Collections.IEnumerator.Reset @ 1805d6a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel_<Function>d__31__System_Collections_IEnumerator_Reset
               (GarbageGitPanel__Function_d__31_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3b90 == '\0') {
    FUN_18011c880(0x9efe);
    DAT_1826c3b90 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_GarbageGitPanel_<Function>d__31_System_Collections_IEnumerator_Reset__)
  ;
}


// ==== GarbageGitPanel$$set_totalPrice @ 1808c4d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__set_totalPrice(GarbageGitPanel_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *__this_00;
  undefined8 uVar4;
  int32_t iVar5;
  longlong *plVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  float fVar14;
  float fVar15;
  float local_res10 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (DAT_1826c4c32 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b90 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c32 = '\x01';
  }
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar14 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  (__this->fields)._totalPrice = fVar14;
  pUVar1 = (__this->fields).totalPriceTxt;
  plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar8 != (System_Object_array *)0x0) {
    if ((STR____270ac40 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR____270ac40,(((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)
       ) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar8->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar8->m_Items[0] = STR____270ac40;
    if ((pLVar7 != (LanguageTools_o *)0x0) &&
       (pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
       plVar6 != (longlong *)0x0)) {
      if ((pSVar10 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)plVar6[3] == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      plVar6[4] = (longlong)pSVar10;
      if ((STR___26dba48 != 0) &&
         (lVar9 = FUN_18011e180(STR___26dba48,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (*(uint *)(plVar6 + 3) < 2) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      plVar6[5] = STR___26dba48;
      local_res10[0] = (__this->fields)._totalPrice;
      lVar9 = FUN_18011de60(float_TypeInfo,local_res10);
      if ((lVar9 != 0) &&
         (lVar11 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar6 + 0x40)), lVar11 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (*(uint *)(plVar6 + 3) < 3) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      plVar6[6] = lVar9;
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((STR___27223b8 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR___27223b8,(((pSVar8->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar8->m_Items[0] = STR___27223b8;
        if (pLVar7 != (LanguageTools_o *)0x0) {
          pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
          if ((pSVar10 != (System_String_o *)0x0) &&
             (lVar9 = FUN_18011e180(pSVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar6 + 3) < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar6[7] = (longlong)pSVar10;
          System_String__Concat(plVar6,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
            fVar14 = (__this->fields)._totalPrice;
            if (0.0 < fVar14) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (__this_00 = (pFVar3->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0))
              goto LAB_1808c548d;
              iVar5 = PlayerConf__get_Morality(__this_00,(MethodInfo *)0x0);
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar15 = (float)iVar5;
              if (fVar15 < 0.0) {
                fVar15 = (float)FUN_1802694f4(fVar15);
              }
              else {
                fVar15 = SQRT(fVar15);
              }
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar14 = Tools__FloatToN2(fVar15 * DAT_182366380 * DAT_182365c88 * fVar14,
                                        (MethodInfo *)0x0);
              pUVar1 = (__this->fields).poppriceTxt;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808c548d;
              if ((STR____2706188 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR____2706188,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar8->m_Items[0] = STR____2706188;
              if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1808c548d;
              pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
              local_res10[0] = fVar14;
              uVar12 = FUN_18011de60(float_TypeInfo,local_res10);
              pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808c548d;
              if ((STR___27223b8 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR___27223b8,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar8->m_Items[0] = STR___27223b8;
              if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1808c548d;
              pSVar13 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
              uVar4 = STR__color__45B024___0__1___color__2702cf0;
              local_88 = 0;
              uStack_80 = 0;
              local_78 = 0;
              uStack_70 = 0;
              FUN_181694f60(&local_88,uVar12,pSVar13);
              local_68 = (undefined4)local_88;
              uStack_64 = local_88._4_4_;
              uStack_60 = (undefined4)uStack_80;
              uStack_5c = uStack_80._4_4_;
              local_58 = local_78;
              uStack_50 = uStack_70;
              uVar12 = System_String__FormatHelper(0,uVar4,&local_68,0);
              uVar12 = System_String__Concat(pSVar10,STR___26dba48,uVar12,0);
              if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808c548d;
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar12,(pUVar1->klass->vtable)._75_set_text.method);
              local_res10[0] =
                   Tools__FloatToN2((__this->fields)._totalPrice - fVar14,(MethodInfo *)0x0);
              (__this->fields).purchasingPrice = local_res10[0];
            }
            else {
              pUVar1 = (__this->fields).poppriceTxt;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808c548d;
              if ((STR____2706188 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR____2706188,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar8->m_Items[0] = STR____2706188;
              if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1808c548d;
              pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
              local_res10[0] = 0.0;
              uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
              pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808c548d;
              if ((STR___27223b8 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR___27223b8,(((pSVar8->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)pSVar8->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pSVar8->m_Items[0] = STR___27223b8;
              if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_1808c548d;
              pSVar13 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
              uVar4 = STR__color__45B024___0__1___color__2702cf0;
              local_88 = 0;
              uStack_80 = 0;
              local_78 = 0;
              uStack_70 = 0;
              FUN_181694f60(&local_88,uVar12,pSVar13);
              local_68 = (undefined4)local_88;
              uStack_64 = local_88._4_4_;
              uStack_60 = (undefined4)uStack_80;
              uStack_5c = uStack_80._4_4_;
              local_58 = local_78;
              uStack_50 = uStack_70;
              uVar12 = System_String__FormatHelper(0,uVar4,&local_68,0);
              uVar12 = System_String__Concat(pSVar10,STR___26dba48,uVar12,0);
              if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808c548d;
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar12,(pUVar1->klass->vtable)._75_set_text.method);
              (__this->fields).purchasingPrice = 0.0;
              local_res10[0] = 0.0;
            }
            pUVar1 = (__this->fields).purchasingriceTxt;
            uVar12 = FUN_18011de60(float_TypeInfo,local_res10);
            uVar12 = System_String__Concat(STR___27360b0,uVar12,0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808c5476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,uVar12,(pUVar1->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
LAB_1808c548d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$get_taojiahuanjiaIndex @ 1808c55d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GarbageGitPanel__get_taojiahuanjiaIndex(GarbageGitPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c42 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c42 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pPVar4->fields).curTaojiaNum;
}


// ==== GarbageGitPanel$$set_taojiahuanjiaIndex @ 1808c5680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__set_taojiahuanjiaIndex
               (GarbageGitPanel_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4bf8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar4->fields).curTaojiaNum = value;
  return;
}


// ==== GarbageGitPanel$$OnInit @ 1808c5730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__OnInit(GarbageGitPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  BagGarbagePanel_ItemGarbageInfo_array *pBVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar9;
  undefined8 *puVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar15;
  UnityEngine_GameObject_o *pUVar16;
  UnityEngine_UI_Image_o *pUVar17;
  UnityEngine_UI_Text_o *pUVar18;
  UnityEngine_Events_UnityAction_o *pUVar19;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 uVar20;
  int iVar21;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar21 = 0;
  if (DAT_1826c4bf7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf7 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar20,0);
    }
    DAT_1826cdc30 = pcVar12;
  }
  lVar13 = (*DAT_1826cdc30)(__this);
  if (lVar13 != 0) {
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_Scroll_View_Viewport_Content_2732a60,0);
    if (lVar13 != 0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826cdc30 = pcVar12;
      }
      lVar13 = (*DAT_1826cdc30)(lVar13);
      if (lVar13 != 0) {
        while( true ) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ca918 = pcVar12;
          }
          iVar11 = (*DAT_1826ca918)(lVar13);
          if (iVar11 <= iVar21) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cac48 = pcVar12;
          }
          lVar14 = (*DAT_1826cac48)(lVar13,iVar21);
          pBVar15 = (BagGarbagePanel_ItemGarbageInfo_o *)
                    FUN_18011e230(BagGarbagePanel_ItemGarbageInfo_TypeInfo);
          if (lVar14 == 0) goto LAB_1808c5df2;
          lVar14 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888);
          if (lVar14 == 0) goto LAB_1808c5df2;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          pUVar16 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar14);
          if ((pBVar15 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
             ((pBVar15->fields).item = pUVar16, pUVar16 == (UnityEngine_GameObject_o *)0x0))
          goto LAB_1808c5df2;
          pUVar17 = (UnityEngine_UI_Image_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar16,Method_UnityEngine_GameObject_GetComponent<Image>__);
          (pBVar15->fields).itemimage = pUVar17;
          pUVar16 = (pBVar15->fields).item;
          if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808c5df2;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cbf40 = pcVar12;
          }
          lVar14 = (*DAT_1826cbf40)(pUVar16);
          if (lVar14 == 0) goto LAB_1808c5df2;
          lVar14 = UnityEngine_Transform__Find(lVar14,STR_Number_Text_26f93c0);
          if (lVar14 == 0) goto LAB_1808c5df2;
          pUVar18 = (UnityEngine_UI_Text_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
          (pBVar15->fields).numTxt = pUVar18;
          pUVar16 = (pBVar15->fields).item;
          if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808c5df2;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cbf40 = pcVar12;
          }
          lVar14 = (*DAT_1826cbf40)(pUVar16);
          if (lVar14 == 0) goto LAB_1808c5df2;
          lVar14 = UnityEngine_Transform__Find(lVar14,STR_Weight_26f8680);
          if (lVar14 == 0) goto LAB_1808c5df2;
          pUVar18 = (UnityEngine_UI_Text_o *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
          (pBVar15->fields).weightTxt = pUVar18;
          pUVar16 = (pBVar15->fields).item;
          if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808c5df2;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar12;
          }
          (*DAT_1826ccce0)(pUVar16,0);
          pSVar3 = (__this->fields).itemBgInfos;
          if ((pSVar3 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
             || (pBVar4 = (pSVar3->fields)._items,
                pBVar4 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0)) goto LAB_1808c5df2;
          iVar11 = (pSVar3->fields)._size;
          if (iVar11 == (int)pBVar4->max_length) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_Add__
                            + 0x18) + 0xc0) + 0x60))(pSVar3,iVar11 + 1);
          }
          pBVar4 = (pSVar3->fields)._items;
          uVar2 = (pSVar3->fields)._size;
          (pSVar3->fields)._size = uVar2 + 1;
          if (pBVar4 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0) goto LAB_1808c5df2;
          if ((uint)pBVar4->max_length <= uVar2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pBVar4->m_Items[(int)uVar2] = pBVar15;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar21 = iVar21 + 1;
        }
        pUVar5 = (__this->fields).quitBtn;
        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar6 = (pUVar5->fields).m_OnClick,
           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar5 = (__this->fields).quitBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar6 = (pUVar5->fields).m_OnClick;
            if ((((GarbageGitPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((GarbageGitPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar19 = GarbageGitPanel_<>c_TypeInfo->static_fields->__9__23_0;
            if (pUVar19 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((GarbageGitPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((GarbageGitPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar7 = (Il2CppObject *)GarbageGitPanel_<>c_TypeInfo->static_fields->__9;
              pUVar19 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar9 = Method_GarbageGitPanel_<>c_<OnInit>b__23_0__;
              (pUVar19->fields).super.super.method_ptr =
                   *Method_GarbageGitPanel_<>c_<OnInit>b__23_0__;
              (pUVar19->fields).super.super.method = (intptr_t)piVar9;
              (pUVar19->fields).super.super.m_target = pIVar7;
              GarbageGitPanel_<>c_TypeInfo->static_fields->__9__23_0 = pUVar19;
            }
            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar19,0);
              pUVar5 = (__this->fields).closeBtn;
              if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar6 = (pUVar5->fields).m_OnClick,
                 pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                pUVar5 = (__this->fields).closeBtn;
                if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar6 = (pUVar5->fields).m_OnClick;
                  if ((((GarbageGitPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((GarbageGitPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pUVar19 = GarbageGitPanel_<>c_TypeInfo->static_fields->__9__23_1;
                  if (pUVar19 == (UnityEngine_Events_UnityAction_o *)0x0) {
                    if ((((GarbageGitPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((GarbageGitPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar7 = (Il2CppObject *)GarbageGitPanel_<>c_TypeInfo->static_fields->__9;
                    pUVar19 = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar9 = Method_GarbageGitPanel_<>c_<OnInit>b__23_1__;
                    (pUVar19->fields).super.super.method_ptr =
                         *Method_GarbageGitPanel_<>c_<OnInit>b__23_1__;
                    (pUVar19->fields).super.super.method = (intptr_t)piVar9;
                    (pUVar19->fields).super.super.m_target = pIVar7;
                    GarbageGitPanel_<>c_TypeInfo->static_fields->__9__23_1 = pUVar19;
                  }
                  if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar19,0);
                    pUVar5 = (__this->fields).purchasingBtn;
                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar6 = (pUVar5->fields).m_OnClick,
                       pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                      pUVar5 = (__this->fields).purchasingBtn;
                      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar6 = (pUVar5->fields).m_OnClick;
                        lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar10 = Method_GarbageGitPanel_<OnInit>b__23_2__;
                        *(undefined8 *)(lVar13 + 0x10) = *Method_GarbageGitPanel_<OnInit>b__23_2__;
                        *(undefined8 **)(lVar13 + 0x28) = puVar10;
                        *(GarbageGitPanel_o **)(lVar13 + 0x20) = __this;
                        if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar13,0);
                          pUVar5 = (__this->fields).taojiahuanjiaBtn;
                          if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar6 = (pUVar5->fields).m_OnClick,
                             pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                            pUVar5 = (__this->fields).taojiahuanjiaBtn;
                            if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar6 = (pUVar5->fields).m_OnClick;
                              lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar10 = Method_GarbageGitPanel_<OnInit>b__23_3__;
                              *(undefined8 *)(lVar13 + 0x10) =
                                   *Method_GarbageGitPanel_<OnInit>b__23_3__;
                              *(undefined8 **)(lVar13 + 0x28) = puVar10;
                              *(GarbageGitPanel_o **)(lVar13 + 0x20) = __this;
                              if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar13,0);
                                pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                                  __this_00 = (pFVar8->fields).m_MessageManager;
                                  pCallback = (FrameWork_MessageCallback_o *)
                                              FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
                                  piVar9 = Method_GarbageGitPanel_NoticeGarbageGirUpdatePrice__;
                                  (pCallback->fields).super.super.method_ptr =
                                       *Method_GarbageGitPanel_NoticeGarbageGirUpdatePrice__;
                                  (pCallback->fields).super.super.method = (intptr_t)piVar9;
                                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                                  if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                                    FrameWork_MessageManager__AddHandler
                                              (__this_00,0x13a7,pCallback,(MethodInfo *)0x0);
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
LAB_1808c5df2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$OnDispose @ 1808c5eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__OnDispose(GarbageGitPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c4d = '\x01';
  }
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_GarbageGitPanel_NoticeGarbageGirUpdatePrice__;
    (pCallback->fields).super.super.method_ptr =
         *Method_GarbageGitPanel_NoticeGarbageGirUpdatePrice__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x13a7,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$NoticeGarbageGirUpdatePrice @ 1808c5fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__NoticeGarbageGirUpdatePrice
               (GarbageGitPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined4 uVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *pSVar6;
  undefined8 *puVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  DetectorsInst_o *pDVar14;
  longlong lVar15;
  undefined8 uVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  undefined4 local_res10;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c4c52 == '\0') {
    local_c0 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
    uStack_b8 = 0;
    local_b0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b2c + DAT_1826bf490),&local_c0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c52 = '\x01';
  }
  if (objs != (System_Object_array *)0x0) {
    uVar13 = (uint)objs->max_length;
    if (uVar13 == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pIVar5 = objs->m_Items[0];
    if (pIVar5 != (Il2CppObject *)0x0) {
      if ((pIVar5->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar5,int_TypeInfo);
      }
      uVar4 = *(undefined4 *)&pIVar5[1].klass;
      if (uVar13 < 2) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pIVar5 = objs->m_Items[1];
      if (pIVar5 != (Il2CppObject *)0x0) {
        if ((pIVar5->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar5);
        }
        fVar1 = *(float *)&pIVar5[1].klass;
        pSVar6 = (__this->fields).GarbageDic;
        if (pSVar6 != (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_MemoryFloat>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar12 = (*(code *)*puVar7)(pSVar6,uVar4,puVar7);
          pSVar6 = (__this->fields).GarbageDic;
          local_c0 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
          uStack_b8 = 0;
          if (iVar12 < 0) {
            local_b0 = 0;
            uVar13 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
            uVar17 = (uint)fVar1 ^ uVar13;
            local_res10._0_1_ = (undefined1)uVar17;
            local_res10._0_2_ = CONCAT11((char)(uVar17 >> 0x10),(undefined1)local_res10);
            local_res10._3_1_ = (undefined1)(uVar17 >> 0x18);
            local_res10._0_3_ = CONCAT12((char)(uVar17 >> 8),(undefined2)local_res10);
            local_c0 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)
                       CONCAT44(local_res10,uVar13);
            uStack_b8 = uStack_b8 & 0xffffffff00000000;
            pDVar14 = DetectorsInst__get_Inst((MethodInfo *)0x0);
            if (pDVar14 == (DetectorsInst_o *)0x0) goto LAB_1808c640d;
            bVar3 = (pDVar14->fields).isCheckMemoryModify;
            if (bVar3 == false) {
              fVar19 = 0.0;
            }
            else {
              fVar19 = fVar1;
            }
            local_b0._0_5_ = CONCAT14(bVar3,fVar19);
            uStack_b8._0_5_ = CONCAT14(1,(undefined4)uStack_b8);
            if (pSVar6 == (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0)
            goto LAB_1808c640d;
            lVar15 = *(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_MemoryFloat>_Add__ + 0x18
                        ) + 0xc0);
            uVar16 = 2;
          }
          else {
            local_b0 = 0;
            uVar13 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
            uVar17 = (uint)fVar1 ^ uVar13;
            local_res10._0_1_ = (undefined1)uVar17;
            local_res10._0_2_ = CONCAT11((char)(uVar17 >> 0x10),(undefined1)local_res10);
            local_res10._3_1_ = (undefined1)(uVar17 >> 0x18);
            local_res10._0_3_ = CONCAT12((char)(uVar17 >> 8),(undefined2)local_res10);
            local_c0 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)
                       CONCAT44(local_res10,uVar13);
            uStack_b8 = uStack_b8 & 0xffffffff00000000;
            pDVar14 = DetectorsInst__get_Inst((MethodInfo *)0x0);
            if (pDVar14 == (DetectorsInst_o *)0x0) goto LAB_1808c640d;
            bVar3 = (pDVar14->fields).isCheckMemoryModify;
            if (bVar3 == false) {
              fVar19 = 0.0;
            }
            else {
              fVar19 = fVar1;
            }
            local_b0._0_5_ = CONCAT14(bVar3,fVar19);
            uStack_b8._0_5_ = CONCAT14(1,(undefined4)uStack_b8);
            if (pSVar6 == (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0)
            goto LAB_1808c640d;
            lVar15 = *(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_MemoryFloat>_set_Item__ +
                        0x18) + 0xc0);
            uVar16 = 1;
          }
          fVar19 = 0.0;
          local_88 = local_c0;
          uStack_80 = (undefined4)uStack_b8;
          uStack_7c = uStack_b8._4_4_;
          local_78 = local_b0;
          (*(code *)**(undefined8 **)(lVar15 + 0x90))
                    (pSVar6,uVar4,&local_88,uVar16,*(undefined8 **)(lVar15 + 0x90));
          if (fVar1 <= 0.0) {
            pSVar6 = (__this->fields).GarbageDic;
            if (pSVar6 == (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0)
            goto LAB_1808c640d;
            System_Collections_Generic_Dictionary<int,_MemoryFloat>__Remove(pSVar6,uVar4);
          }
          fVar1 = DAT_182365edc;
          pSVar6 = (__this->fields).GarbageDic;
          if (pSVar6 != (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0) {
            local_78 = 0;
            uStack_70 = 0;
            uStack_80 = (pSVar6->fields).version;
            uStack_7c = 0;
            uStack_5c = 2;
            local_68 = 0;
            uStack_60 = 0;
            uStack_b8 = (ulonglong)uStack_80;
            local_b0 = 0;
            uStack_a8 = 0;
            local_a0 = 0;
            uStack_9c = 0;
            uStack_98 = 0;
            uStack_94 = 2;
            local_c0 = pSVar6;
            local_88 = pSVar6;
            while( true ) {
              cVar11 = FUN_181262fc0(&local_c0);
              if (cVar11 == '\0') {
                GarbageGitPanel__set_totalPrice(__this,fVar19,(MethodInfo *)0x0);
                GarbageGitPanel__EstimatedWeight(__this,(MethodInfo *)0x0);
                return;
              }
              pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar8 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar9 = (pFVar8->fields).m_DataManager;
              if (pFVar9 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar10 = (pFVar9->fields).itemgarbageDic;
              if (pSVar10 == (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0)
              break;
              lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar10,local_b0 & 0xffffffff);
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              fVar2 = *(float *)(lVar15 + 0x30);
              local_88 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)
                         CONCAT44((undefined4)uStack_a8,local_b0._4_4_);
              uStack_80 = uStack_a8._4_4_;
              uStack_7c = local_a0;
              local_78 = CONCAT44(uStack_98,uStack_9c);
              fVar18 = (float)FUN_18085f9b0(&local_88);
              fVar19 = fVar19 + fVar18 * fVar2 * fVar1;
            }
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
      }
    }
  }
LAB_1808c640d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$TiHuo @ 1808c6470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__TiHuo(GarbageGitPanel_o *__this,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  FrameWork_MessageManager_o *pFVar5;
  UnityEngine_UI_Text_o *pUVar6;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *pSVar7;
  FrameWork_DataManager_o *pFVar8;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar9;
  PlayerDataSystem_o *pPVar10;
  PlayerDataModel_o *pPVar11;
  System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *pSVar12;
  GarbageOutputConfig_o *pGVar13;
  FrameWork_knapsackManager_o *__this_00;
  FrameWork_UIManager_o *pFVar14;
  ulonglong uVar15;
  bool bVar16;
  float fVar17;
  int iVar18;
  char cVar19;
  System_Object_array *pSVar20;
  Il2CppObject *pIVar21;
  longlong lVar22;
  undefined8 uVar23;
  ItemGarbageConfig_o *item;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  uint local_res18 [4];
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_178;
  ulonglong uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_148;
  ulonglong uStack_140;
  int local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_108;
  ulonglong uStack_100;
  undefined8 local_f8;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_c8;
  ulonglong uStack_c0;
  undefined8 local_b8;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_a8;
  ulonglong uStack_a0;
  undefined8 local_98;
  
  if (DAT_1826c4c40 == '\0') {
    local_198 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
    uStack_190 = 0;
    local_188 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c40 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    fVar25 = (__this->fields).purchasingPrice;
    pfVar1 = &(pPVar4->fields)._money;
    if (*pfVar1 <= fVar25 && fVar25 != *pfVar1) {
      pFVar14 = (pFVar2->fields).m_UIManager;
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR________2706ae8,(((pars->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pars->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pars->m_Items[0] = STR________2706ae8;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar24 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           pSVar20 != (System_Object_array *)0x0)) {
          if ((pSVar24 != (System_String_o *)0x0) &&
             (lVar22 = FUN_18011e180(pSVar24,(((pSVar20->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar20->m_Items[0] = (Il2CppObject *)pSVar24;
          if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar14,0xc,false,pSVar20,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    else {
      pFVar5 = (pFVar2->fields).m_MessageManager;
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 0;
      pIVar21 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
      if (pSVar20 != (System_Object_array *)0x0) {
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar20->m_Items[0] = pIVar21;
        uVar29 = (uint)(__this->fields).purchasingPrice ^ DAT_182367740;
        uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar21 = (Il2CppObject *)System_Number__FormatSingle(uVar29,0,uVar23);
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((uint)pSVar20->max_length < 2) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar20->m_Items[1] = pIVar21;
        if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DispatchMessageNoDelay(pFVar5,0xbb9,pSVar20,(MethodInfo *)0x0);
          pUVar6 = (__this->fields).myMoneyTxt;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
            fVar25 = (pPVar4->fields)._money;
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar25 = Tools__FloatToN2(fVar25,(MethodInfo *)0x0);
            uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar23 = System_Number__FormatSingle(fVar25,0,uVar23,0);
            if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar23);
              fVar17 = DAT_182366888;
              fVar25 = DAT_1823666f8;
              bVar16 = false;
              local_res18[0] = local_res18[0] & 0xffffff00;
              pSVar7 = (__this->fields).GarbageDic;
              if (pSVar7 != (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0) {
                local_168 = 0;
                uStack_160 = 0;
                uStack_170 = (ulonglong)(uint)(pSVar7->fields).version;
                uStack_14c = 2;
                local_158 = 0;
                uStack_150 = 0;
                uStack_140 = uStack_170;
                local_138 = 0;
                uStack_134 = 0;
                uStack_130 = 0;
                uStack_12c = 0;
                local_128 = 0;
                uStack_124 = 0;
                uStack_120 = 0;
                uStack_11c = 2;
                local_178 = pSVar7;
                local_148 = pSVar7;
                while (cVar19 = FUN_181262fc0(&local_148,
                                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_MemoryFloat>_MoveNext__
                                             ), iVar18 = local_138, cVar19 != '\0') {
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar8 = (pFVar2->fields).m_DataManager;
                  if (pFVar8 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar9 = (pFVar8->fields).itemgarbageDic;
                  if (pSVar9 == (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)
                                0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  item = (ItemGarbageConfig_o *)
                         System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar9,local_138,
                                    Method_System_Collections_Generic_Dictionary<int,_ItemGarbageConfig>_get_Item__
                                   );
                  if (item == (ItemGarbageConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  fVar27 = (item->fields).itemWight;
                  pSVar7 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)
                           CONCAT44(uStack_130,uStack_134);
                  uVar15 = CONCAT44(local_128,uStack_12c);
                  uVar23 = CONCAT44(uStack_120,uStack_124);
                  local_198 = pSVar7;
                  uStack_190 = uVar15;
                  local_188 = uVar23;
                  fVar26 = (float)FUN_18085f9b0(&local_198);
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  fVar27 = Tools__FloatToN2((float)(int)(fVar26 * fVar25 * fVar27 * fVar25) / fVar17
                                            ,(MethodInfo *)0x0);
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pFVar3 = (pFVar2->fields).m_PlayerManager;
                  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pPVar10 = (pFVar3->fields).GetPlayerDataSystem;
                  if (pPVar10 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pPVar11 = (pPVar10->fields).model;
                  if (pPVar11 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  pSVar12 = (pPVar11->fields).GarbagePlaceInfoDic;
                  pGVar13 = (__this->fields).placegarbageConfig;
                  if (pGVar13 == (GarbageOutputConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if (pSVar12 ==
                      (System_Collections_Generic_Dictionary_int__GarbagePlaceInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  lVar22 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar12,(pGVar13->fields).id);
                  if (iVar18 == 0x3e9) {
                    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    fVar26 = *(float *)(lVar22 + 0x10);
                    local_a8 = pSVar7;
                    uStack_a0 = uVar15;
                    local_98 = uVar23;
                    fVar28 = (float)FUN_18085f9b0(&local_a8);
                    *(float *)(lVar22 + 0x10) = fVar26 - fVar28;
                  }
                  else if (iVar18 == 0x3ea) {
                    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    fVar26 = *(float *)(lVar22 + 0x14);
                    local_c8 = pSVar7;
                    uStack_c0 = uVar15;
                    local_b8 = uVar23;
                    fVar28 = (float)FUN_18085f9b0(&local_c8);
                    *(float *)(lVar22 + 0x14) = fVar26 - fVar28;
                  }
                  else if (iVar18 == 0x3eb) {
                    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    fVar26 = *(float *)(lVar22 + 0x18);
                    local_e8 = pSVar7;
                    uStack_e0 = uVar15;
                    local_d8 = uVar23;
                    fVar28 = (float)FUN_18085f9b0(&local_e8);
                    *(float *)(lVar22 + 0x18) = fVar26 - fVar28;
                  }
                  else if (iVar18 == 0x3ec) {
                    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    fVar26 = *(float *)(lVar22 + 0x1c);
                    local_108 = pSVar7;
                    uStack_100 = uVar15;
                    local_f8 = uVar23;
                    fVar28 = (float)FUN_18085f9b0(&local_108);
                    *(float *)(lVar22 + 0x1c) = fVar26 - fVar28;
                  }
                  else if (iVar18 == 0x3ed) {
                    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    *(undefined4 *)(lVar22 + 0x20) = 0;
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  __this_00 = (pFVar2->fields).m_KnapsackManager;
                  local_178 = pSVar7;
                  uStack_170 = uVar15;
                  local_168 = uVar23;
                  fVar26 = (float)FUN_18085f9b0(&local_178);
                  if (__this_00 == (FrameWork_knapsackManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  FrameWork_knapsackManager__AddGarbage
                            (__this_00,item,fVar26,fVar27,(MethodInfo *)0x0);
                  bVar16 = true;
                  local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
                }
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  pFVar14 = (pFVar2->fields).m_UIManager;
                  pSVar20 = (System_Object_array *)
                            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                      (Method_System_Array_Empty<object>__);
                  if (pFVar14 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(pFVar14,7,false,pSVar20,(MethodInfo *)0x0);
                    if (!bVar16) {
                      return;
                    }
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      pFVar5 = (pFVar2->fields).m_MessageManager;
                      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      local_res18[0] = 0x14;
                      pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                      if (pSVar20 != (System_Object_array *)0x0) {
                        if ((pIVar21 != (Il2CppObject *)0x0) &&
                           (lVar22 = FUN_18011e180(pIVar21,(((pSVar20->obj).klass)->_1).
                                                           element_class), lVar22 == 0)) {
                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        if ((int)pSVar20->max_length == 0) {
                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar23,0);
                        }
                        pSVar20->m_Items[0] = pIVar21;
                        if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                          FrameWork_MessageManager__DelayDispatchMessage
                                    (pFVar5,0xbbd,pSVar20,(MethodInfo *)0x0);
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


// ==== GarbageGitPanel$$HidePanel @ 1808c6da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__HidePanel(GarbageGitPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar2;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar7;
  uint uVar8;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar8 = 0;
  if (DAT_1826c4bf5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b24 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf5 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar3 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class), lVar4 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pParam->m_Items[0] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pSVar7 = (__this->fields).itemBgInfos;
        if (pSVar7 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
          lVar4 = 0x20;
          while ((int)uVar8 < (pSVar7->fields)._size) {
            if (pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_1808c6f96;
            if ((uint)(pSVar7->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar2 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar4 + -0x20);
            if ((lVar2 == 0) || (lVar2 = *(longlong *)(lVar2 + 0x10), lVar2 == 0))
            goto LAB_1808c6f96;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar2,0);
            uVar8 = uVar8 + 1;
            lVar4 = lVar4 + 8;
            pSVar7 = (__this->fields).itemBgInfos;
            if (pSVar7 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
            goto LAB_1808c6f96;
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__UnloadPanel(__this_01,0x86,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1808c6f96:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$OnWillShowPanel @ 1808c6fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__OnWillShowPanel(GarbageGitPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  UnityEngine_UI_Button_o *pUVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  UnityEngine_UI_Image_o *pUVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar14;
  undefined8 uVar15;
  float fVar16;
  int32_t local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c4c2b == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b44 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c2b = '\x01';
  }
  GarbageGitPanel__RefreshGarbageBag(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).myMoneyTxt;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    fVar16 = (pPVar4->fields)._money;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar16 = Tools__FloatToN2(fVar16,(MethodInfo *)0x0);
    uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar10 = System_Number__FormatSingle(fVar16,0,uVar10,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar10);
      pUVar5 = (__this->fields).taojiahuanjiaBtn;
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdc30 = pcVar11;
        }
        lVar12 = (*DAT_1826cdc30)(pUVar5);
        if ((lVar12 != 0) &&
           (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788), lVar12 != 0)) {
          plVar13 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______2703350 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR______2703350,(((pars->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pars->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pars->m_Items[0] = STR______2703350;
            if (__this_00 != (LanguageTools_o *)0x0) {
              pSVar14 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
              local_res8[0] = GarbageGitPanel__get_taojiahuanjiaIndex(__this,(MethodInfo *)0x0);
              uVar10 = FUN_18011de60(int_TypeInfo,local_res8);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_PlayerManager,
                   pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pPVar6 = (pFVar3->fields).GetPlayerDataSystem,
                  pPVar6 != (PlayerDataSystem_o *)0x0)) &&
                 (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
                local_res8[0] = (pPVar7->fields).maxTaojiaNum;
                uVar15 = FUN_18011de60(int_TypeInfo,local_res8);
                uVar9 = STR___0___1___27032c0;
                local_68 = 0;
                uStack_60 = 0;
                local_58 = 0;
                uStack_50 = 0;
                FUN_181694f60(&local_68,uVar10,uVar15);
                local_48 = (undefined4)local_68;
                uStack_44 = local_68._4_4_;
                uStack_40 = (undefined4)uStack_60;
                uStack_3c = uStack_60._4_4_;
                local_38 = (undefined4)local_58;
                uStack_34 = local_58._4_4_;
                uStack_30 = (undefined4)uStack_50;
                uStack_2c = uStack_50._4_4_;
                uVar10 = System_String__FormatHelper(0,uVar9,&local_48,0);
                uVar10 = System_String__Concat(pSVar14,uVar10,0);
                if (plVar13 != (longlong *)0x0) {
                  (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar10);
                  (__this->fields).isoverweight = false;
                  GarbageGitPanel__set_totalPrice(__this,0.0,(MethodInfo *)0x0);
                  pUVar8 = (__this->fields).estimateSlider;
                  if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                    UnityEngine_UI_Image__set_fillAmount(pUVar8,0,0);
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


// ==== GarbageGitPanel$$ShowPanel @ 1808c7390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__ShowPanel
               (GarbageGitPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o *pSVar6;
  FrameWork_UIManager_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  undefined8 uVar7;
  intptr_t *piVar8;
  undefined4 uVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  LanguageTools_o *pLVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  UnityEngine_Color_o *pUVar17;
  GarbageOutputConfig_o *pGVar18;
  TransitionPanel_o *pTVar19;
  longlong *plVar20;
  System_Action_o *pCallback;
  Il2CppObject *pIVar21;
  float fVar22;
  float fVar23;
  float local_res10 [2];
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c4c33 == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c33 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = (float)CONCAT31(local_res10[0]._1_3_,1);
    pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
    if (pSVar10 != (System_Object_array *)0x0) {
      if ((pIVar11 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar10->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar10->m_Items[0] = pIVar11;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pSVar10,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).LoadTxt;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar10 != (System_Object_array *)0x0) {
          if ((STR____26f8960 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR____26f8960,(((pSVar10->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar10->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar10->m_Items[0] = STR____26f8960;
          if (pLVar13 != (LanguageTools_o *)0x0) {
            pSVar14 = LanguageTools__GetLanguage(pLVar13,pSVar10,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar1->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar22 = (pFVar3->fields)._curwight;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_res10[0] = Tools__FloatToN2(fVar22,(MethodInfo *)0x0);
              uVar15 = FUN_18011de60(float_TypeInfo,local_res10);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar3 = (pFVar1->fields).m_KnapsackManager,
                 pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
                fVar22 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
                local_res10[0] = Tools__FloatToN2(fVar22,(MethodInfo *)0x0);
                uVar16 = FUN_18011de60(float_TypeInfo,local_res10);
                uVar7 = STR___0_kg__1_kg_26f8de0;
                local_78.r = 0.0;
                local_78.g = 0.0;
                local_78.b = 0.0;
                local_78.a = 0.0;
                local_68 = 0;
                uStack_60 = 0;
                FUN_181694f60(&local_78,uVar15,uVar16);
                local_58 = local_78.r;
                fStack_54 = local_78.g;
                fStack_50 = local_78.b;
                fStack_4c = local_78.a;
                local_48 = (undefined4)local_68;
                uStack_44 = local_68._4_4_;
                uStack_40 = (undefined4)uStack_60;
                uStack_3c = uStack_60._4_4_;
                uVar15 = System_String__FormatHelper(0,uVar7,&local_58,0);
                uVar15 = System_String__Concat(pSVar14,uVar15,0);
                if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                            (pUVar2,uVar15,(pUVar2->klass->vtable)._75_set_text.method);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar3 = (pFVar1->fields).m_KnapsackManager,
                     pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
                    fVar22 = (pFVar3->fields)._curwight;
                    fVar23 = FrameWork_knapsackManager__get_CurMaxLoadBeading
                                       (pFVar3,(MethodInfo *)0x0);
                    fVar22 = fVar22 / fVar23;
                    pUVar4 = (__this->fields).LoadImage;
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar22,0);
                      pUVar4 = (__this->fields).LoadImage;
                      pUVar17 = UnityEngine_Color__HSVToRGB
                                          ((UnityEngine_Color_o *)&local_78,
                                           (DAT_18236670c - fVar22 * DAT_18236670c) / DAT_1823667a8,
                                           DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                        local_78.r = (pUVar17->fields).r;
                        local_78.g = (pUVar17->fields).g;
                        local_78.b = (pUVar17->fields).b;
                        local_78.a = (pUVar17->fields).a;
                        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar4,&local_78,(pUVar4->klass->vtable)._23_set_color.method);
                        if (objs != (System_Object_array *)0x0) {
                          if ((int)objs->max_length == 0) {
                            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar15,0);
                          }
                          pIVar11 = objs->m_Items[0];
                          pIVar21 = (Il2CppObject *)0x0;
                          if ((pIVar11 != (Il2CppObject *)0x0) &&
                             (pIVar11->klass == (Il2CppClass *)string_TypeInfo)) {
                            pIVar21 = pIVar11;
                          }
                          uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          uVar9 = System_Number__ParseInt32(pIVar21,7,uVar15);
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar5 = (pFVar1->fields).m_DataManager,
                              pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
                             (pSVar6 = (pFVar5->fields).GarbageOutputDic,
                             pSVar6 != (System_Collections_Generic_Dictionary_int__GarbageOutputConfig__o
                                        *)0x0)) {
                            pGVar18 = (GarbageOutputConfig_o *)
                                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                (pSVar6,uVar9);
                            (__this->fields).placegarbageConfig = pGVar18;
                            pUVar2 = (__this->fields).PlaceName;
                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pGVar18 = (__this->fields).placegarbageConfig;
                            if ((pGVar18 != (GarbageOutputConfig_o *)0x0) &&
                               (pSVar14 = (pGVar18->fields).placeName,
                               pSVar10 != (System_Object_array *)0x0)) {
                              if ((pSVar14 != (System_String_o *)0x0) &&
                                 (lVar12 = FUN_18011e180(pSVar14,(((pSVar10->obj).klass)->_1).
                                                                 element_class), lVar12 == 0)) {
                                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar15,0);
                              }
                              if ((int)pSVar10->max_length == 0) {
                                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar15,0);
                              }
                              pSVar10->m_Items[0] = (Il2CppObject *)pSVar14;
                              if ((pLVar13 != (LanguageTools_o *)0x0) &&
                                 (pSVar14 = LanguageTools__GetLanguage
                                                      (pLVar13,pSVar10,(MethodInfo *)0x0),
                                 pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                                (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar2,pSVar14,
                                           (pUVar2->klass->vtable)._75_set_text.method);
                                if ((__this->fields).placegarbageConfig !=
                                    (GarbageOutputConfig_o *)0x0) {
                                  if (DAT_1826c4bf0 == '\0') {
                                    local_78.r = 0.0;
                                    local_78.g = 0.0;
                                    local_78.b = 0.0;
                                    local_78.a = 0.0;
                                    local_68 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x25b18 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x25b1c + DAT_1826bf490),&local_78);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c4bf0 = '\x01';
                                  }
                                  lVar12 = FUN_18011e230(GarbageGitPanel_<Function>d__31_TypeInfo);
                                  *(undefined4 *)(lVar12 + 0x10) = 0;
                                  *(GarbageGitPanel_o **)(lVar12 + 0x20) = __this;
                                  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar12,0);
                                  return;
                                }
                                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                   (__this_01 = (pFVar1->fields).m_UIManager,
                                   __this_01 != (FrameWork_UIManager_o *)0x0)) {
                                  pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                                      (__this_01,8,
                                                                                                              
                                                  Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                                  plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,1);
                                  if (plVar20 != (longlong *)0x0) {
                                    if ((STR____id_____2702d70 != 0) &&
                                       (lVar12 = FUN_18011e180(STR____id_____2702d70,
                                                               *(undefined8 *)(*plVar20 + 0x40)),
                                       lVar12 == 0)) {
                                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar15,0);
                                    }
                                    if ((int)plVar20[3] == 0) {
                                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar15,0);
                                    }
                                    plVar20[4] = STR____id_____2702d70;
                                    if (pTVar19 != (TransitionPanel_o *)0x0) {
                                      (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)
                                                (pTVar19,plVar20,
                                                 (pTVar19->klass->vtable)._10_ShowPanel.method);
                                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                        __this_02 = (pFVar1->fields).m_CoroutineManager;
                                        if ((((GarbageGitPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0
                                            ) && ((GarbageGitPanel_<>c_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                          FUN_180125050();
                                        }
                                        pCallback = GarbageGitPanel_<>c_TypeInfo->static_fields->
                                                    __9__30_0;
                                        if (pCallback == (System_Action_o *)0x0) {
                                          if ((((GarbageGitPanel_<>c_TypeInfo->_2).bitflags2 & 2) !=
                                               0) && ((GarbageGitPanel_<>c_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pIVar11 = (Il2CppObject *)
                                                    GarbageGitPanel_<>c_TypeInfo->static_fields->__9
                                          ;
                                          pCallback = (System_Action_o *)
                                                      FUN_18011e230(System_Action_TypeInfo);
                                          piVar8 = Method_GarbageGitPanel_<>c_<ShowPanel>b__30_0__;
                                          (pCallback->fields).super.super.method_ptr =
                                               *Method_GarbageGitPanel_<>c_<ShowPanel>b__30_0__;
                                          (pCallback->fields).super.super.method = (intptr_t)piVar8;
                                          (pCallback->fields).super.super.m_target = pIVar11;
                                          GarbageGitPanel_<>c_TypeInfo->static_fields->__9__30_0 =
                                               pCallback;
                                        }
                                        if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                                          FrameWork_CoroutineManager__CallDelay
                                                    (__this_02,DAT_182365d78,pCallback,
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$Function @ 1808c7b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
GarbageGitPanel__Function(GarbageGitPanel_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4bf0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4bf0 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(GarbageGitPanel_<Function>d__31_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== GarbageGitPanel$$EstimatedWeight @ 1808c7bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__EstimatedWeight(GarbageGitPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *pSVar6;
  FrameWork_knapsackManager_o *pFVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  char cVar10;
  longlong lVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  GarbageGitPanel_o *local_res8 [2];
  float local_res18;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_c8;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  GarbageGitPanel_o *local_98;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  local_res8[0] = __this;
  local_98 = __this;
  if (DAT_1826c4c49 == '\0') {
    local_e8 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c49 = '\x01';
  }
  local_res18 = 0.0;
  pSVar3 = (__this->fields).GarbageDic;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0) {
    local_b8 = 0;
    uStack_b0 = 0;
    uStack_c0 = (pSVar3->fields).version;
    uStack_bc = 0;
    uStack_9c = 2;
    local_a8 = 0;
    uStack_a0 = 0;
    uStack_88 = (ulonglong)uStack_c0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 2;
    local_c8 = pSVar3;
    local_90 = pSVar3;
    while( true ) {
      fVar22 = local_res18;
      cVar10 = FUN_181262fc0(&local_90);
      if (cVar10 == '\0') break;
      local_e8 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)
                 CONCAT44((undefined4)uStack_78,local_80._4_4_);
      uStack_e0 = CONCAT44(local_70,uStack_78._4_4_);
      local_d8 = CONCAT44(uStack_68,uStack_6c);
      fVar20 = (float)FUN_18085f9b0(&local_e8);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_DataManager;
      if (pFVar5 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pFVar5->fields).itemgarbageDic;
      if (pSVar6 == (System_Collections_Generic_Dictionary_int__ItemGarbageConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar6,local_80 & 0xffffffff);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res18 = fVar22 + fVar20 * *(float *)(lVar11 + 0x20);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar7 = (pFVar4->fields).m_KnapsackManager, pFVar7 != (FrameWork_knapsackManager_o *)0x0))
    {
      fVar22 = (pFVar7->fields)._curwight + fVar22;
      fVar20 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar7,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).LoadTxt;
      if (DAT_182365f50 < fVar22 / fVar20) {
        (__this->fields).isoverweight = true;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1808c8258;
        if ((STR____26f8960 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____26f8960,(((pSVar13->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar13->m_Items[0] = STR____26f8960;
        if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808c8258;
        pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar21 = Tools__FloatToN2(fVar22,(MethodInfo *)0x0);
        local_res8[0] = (GarbageGitPanel_o *)CONCAT44(local_res8[0]._4_4_,fVar21);
        uVar19 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar15 = STR__color_red__0_kg__color__2703268;
        local_e8 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
        uStack_e0 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        FUN_181694ea0(&local_e8,uVar19);
        local_c8 = local_e8;
        uStack_c0 = (uint)uStack_e0;
        uStack_bc = uStack_e0._4_4_;
        local_b8 = local_d8;
        uStack_b0 = uStack_d0;
        uVar15 = System_String__FormatHelper(0,uVar15,&local_c8,0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar7 = (pFVar4->fields).m_KnapsackManager,
           pFVar7 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_1808c8258;
        fVar21 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar7,(MethodInfo *)0x0);
        fVar21 = Tools__FloatToN2(fVar21,(MethodInfo *)0x0);
        local_res8[0] = (GarbageGitPanel_o *)CONCAT44(local_res8[0]._4_4_,fVar21);
        uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar19 = STR___0_kg_2703780;
        local_e8 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
        uStack_e0 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        FUN_181694ea0(&local_e8,uVar16);
        local_c8 = local_e8;
        uStack_c0 = (uint)uStack_e0;
        uStack_bc = uStack_e0._4_4_;
        local_b8 = local_d8;
        uStack_b0 = uStack_d0;
        uVar19 = System_String__FormatHelper(0,uVar19,&local_c8,0);
        uVar15 = System_String__Concat(pSVar14,uVar15,uVar19,0);
        if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808c8258;
        (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                  (pUVar8,uVar15,(pUVar8->klass->vtable)._75_set_text.method);
      }
      else {
        (__this->fields).isoverweight = false;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) goto LAB_1808c8258;
        if ((STR____26f8960 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR____26f8960,(((pSVar13->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar13->m_Items[0] = STR____26f8960;
        if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1808c8258;
        pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar21 = Tools__FloatToN2(fVar22,(MethodInfo *)0x0);
        local_res8[0] = (GarbageGitPanel_o *)CONCAT44(local_res8[0]._4_4_,fVar21);
        uVar15 = FUN_18011de60(float_TypeInfo,local_res8);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar7 = (pFVar4->fields).m_KnapsackManager,
           pFVar7 == (FrameWork_knapsackManager_o *)0x0)) goto LAB_1808c8258;
        fVar21 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar7,(MethodInfo *)0x0);
        fVar21 = Tools__FloatToN2(fVar21,(MethodInfo *)0x0);
        local_res8[0] = (GarbageGitPanel_o *)CONCAT44(local_res8[0]._4_4_,fVar21);
        uVar16 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar19 = STR___0_kg__1_kg_26f8de0;
        local_e8 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
        uStack_e0 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        FUN_181694f60(&local_e8,uVar15,uVar16);
        local_c8 = local_e8;
        uStack_c0 = (uint)uStack_e0;
        uStack_bc = uStack_e0._4_4_;
        local_b8 = local_d8;
        uStack_b0 = uStack_d0;
        pSVar17 = (System_String_o *)System_String__FormatHelper(0,uVar19,&local_c8,0);
        if (DAT_1826c7a10 == '\0') {
          local_e8 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0;
          uStack_e0 = 0;
          local_d8 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                        &local_e8);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if ((pSVar14 == (System_String_o *)0x0) ||
           (iVar1 = (pSVar14->fields).m_stringLength, iVar1 == 0)) {
          if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)) {
            pSVar17 = string_TypeInfo->static_fields->Empty;
          }
        }
        else if ((pSVar17 == (System_String_o *)0x0) ||
                (iVar2 = (pSVar17->fields).m_stringLength, iVar2 == 0)) {
          pSVar17 = pSVar14;
        }
        else {
          pSVar18 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
          System_String__FillStringChecked(pSVar18,0,pSVar14,0);
          System_String__FillStringChecked(pSVar18,iVar1,pSVar17,0);
          pSVar17 = pSVar18;
        }
        if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808c8258;
        (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                  (pUVar8,pSVar17,(pUVar8->klass->vtable)._75_set_text.method);
      }
      pUVar9 = (__this->fields).estimateSlider;
      if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar9,fVar22 / fVar20,0);
        return;
      }
    }
  }
LAB_1808c8258:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$RefreshGarbageBag @ 1808c82c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__RefreshGarbageBag(GarbageGitPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_knapsackManager_o *pFVar2;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar3;
  longlong lVar4;
  ResTools_o *__this_00;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar5;
  longlong lVar6;
  longlong *plVar7;
  intptr_t *piVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  System_String_o *name;
  System_Action_Sprite__o *action;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  float local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar11 = 0;
  if (DAT_1826c4c66 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b4c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c66 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_KnapsackManager, pFVar2 == (FrameWork_knapsackManager_o *)0x0))
     || (pSVar3 = (pFVar2->fields).holdItemGarbageList,
        pSVar3 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)) {
LAB_1808c8600:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar3->fields)._size) {
    lVar12 = 0x20;
    for (; (int)uVar11 < (pSVar3->fields)._size; uVar11 = uVar11 + 1) {
      pIVar9 = (Il2CppObject *)FUN_18011e230(GarbageGitPanel_<>c__DisplayClass33_0_TypeInfo);
      if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1808c8600;
      pIVar9[1].monitor = __this;
      *(uint *)&pIVar9[1].klass = uVar11;
      if ((uint)(pSVar3->fields)._size <= uVar11) {
LAB_1808c8606:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar12 + -0x20);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (__this_00 = (pFVar1->fields).m_ResTools, lVar4 == 0)) ||
         (*(longlong *)(lVar4 + 0x18) == 0)) goto LAB_1808c8600;
      local_res18[0] = *(float *)(*(longlong *)(lVar4 + 0x18) + 0x10);
      uVar10 = FUN_18011de60(int_TypeInfo,local_res18);
      name = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar10,0);
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar8 = Method_GarbageGitPanel_<>c__DisplayClass33_0_<RefreshGarbageBag>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_GarbageGitPanel_<>c__DisplayClass33_0_<RefreshGarbageBag>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar8;
      (action->fields).super.super.m_target = pIVar9;
      if (__this_00 == (ResTools_o *)0x0) goto LAB_1808c8600;
      ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).itemBgInfos;
      if (pSVar5 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_1808c8600;
      if ((uint)(pSVar5->fields)._size <= uVar11) goto LAB_1808c8606;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar6 == 0) goto LAB_1808c8600;
      plVar7 = *(longlong **)(lVar6 + 0x20);
      fVar13 = *(float *)(lVar4 + 0x14);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar13 = Tools__FloatToN2(fVar13,(MethodInfo *)0x0);
      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar10 = System_Number__FormatSingle(fVar13,0,uVar10,0);
      if (plVar7 == (longlong *)0x0) goto LAB_1808c8600;
      (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar10,*(undefined8 *)(*plVar7 + 0x5e8));
      pSVar5 = (__this->fields).itemBgInfos;
      if (pSVar5 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_1808c8600;
      if ((uint)(pSVar5->fields)._size <= uVar11) goto LAB_1808c8606;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar6 == 0) goto LAB_1808c8600;
      plVar7 = *(longlong **)(lVar6 + 0x28);
      local_res18[0] = Tools__FloatToN2(*(float *)(lVar4 + 0x10),(MethodInfo *)0x0);
      uVar10 = FUN_18011de60(float_TypeInfo,local_res18);
      uVar10 = System_String__Concat(uVar10,STR_kg_26f8bc0,0);
      if (plVar7 == (longlong *)0x0) goto LAB_1808c8600;
      (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar10);
      pSVar5 = (__this->fields).itemBgInfos;
      if (pSVar5 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_1808c8600;
      if ((uint)(pSVar5->fields)._size <= uVar11) goto LAB_1808c8606;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar12 + -0x20);
      if (lVar6 == 0) goto LAB_1808c8600;
      *(longlong *)(lVar6 + 0x38) = lVar4;
      pSVar5 = (__this->fields).itemBgInfos;
      if (pSVar5 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_1808c8600;
      if ((uint)(pSVar5->fields)._size <= uVar11) goto LAB_1808c8606;
      lVar4 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar12 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) goto LAB_1808c8600;
      UnityEngine_GameObject__SetActive(lVar4,1);
      lVar12 = lVar12 + 8;
    }
  }
  return;
}


// ==== GarbageGitPanel$$.ctor @ 1808c8610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel___ctor(GarbageGitPanel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar2;
  System_Collections_Generic_Dictionary_int__MemoryFloat__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4c47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c47 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>__ctor__)
  ;
  (__this->fields).itemBgInfos = pSVar2;
  pSVar3 = (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_MemoryFloat>_TypeInfo);
  if (pSVar3 == (System_Collections_Generic_Dictionary_int__MemoryFloat__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<int,_MemoryFloat>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar3,0,0,puVar1);
  (__this->fields).GarbageDic = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GarbageGitPanel$$<OnInit>b__23_2 @ 1808c8700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__<OnInit>b__23_2(GarbageGitPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c4c38 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b60 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c38 = '\x01';
  }
  if ((__this->fields).isoverweight == false) {
    GarbageGitPanel__TiHuo(__this,(MethodInfo *)0x0);
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR______2703898 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR______2703898,(((pars->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = STR______2703898;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar3 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar2 = FUN_18011e180(pSVar3,(((objs->obj).klass)->_1).element_class), lVar2 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)objs->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar3;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$<OnInit>b__23_3 @ 1808c8900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__<OnInit>b__23_3(GarbageGitPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  UnityEngine_UI_Button_o *pUVar5;
  FrameWork_MessageManager_o *__this_00;
  undefined8 *puVar6;
  int32_t iVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  Il2CppObject *pIVar15;
  System_Object_array *pSVar16;
  TransitionPanel_o *pTVar17;
  longlong lVar18;
  FrameWork_UIManager_o *pFVar19;
  int32_t local_res8 [2];
  
  if (DAT_1826c4c0d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b68 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c0d = '\x01';
  }
  if ((__this->fields).isoverweight == false) {
    if ((__this->fields)._totalPrice <= 0.0) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar19 = (pFVar1->fields).m_UIManager, pFVar19 != (FrameWork_UIManager_o *)0x0)) {
        pTVar17 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar19,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR__________2703258 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR__________2703258,(((pSVar11->obj).klass)->_1).element_class)
             , lVar8 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar11->m_Items[0] = STR__________2703258;
          if ((pLVar10 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             plVar9 != (longlong *)0x0)) {
            if ((pSVar12 != (System_String_o *)0x0) &&
               (lVar8 = FUN_18011e180(pSVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar8 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)plVar9[3] == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            plVar9[4] = (longlong)pSVar12;
            local_res8[0] = 2;
            lVar8 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar8 != 0) &&
               (lVar18 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar9 + 0x40)), lVar18 == 0)) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if (*(uint *)(plVar9 + 3) < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            plVar9[5] = lVar8;
            if (pTVar17 != (TransitionPanel_o *)0x0) {
              (*(pTVar17->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar17,plVar9,(pTVar17->klass->vtable)._10_ShowPanel.method);
              return;
            }
          }
        }
      }
      goto LAB_1808c90d1;
    }
    iVar7 = GarbageGitPanel__get_taojiahuanjiaIndex(__this,(MethodInfo *)0x0);
    if (0 < iVar7) {
      if ((__this->fields).taojiahuanjiaBtn == (UnityEngine_UI_Button_o *)0x0) goto LAB_1808c90d1;
      UnityEngine_UI_Selectable__set_interactable();
      iVar7 = GarbageGitPanel__get_taojiahuanjiaIndex(__this,(MethodInfo *)0x0);
      if (DAT_1826c4bf8 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b88 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b8c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4bf8 = '\x01';
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
         || (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))
      goto LAB_1808c90d1;
      (pPVar4->fields).curTaojiaNum = iVar7 + -1;
      pUVar5 = (__this->fields).taojiahuanjiaBtn;
      if (((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
          (lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
          lVar8 == 0)) || (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 == 0))
      goto LAB_1808c90d1;
      plVar9 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar11 == (System_Object_array *)0x0) goto LAB_1808c90d1;
      if ((STR______2703350 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2703350,(((pSVar11->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar11->m_Items[0] = STR______2703350;
      if (pLVar10 == (LanguageTools_o *)0x0) goto LAB_1808c90d1;
      pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
      local_res8[0] = GarbageGitPanel__get_taojiahuanjiaIndex(__this,(MethodInfo *)0x0);
      uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
         || (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))
      goto LAB_1808c90d1;
      local_res8[0] = (pPVar4->fields).maxTaojiaNum;
      uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar13 = System_String__Format(STR___0___1___27032c0,uVar13,uVar14,0);
      uVar13 = System_String__Concat(pSVar12,uVar13,0);
      if (plVar9 == (longlong *)0x0) goto LAB_1808c90d1;
      (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar13,*(undefined8 *)(*plVar9 + 0x5e8));
      pIVar15 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_GarbageGitPanel_<OnInit>b__23_4__;
      pIVar15[1].klass = (Il2CppClass *)*Method_GarbageGitPanel_<OnInit>b__23_4__;
      pIVar15[2].monitor = puVar6;
      pIVar15[2].klass = (Il2CppClass *)__this;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808c90d1;
      __this_00 = (pFVar1->fields).m_MessageManager;
      pSVar11 = (System_Object_array *)
                Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                          (Method_System_Array_Empty<object>__);
      if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1808c90d1;
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x13a9,pSVar11,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808c90d1;
      pFVar19 = (pFVar1->fields).m_UIManager;
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar11 == (System_Object_array *)0x0) goto LAB_1808c90d1;
      lVar8 = FUN_18011e180(pIVar15,(((pSVar11->obj).klass)->_1).element_class);
      if (lVar8 == 0) {
        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar11->m_Items[0] = pIVar15;
      if (pFVar19 == (FrameWork_UIManager_o *)0x0) goto LAB_1808c90d1;
      iVar7 = 0x85;
      goto LAB_1808c8cfe;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808c90d1;
    pFVar19 = (pFVar1->fields).m_UIManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_1808c90d1;
    if ((STR________27032f8 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR________27032f8,(((pSVar16->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar16->m_Items[0] = STR________27032f8;
    if ((pLVar10 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar16,(MethodInfo *)0x0),
       pSVar11 == (System_Object_array *)0x0)) goto LAB_1808c90d1;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar12,(((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1808c90d1;
    pFVar19 = (pFVar1->fields).m_UIManager;
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_1808c90d1;
    if ((STR______2703898 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR______2703898,(((pSVar16->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar16->m_Items[0] = STR______2703898;
    if ((pLVar10 == (LanguageTools_o *)0x0) ||
       (pSVar12 = LanguageTools__GetLanguage(pLVar10,pSVar16,(MethodInfo *)0x0),
       pSVar11 == (System_Object_array *)0x0)) goto LAB_1808c90d1;
    if ((pSVar12 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar12,(((pSVar11->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
  }
  pSVar11->m_Items[0] = (Il2CppObject *)pSVar12;
  if (pFVar19 != (FrameWork_UIManager_o *)0x0) {
    iVar7 = 0xc;
LAB_1808c8cfe:
    FrameWork_UIManager__ShowPanel(pFVar19,iVar7,true,pSVar11,(MethodInfo *)0x0);
    return;
  }
LAB_1808c90d1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GarbageGitPanel$$<OnInit>b__23_4 @ 1808c91e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GarbageGitPanel__<OnInit>b__23_4(GarbageGitPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *pFVar4;
  UnityEngine_UI_Text_o *pUVar5;
  int iVar6;
  code *pcVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  float local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4c22 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25b74 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c22 = '\x01';
  }
  pUVar2 = (__this->fields).taojiahuanjiaBtn;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar2,1,0);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cef00 = pcVar7;
    }
    iVar6 = (*DAT_1826cef00)(0,100);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar6 < 0x51) {
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_UIManager, pFVar4 != (FrameWork_UIManager_o *)0x0)) {
        pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar4,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar11 != (System_Object_array *)0x0) {
          if ((STR____27036c0 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR____27036c0,(((pSVar11->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar11->m_Items[0] = STR____27036c0;
          if ((pLVar10 != (LanguageTools_o *)0x0) &&
             (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
             plVar9 != (longlong *)0x0)) {
            if ((pSVar13 != (System_String_o *)0x0) &&
               (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)plVar9[3] == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            plVar9[4] = (longlong)pSVar13;
            local_res8[0] = 1.4013e-45;
            lVar12 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar12 != 0) &&
               (lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar14 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if (*(uint *)(plVar9 + 3) < 2) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            plVar9[5] = lVar12;
            if (pTVar8 != (TransitionPanel_o *)0x0) {
              (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
              fVar1 = (__this->fields).purchasingPrice;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_res8[0] = Tools__FloatToN2(fVar1 * DAT_182365edc,(MethodInfo *)0x0);
              (__this->fields).purchasingPrice = local_res8[0];
              pUVar5 = (__this->fields).purchasingriceTxt;
              uVar15 = FUN_18011de60(float_TypeInfo,local_res8);
              uVar15 = System_String__Concat
                                 (STR__color_green___2702c40,uVar15,STR___color__26dafe0,0);
              if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                          (pUVar5,uVar15,(pUVar5->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
    }
    else if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_UIManager, pFVar4 != (FrameWork_UIManager_o *)0x0)) {
      pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar4,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar11 != (System_Object_array *)0x0) {
        if ((STR____27038e8 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(STR____27038e8,(((pSVar11->obj).klass)->_1).element_class),
           lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar11->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[0] = STR____27038e8;
        if ((pLVar10 != (LanguageTools_o *)0x0) &&
           (pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0),
           plVar9 != (longlong *)0x0)) {
          if ((pSVar13 != (System_String_o *)0x0) &&
             (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)plVar9[3] == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[4] = (longlong)pSVar13;
          local_res8[0] = 2.8026e-45;
          lVar12 = FUN_18011de60(int_TypeInfo,local_res8);
          if ((lVar12 != 0) &&
             (lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar9 + 0x40)), lVar14 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if (*(uint *)(plVar9 + 3) < 2) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          plVar9[5] = lVar12;
          if (pTVar8 != (TransitionPanel_o *)0x0) {
            (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


