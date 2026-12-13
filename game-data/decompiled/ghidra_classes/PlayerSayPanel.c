// ==== PlayerSayPanel$$HidePanel @ 180693fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel__HidePanel(PlayerSayPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  DG_Tweening_Tween_o *pDVar2;
  
  if (DAT_1826c40ad == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40ad = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).prioity = 0;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_CoroutineManager,
     __this_00 == (FrameWork_CoroutineManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_CoroutineManager__StopCoroutine
            (__this_00,(__this->fields).corountinId,(MethodInfo *)0x0);
  pDVar2 = (__this->fields).tween;
  if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) && ((pDVar2->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar2,0,0);
  }
  return;
}


// ==== PlayerSayPanel$$ShowPanel @ 180694080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel__ShowPanel
               (PlayerSayPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *pFVar4;
  DG_Tweening_Tween_o *pDVar5;
  Il2CppClass *pIVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_Dictionary_string__LanguageConfig__o *pSVar8;
  undefined8 *puVar9;
  longlong lVar10;
  UnityEngine_UI_Text_o *pUVar11;
  intptr_t *piVar12;
  char cVar13;
  int iVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 uVar17;
  LanguageTools_o *pLVar18;
  longlong *plVar19;
  longlong lVar20;
  Il2CppObject *pIVar21;
  System_String_o *pSVar22;
  System_Action_o *pCallback;
  int64_t iVar23;
  Il2CppObject *pIVar24;
  uint uVar25;
  UnityEngine_UI_Text_o *local_res10 [2];
  float local_res20;
  undefined4 uStackX_24;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4063 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4063 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_CoroutineManager, pFVar4 == (FrameWork_CoroutineManager_o *)0x0))
  goto LAB_1806947d3;
  FrameWork_CoroutineManager__StopCoroutine(pFVar4,(__this->fields).corountinId,(MethodInfo *)0x0);
  pDVar5 = (__this->fields).tween;
  if ((pDVar5 != (DG_Tweening_Tween_o *)0x0) && ((pDVar5->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar5,0,0);
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar15;
  }
  lVar16 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Vector3__get_zero(&local_58,0);
  if (lVar16 == 0) goto LAB_1806947d3;
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cae70 = pcVar15;
  }
  (*DAT_1826cae70)(lVar16);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar15 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar15;
  }
  uVar17 = (*DAT_1826cdc30)(__this);
  lVar16 = DG_Tweening_ShortcutExtensions__DOScale(uVar17,DAT_182365f50,DAT_182365d78);
  uVar25 = 1;
  if (lVar16 != 0) {
    if (*(char *)(lVar16 + 0xe8) == '\0') {
      if (lVar16 == 0) goto LAB_180694280;
    }
    else {
      *(undefined4 *)(lVar16 + 0xb4) = 1;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
    if ((*(char *)(lVar16 + 0xe8) != '\0') && (*(char *)(lVar16 + 0x100) == '\0')) {
      *(undefined1 *)(lVar16 + 0x9c) = 1;
    }
  }
LAB_180694280:
  PlayerSayPanel__SetPos(__this,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) goto LAB_1806947d3;
  if ((uint)objs->max_length < 2) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pIVar21 = objs->m_Items[1];
  pIVar24 = (Il2CppObject *)0x0;
  if ((pIVar21 != (Il2CppObject *)0x0) && (pIVar21->klass == (Il2CppClass *)string_TypeInfo)) {
    pIVar24 = pIVar21;
  }
  local_res10[0] = (__this->fields).content;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
  plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,1);
  if (plVar19 == (longlong *)0x0) goto LAB_1806947d3;
  if (pIVar24 != (Il2CppObject *)0x0) {
    lVar16 = *(longlong *)(*plVar19 + 0x40);
    pIVar6 = pIVar24->klass;
    cVar13 = FUN_180110520(lVar16,pIVar6);
    if (cVar13 == '\0') {
      if (((pIVar6->_2).bitflags2 & 8) == 0) goto LAB_18069482e;
      if (((((*(byte *)(lVar16 + 0x110) & 0x20) != 0) || (*(char *)(lVar16 + 0x2a) == '\x13')) ||
          (*(char *)(lVar16 + 0x2a) == '\x1e')) &&
         ((*(longlong *)(lVar16 + 0x70) != 0 &&
          (*(longlong *)(*(longlong *)(lVar16 + 0x70) + 0x28) != 0)))) {
        lVar20 = FUN_180137c50(pIVar24);
        if (lVar20 != 0) goto LAB_18069437c;
      }
      pIVar21 = (Il2CppObject *)0x0;
      if (lVar16 == DAT_1826be1d8) {
        pIVar21 = pIVar24;
      }
      if (pIVar21 == (Il2CppObject *)0x0) {
LAB_18069482e:
        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
    }
  }
LAB_18069437c:
  if ((int)plVar19[3] == 0) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  plVar19[4] = (longlong)pIVar24;
  if (pLVar18 == (LanguageTools_o *)0x0) goto LAB_1806947d3;
  if (DAT_1826c4db7 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e288 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e28c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db7 = '\x01';
  }
  if ((int)plVar19[3] == 0) {
    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar17,0);
  }
  pSVar7 = (System_String_o *)plVar19[4];
  if (pSVar7 == (System_String_o *)0x0) {
LAB_1806945f4:
    pSVar22 = string_TypeInfo->static_fields->Empty;
  }
  else {
    pSVar22 = (System_String_o *)0x0;
    if (pSVar7->klass == string_TypeInfo) {
      pSVar22 = pSVar7;
    }
    if ((pSVar22 == (System_String_o *)0x0) || ((pSVar22->fields).m_stringLength == 0))
    goto LAB_1806945f4;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1806947d3;
    iVar14 = (pFVar3->fields).CurLanguage;
    if ((iVar14 != 1) && (iVar14 == 2)) {
      pSVar8 = (pLVar18->fields).LanguageConfigDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
      goto LAB_1806947d3;
      puVar9 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_ContainsKey__
                    + 0x18) + 0xc0) + 0x88);
      iVar14 = (*(code *)*puVar9)(pSVar8,pSVar22,puVar9);
      if (-1 < iVar14) {
        pSVar8 = (pLVar18->fields).LanguageConfigDic;
        if (pSVar8 == (System_Collections_Generic_Dictionary_string__LanguageConfig__o *)0x0)
        goto LAB_1806947d3;
        lVar16 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                           (pSVar8,pSVar22,
                            Method_System_Collections_Generic_Dictionary<string,_LanguageConfig>_get_Item__
                           );
        if (lVar16 == 0) goto LAB_1806947d3;
        pSVar7 = *(System_String_o **)(lVar16 + 0x18);
        if ((pSVar7 != (System_String_o *)0x0) && ((pSVar7->fields).m_stringLength != 0)) {
          pSVar22 = pSVar7;
        }
      }
    }
    if (0 < (int)plVar19[3] + -1) {
      lVar16 = FUN_18011e230(System_Collections_Generic_List<object>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar16,Method_System_Collections_Generic_List<object>__ctor__);
      while( true ) {
        if ((int)*(uint *)(plVar19 + 3) <= (int)uVar25) break;
        if (*(uint *)(plVar19 + 3) <= uVar25) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        lVar20 = plVar19[(longlong)(int)uVar25 + 4];
        if (lVar16 == 0) goto LAB_1806947d3;
        lVar10 = *(longlong *)(lVar16 + 0x10);
        if (lVar10 == 0) goto LAB_1806947d3;
        if (*(int *)(lVar16 + 0x18) == *(int *)(lVar10 + 0x18)) {
          puVar9 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<object>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar9)(lVar16,*(int *)(lVar16 + 0x18) + 1,puVar9);
        }
        lVar10 = *(longlong *)(lVar16 + 0x10);
        uVar1 = *(uint *)(lVar16 + 0x18);
        *(uint *)(lVar16 + 0x18) = uVar1 + 1;
        if (lVar10 == 0) goto LAB_1806947d3;
        if (*(uint *)(lVar10 + 0x18) <= uVar1) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        *(longlong *)(lVar10 + 0x20 + (longlong)(int)uVar1 * 8) = lVar20;
        *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
        uVar25 = uVar25 + 1;
      }
      if (lVar16 == 0) goto LAB_1806947d3;
      uVar2 = *(undefined4 *)(lVar16 + 0x18);
      lVar20 = *(longlong *)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<object>_ToArray__ + 0x18) +
                  0xc0) + 8);
      if ((*(byte *)(lVar20 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar20);
      }
      uVar17 = FUN_18010dcc0(lVar20,uVar2);
      System_Array__Copy(*(undefined8 *)(lVar16 + 0x10),0,uVar17,0,*(undefined4 *)(lVar16 + 0x18),0)
      ;
      pSVar22 = (System_String_o *)System_String__Format(pSVar22,uVar17,0);
    }
  }
  if (local_res10[0] != (UnityEngine_UI_Text_o *)0x0) {
    (*(local_res10[0]->klass->vtable)._75_set_text.methodPtr)
              (local_res10[0],pSVar22,(local_res10[0]->klass->vtable)._75_set_text.method);
    pUVar11 = (__this->fields).content;
    if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (pUVar11,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
      if (plVar19 != (longlong *)0x0) {
        (**(code **)(*plVar19 + 0x260))(plVar19,*(undefined8 *)(*plVar19 + 0x268));
        lVar16 = UnityEngine_Component__GetComponent<Renderer>
                           (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        pUVar11 = (__this->fields).content;
        if (pUVar11 != (UnityEngine_UI_Text_o *)0x0) {
          lVar20 = UnityEngine_Component__GetComponent<Renderer>
                             (pUVar11,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if (lVar20 != 0) {
            local_res10[0] = (UnityEngine_UI_Text_o *)0x0;
            if (DAT_1826ceea8 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0(
                                             "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                             );
              if (pcVar15 == (code *)0x0) {
                uVar17 = FUN_180116240(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ceea8 = pcVar15;
            }
            (*DAT_1826ceea8)(lVar20,local_res10);
            _local_res20 = CONCAT44(DAT_1823666e4,local_res10[0]._0_4_ + DAT_182366730);
            if (lVar16 != 0) {
              if (DAT_1826cefc0 == (code *)0x0) {
                pcVar15 = (code *)FUN_180117fa0(
                                               "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                               );
                if (pcVar15 == (code *)0x0) {
                  uVar17 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cefc0 = pcVar15;
              }
              (*DAT_1826cefc0)(lVar16,&local_res20);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                pFVar4 = (pFVar3->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar12 = Method_PlayerSayPanel_<ShowPanel>b__7_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_PlayerSayPanel_<ShowPanel>b__7_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar12;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
                  iVar23 = FrameWork_CoroutineManager__CallDelay
                                     (pFVar4,DAT_182366380,pCallback,(MethodInfo *)0x0);
                  (__this->fields).corountinId = iVar23;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806947d3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerSayPanel$$Update @ 1806948a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel__Update(PlayerSayPanel_o *__this,MethodInfo *method)

{
  PlayerSayPanel__SetPos(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerSayPanel$$SetPos @ 1806948b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel__SetPos(PlayerSayPanel_o *__this,MethodInfo *method)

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
  undefined8 local_res18;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4080 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4080 = '\x01';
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
              local_res18 = CONCAT44(local_38._4_4_ + _DAT_182366780,(float)local_38 - DAT_1823666f0
                                    );
              if (lVar10 != 0) {
                UnityEngine_RectTransform__set_anchoredPosition(lVar10,local_res18,0);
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


// ==== PlayerSayPanel$$<ShowPanel>b__7_0 @ 180694d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel__<ShowPanel>b__7_0(PlayerSayPanel_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  code *pcVar3;
  undefined8 uVar4;
  DG_Tweening_Tween_o *pDVar5;
  DG_Tweening_TweenCallback_o *pDVar6;
  DG_Tweening_TweenCallback_o *pDVar7;
  DG_Tweening_TweenCallback_o *pDVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar8 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c403f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x395c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c403f = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  uVar4 = (*DAT_1826cdc30)(__this);
  pDVar5 = (DG_Tweening_Tween_o *)DG_Tweening_ShortcutExtensions__DOScale(uVar4,0,DAT_182365d78,0);
  if ((pDVar5 == (DG_Tweening_Tween_o *)0x0) || ((pDVar5->fields)._active_k__BackingField == false))
  {
    if (pDVar5 != (DG_Tweening_Tween_o *)0x0) goto LAB_180694de7;
  }
  else {
    (pDVar5->fields).easeType = 1;
    (pDVar5->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
LAB_180694de7:
    if (((pDVar5->fields)._active_k__BackingField != false) &&
       ((pDVar5->fields).creationLocked == false)) {
      (pDVar5->fields).autoKill = true;
      (__this->fields).tween = pDVar5;
      goto LAB_180694e13;
    }
  }
  (__this->fields).tween = pDVar5;
  if (pDVar5 == (DG_Tweening_Tween_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
LAB_180694e13:
  pDVar7 = (pDVar5->fields).onComplete;
  if ((((PlayerSayPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PlayerSayPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pDVar6 = PlayerSayPanel_<>c_TypeInfo->static_fields->__9__7_1;
  if (pDVar6 == (DG_Tweening_TweenCallback_o *)0x0) {
    if ((((PlayerSayPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PlayerSayPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar1 = (Il2CppObject *)PlayerSayPanel_<>c_TypeInfo->static_fields->__9;
    pDVar6 = (DG_Tweening_TweenCallback_o *)FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    piVar2 = Method_PlayerSayPanel_<>c_<ShowPanel>b__7_1__;
    (pDVar6->fields).super.super.method_ptr = *Method_PlayerSayPanel_<>c_<ShowPanel>b__7_1__;
    (pDVar6->fields).super.super.method = (intptr_t)piVar2;
    (pDVar6->fields).super.super.m_target = pIVar1;
    PlayerSayPanel_<>c_TypeInfo->static_fields->__9__7_1 = pDVar6;
  }
  pDVar7 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar7,pDVar6,0);
  if (pDVar7 != (DG_Tweening_TweenCallback_o *)0x0) {
    if (pDVar7->klass == DG_Tweening_TweenCallback_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pDVar7);
    }
  }
  (pDVar5->fields).onComplete = pDVar8;
  return;
}


// ==== PlayerSayPanel.<>c$$.cctor @ 180694f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel_<>c___cctor(MethodInfo *method)

{
  PlayerSayPanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4089 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53050 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53054 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4089 = '\x01';
  }
  pPVar1 = (PlayerSayPanel___c_o *)FUN_18011e230(PlayerSayPanel_<>c_TypeInfo);
  PlayerSayPanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PlayerSayPanel.<>c$$<ShowPanel>b__7_1 @ 180694fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerSayPanel_<>c__<ShowPanel>b__7_1(PlayerSayPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4053 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4053 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x1a,(MethodInfo *)0x0);
  return;
}


