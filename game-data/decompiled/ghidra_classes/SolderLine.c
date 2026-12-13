// ==== LOLMini.SolderLine$$.ctor @ 180eccf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SolderLine___ctor
               (LOLMini_SolderLine_o *__this,int32_t t,int32_t d,LOLMini_Camp_o *c,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  LOLMini_BattleMap_o *pLVar4;
  undefined8 *puVar5;
  UnityEngine_Vector2_array *pUVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  undefined4 uVar9;
  System_Collections_Generic_List_ActSoldier__o *pSVar10;
  System_Collections_Generic_List_Vector2__o *pSVar11;
  code *pcVar12;
  longlong *plVar13;
  undefined8 uVar14;
  System_Collections_Generic_List_Transform__o *pSVar15;
  longlong *plVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c7923 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d7c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7923 = '\x01';
  }
  pSVar10 = (System_Collections_Generic_List_ActSoldier__o *)
            FUN_18011e230(System_Collections_Generic_List<ActSoldier>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar10,Method_System_Collections_Generic_List<ActSoldier>__ctor__);
  (__this->fields).armies = pSVar10;
  (__this->fields).team = t;
  (__this->fields).pos = d;
  (__this->fields).camp = c;
  pSVar11 = (System_Collections_Generic_List_Vector2__o *)
            FUN_18011e230(System_Collections_Generic_List<Vector2>_TypeInfo);
  FUN_180012850(pSVar11);
  (__this->fields).moveLine = pSVar11;
  lVar17 = 0;
  if (d == 0) {
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    pLVar4 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (pLVar4 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ecd460;
    pSVar15 = (pLVar4->fields).topPath;
LAB_180ecd0ae:
    lVar17 = FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
    System_Collections_Generic_List<EventCallbackFunctorBase>___ctor
              (lVar17,pSVar15,Method_System_Collections_Generic_List<Transform>__ctor__);
  }
  else {
    if (d == 1) {
      if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_BattleMap_TypeInfo);
      }
      pLVar4 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
      if (pLVar4 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ecd460;
      pSVar15 = (pLVar4->fields).midPath;
      goto LAB_180ecd0ae;
    }
    if (d == 2) {
      if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_BattleMap_TypeInfo);
      }
      pLVar4 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
      if (pLVar4 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ecd460;
      pSVar15 = (pLVar4->fields).downPath;
      goto LAB_180ecd0ae;
    }
  }
  lVar19 = Method_System_Collections_Generic_List<Transform>_Reverse__;
  if (t == 1) {
    if (lVar17 == 0) goto LAB_180ecd460;
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<Transform>_Reverse__ + 0x18) +
                0xc0) + 0x68);
    uVar9 = (*(code *)*puVar5)(lVar17,puVar5);
    puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar19 + 0x18) + 0xc0) + 0x130);
    (*(code *)*puVar5)(lVar17,0,uVar9,puVar5);
  }
  else if (lVar17 == 0) goto LAB_180ecd460;
  uVar18 = 0;
  lVar19 = 0x20;
  while( true ) {
    pSVar11 = (__this->fields).moveLine;
    if ((int)*(uint *)(lVar17 + 0x18) <= (int)uVar18) break;
    if (*(uint *)(lVar17 + 0x18) <= uVar18) goto LAB_180ecd441;
    plVar16 = *(longlong **)(lVar19 + *(longlong *)(lVar17 + 0x10));
    if (plVar16 == (longlong *)0x0) goto LAB_180ecd460;
    plVar13 = (longlong *)0x0;
    if ((UnityEngine_RectTransform_c *)*plVar16 == UnityEngine_RectTransform_TypeInfo) {
      plVar13 = plVar16;
    }
    if (plVar13 == (longlong *)0x0) goto LAB_180ecd460;
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cec70 = pcVar12;
    }
    (*DAT_1826cec70)(plVar13,&local_res8);
    if ((pSVar11 == (System_Collections_Generic_List_Vector2__o *)0x0) ||
       (pUVar6 = (pSVar11->fields)._items, pUVar6 == (UnityEngine_Vector2_array *)0x0))
    goto LAB_180ecd460;
    iVar2 = (pSVar11->fields)._size;
    if (iVar2 == (int)pUVar6->max_length) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<Vector2>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar5)(pSVar11,iVar2 + 1,puVar5);
    }
    pUVar6 = (pSVar11->fields)._items;
    uVar3 = (pSVar11->fields)._size;
    (pSVar11->fields)._size = uVar3 + 1;
    if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto LAB_180ecd460;
    if ((uint)pUVar6->max_length <= uVar3) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pUVar6->m_Items[(int)uVar3].fields.x = (float)local_res8;
    pUVar6->m_Items[(int)uVar3].fields.y = local_res8._4_4_;
    piVar1 = &(pSVar11->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar18 = uVar18 + 1;
    lVar19 = lVar19 + 8;
  }
  plVar16 = (longlong *)0x0;
  if (t == 1) {
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    pLVar4 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if ((pLVar4 == (LOLMini_BattleMap_o *)0x0) ||
       (pSVar7 = (pLVar4->fields).blueTowers,
       pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto LAB_180ecd460;
    if ((pSVar7->fields)._size == 0) goto LAB_180ecd441;
    pUVar8 = ((pSVar7->fields)._items)->m_Items[0];
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ecd460;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    plVar13 = (longlong *)(*DAT_1826cbf40)(pUVar8);
    if (plVar13 == (longlong *)0x0) goto LAB_180ecd460;
    if ((UnityEngine_RectTransform_c *)*plVar13 == UnityEngine_RectTransform_TypeInfo) {
      plVar16 = plVar13;
    }
    if (plVar16 == (longlong *)0x0) goto LAB_180ecd460;
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      goto LAB_180ecd401;
    }
  }
  else {
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    pLVar4 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if ((pLVar4 == (LOLMini_BattleMap_o *)0x0) ||
       (pSVar7 = (pLVar4->fields).redTowers,
       pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto LAB_180ecd460;
    if ((pSVar7->fields)._size == 0) {
LAB_180ecd441:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar8 = ((pSVar7->fields)._items)->m_Items[0];
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180ecd460;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    plVar13 = (longlong *)(*DAT_1826cbf40)(pUVar8);
    if (plVar13 == (longlong *)0x0) goto LAB_180ecd460;
    if ((UnityEngine_RectTransform_c *)*plVar13 == UnityEngine_RectTransform_TypeInfo) {
      plVar16 = plVar13;
    }
    if (plVar16 == (longlong *)0x0) goto LAB_180ecd460;
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
LAB_180ecd401:
      DAT_1826cec70 = pcVar12;
    }
  }
  (*DAT_1826cec70)(plVar16,&local_res8);
  if (pSVar11 != (System_Collections_Generic_List_Vector2__o *)0x0) {
    FUN_180012930(pSVar11,local_res8);
    return;
  }
LAB_180ecd460:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.SolderLine$$get_TowerCount @ 180ecd4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_SolderLine__get_TowerCount(LOLMini_SolderLine_o *__this,MethodInfo *method)

{
  LOLMini_ActTower_o *pLVar1;
  int iVar2;
  bool bVar3;
  
  pLVar1 = (__this->fields).outTower;
  if (pLVar1 != (LOLMini_ActTower_o *)0x0) {
    bVar3 = (pLVar1->fields).super.isDead == false;
    pLVar1 = (__this->fields).midTower;
    if (pLVar1 != (LOLMini_ActTower_o *)0x0) {
      method = (MethodInfo *)(ulonglong)(bVar3 + 1);
      if ((pLVar1->fields).super.isDead != false) {
        method = (MethodInfo *)(ulonglong)bVar3;
      }
      pLVar1 = (__this->fields).gaodiTower;
      if (pLVar1 != (LOLMini_ActTower_o *)0x0) {
        iVar2 = (int)method + 1;
        if ((pLVar1->fields).super.isDead != false) {
          iVar2 = (int)method;
        }
        return iVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,method);
}


// ==== LOLMini.SolderLine$$GetLineTower @ 180ecd540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_ActTower_o *
LOLMini_SolderLine__GetLineTower(LOLMini_SolderLine_o *__this,MethodInfo *method)

{
  LOLMini_Camp_o *pLVar1;
  LOLMini_ActTower_o *pLVar2;
  
  pLVar2 = (__this->fields).outTower;
  if (pLVar2 == (LOLMini_ActTower_o *)0x0) {
LAB_180ecd59d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pLVar2->fields).super.isDead != false) {
    pLVar2 = (__this->fields).midTower;
    if (pLVar2 == (LOLMini_ActTower_o *)0x0) goto LAB_180ecd59d;
    if ((pLVar2->fields).super.isDead != false) {
      pLVar2 = (__this->fields).gaodiTower;
      if (pLVar2 == (LOLMini_ActTower_o *)0x0) goto LAB_180ecd59d;
      if ((pLVar2->fields).super.isDead != false) {
        pLVar1 = (__this->fields).camp;
        if ((pLVar1 == (LOLMini_Camp_o *)0x0) ||
           (pLVar2 = (pLVar1->fields).campTower, pLVar2 == (LOLMini_ActTower_o *)0x0))
        goto LAB_180ecd59d;
        if ((pLVar2->fields).super.isDead != false) {
          pLVar2 = (LOLMini_ActTower_o *)0x0;
        }
      }
    }
  }
  return pLVar2;
}


// ==== LOLMini.SolderLine$$SpawnSoldier @ 180ecd5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SolderLine__SpawnSoldier(LOLMini_SolderLine_o *__this,MethodInfo *method)

{
  LOLMini_SmallDota2DGamePanel_o *__this_00;
  intptr_t *piVar1;
  UnityEngine_Events_UnityAction_Sprite__o *action;
  System_String_o *spriteName;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78df = '\x01';
  }
  __this_00 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
  spriteName = STR_moba_dt_t5_26e0f08;
  if ((__this->fields).team == 1) {
    spriteName = STR_moba_dt_t6_26e0b28;
  }
  action = (UnityEngine_Events_UnityAction_Sprite__o *)
           FUN_18011e230(UnityEngine_Events_UnityAction<Sprite>_TypeInfo);
  piVar1 = Method_LOLMini_SolderLine_<SpawnSoldier>b__12_0__;
  (action->fields).super.super.method_ptr = *Method_LOLMini_SolderLine_<SpawnSoldier>b__12_0__;
  (action->fields).super.super.method = (intptr_t)piVar1;
  (action->fields).super.super.m_target = (Il2CppObject *)__this;
  if (__this_00 == (LOLMini_SmallDota2DGamePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_SmallDota2DGamePanel__LoadSprite(__this_00,spriteName,action,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.SolderLine$$<SpawnSoldier>b__12_0 @ 180ecd690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_SolderLine__<SpawnSoldier>b__12_0
               (LOLMini_SolderLine_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  LOLMini_BattleMap_o *pLVar3;
  LOLMini_Camp_o *pLVar4;
  LOLMini_ActTower_o *pLVar5;
  System_Collections_Generic_List_ActSoldier__o *pSVar6;
  longlong *plVar7;
  undefined8 uVar8;
  System_String_o *name;
  code *pcVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  LOLMini_Attr_o *attr;
  LOLMini_Actor_o *__this_00;
  LOLMini_FSMSystem_o *pLVar13;
  LOLMini_FSMState_o *__this_01;
  LOLMini_FSMState_o *__this_02;
  longlong *plVar14;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c7848 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44d74 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7848 = '\x01';
  }
  plVar7 = (longlong *)FUN_18011de60(LOLMini_Team_TypeInfo,&(__this->fields).team);
  if (plVar7 != (longlong *)0x0) {
    uVar8 = (**(code **)(*plVar7 + 0x160))(plVar7,*(undefined8 *)(*plVar7 + 0x168));
    (__this->fields).team = (int32_t)plVar7[2];
    name = (System_String_o *)System_String__Concat(uVar8,STR_Soldier_26e0ea8,0);
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if ((pLVar3 != (LOLMini_BattleMap_o *)0x0) &&
       (pUVar10 = (pLVar3->fields).map, pUVar10 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      pUVar10 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar10);
      pLVar4 = (__this->fields).camp;
      if (((pLVar4 != (LOLMini_Camp_o *)0x0) &&
          (pLVar5 = (pLVar4->fields).campTower, pLVar5 != (LOLMini_ActTower_o *)0x0)) &&
         (pUVar12 = (pLVar5->fields).super.gameObject, pUVar12 != (UnityEngine_GameObject_o *)0x0))
      {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar9 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar9;
        }
        plVar7 = (longlong *)(*DAT_1826cbf40)(pUVar12);
        if (plVar7 != (longlong *)0x0) {
          plVar14 = (longlong *)0x0;
          if ((UnityEngine_RectTransform_c *)*plVar7 == UnityEngine_RectTransform_TypeInfo) {
            plVar14 = plVar7;
          }
          if (plVar14 != (longlong *)0x0) {
            local_res8.x = 0.0;
            local_res8.y = 0.0;
            if (DAT_1826cec70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar9 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cec70 = pcVar9;
            }
            (*DAT_1826cec70)(plVar14,&local_res8);
            pUVar11 = LOLMini_Utils__CreateImage
                                (name,pUVar10,(UnityEngine_Vector2_o)local_res8,(MethodInfo *)0x0);
            if (pUVar11 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar11,s,0);
              (*(pUVar11->klass->vtable)._45_SetNativeSize.methodPtr)
                        (pUVar11,(pUVar11->klass->vtable)._45_SetNativeSize.method);
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar9 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar9;
              }
              (*DAT_1826cdea0)(pUVar11);
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              pUVar12 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar11);
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              attr = LOLMini_DataManager__GetConfig(0x3eb,(MethodInfo *)0x0);
              iVar1 = (__this->fields).team;
              iVar2 = (__this->fields).pos;
              pLVar4 = (__this->fields).camp;
              __this_00 = (LOLMini_Actor_o *)FUN_18011e230(LOLMini_ActSoldier_TypeInfo);
              if (DAT_1826c4fb1 == '\0') {
                local_48 = 0;
                local_40 = 0;
                local_38 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4a4 + DAT_1826bf490),
                              &local_48);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4fb1 = '\x01';
              }
              if ((((LOLMini_Actor_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_Actor_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              LOLMini_Actor___ctor(__this_00,pUVar12,attr,(MethodInfo *)0x0);
              pLVar13 = (LOLMini_FSMSystem_o *)FUN_18011e230(LOLMini_FSMSystem_TypeInfo);
              LOLMini_FSMSystem___ctor(pLVar13,__this_00,(MethodInfo *)0x0);
              (__this_00->fields).fsmSystem = pLVar13;
              __this_01 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateAttackEnemy_TypeInfo);
              LOLMini_FSMState___ctor(__this_01,pLVar13,(MethodInfo *)0x0);
              (__this_01->fields).stateID = 3;
              pLVar13 = (__this_00->fields).fsmSystem;
              __this_02 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateMoveForward_TypeInfo);
              LOLMini_FSMState___ctor(__this_02,pLVar13,(MethodInfo *)0x0);
              (__this_02->fields).stateID = 1;
              pLVar13 = (__this_00->fields).fsmSystem;
              if (pLVar13 != (LOLMini_FSMSystem_o *)0x0) {
                LOLMini_FSMSystem__AddState(pLVar13,__this_01,(MethodInfo *)0x0);
                pLVar13 = (__this_00->fields).fsmSystem;
                if (pLVar13 != (LOLMini_FSMSystem_o *)0x0) {
                  LOLMini_FSMSystem__AddState(pLVar13,__this_02,(MethodInfo *)0x0);
                  LOLMini_FSMState__AddTransition(__this_02,1,3,(MethodInfo *)0x0);
                  LOLMini_FSMState__AddTransition(__this_01,3,1,(MethodInfo *)0x0);
                  (__this_00->fields).team = iVar1;
                  (__this_00->fields).position = iVar2;
                  (__this_00->fields).camp = pLVar4;
                  __this_00[1].klass = (LOLMini_Actor_c *)__this;
                  pSVar6 = (__this->fields).armies;
                  if (pSVar6 != (System_Collections_Generic_List_ActSoldier__o *)0x0) {
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar6,__this_00,
                               Method_System_Collections_Generic_List<ActSoldier>_Add__);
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


