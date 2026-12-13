// ==== Achievements$$.ctor @ 18054b180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements___ctor(Achievements_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Achievement__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3839 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x488 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3839 = '\x01';
  }
  (__this->fields).maxShown = 0x7fffffff;
  pSVar1 = (System_Collections_Generic_List_Achievement__o *)
           FUN_18011e230(System_Collections_Generic_List<Achievement>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<Achievement>__ctor__);
  (__this->fields).achievements = pSVar1;
  return;
}


// ==== Achievements$$Increasement @ 18054b220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__Increasement
               (Achievements_o *__this,System_String_o *id,int32_t step,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_TimerCallback_o *__this_00;
  System_Collections_Generic_List_Achievement__o *pSVar3;
  Superpow_Achievement_array *pSVar4;
  int iVar5;
  Superpow_Achievement_o *ach;
  undefined8 uVar6;
  int32_t iVar7;
  uint local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c380c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x448 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44c + DAT_1826bf490),
                  &local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c380c = '\x01';
  }
  local_res10[0] = 0;
  ach = Achievements__GetAchievement(__this,id,(int32_t *)local_res10,(MethodInfo *)0x0);
  if (ach != (Superpow_Achievement_o *)0x0) {
    iVar5 = (ach->fields).currentStep;
    iVar2 = (ach->fields).totalStep;
    iVar7 = iVar2;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
      iVar7 = (ach->fields).totalStep;
    }
    iVar5 = iVar5 + step;
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    else if (iVar2 < iVar5) {
      iVar5 = iVar2;
    }
    (ach->fields).currentStep = iVar5;
    if (iVar5 == iVar7) {
      (ach->fields).isUnlocked = true;
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onAchievementComplete;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
    }
    pSVar3 = (__this->fields).achievements;
    if (pSVar3 != (System_Collections_Generic_List_Achievement__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= local_res10[0]) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar4 = (pSVar3->fields)._items;
      if (pSVar4 != (Superpow_Achievement_array *)0x0) {
        if ((uint)pSVar4->max_length <= local_res10[0]) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pSVar4->m_Items[(int)local_res10[0]] = ach;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        Achievements__SaveAchievement(__this,ach,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$GetAchievement @ 18054b390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Superpow_Achievement_o *
Achievements__GetAchievement(Achievements_o *__this,System_String_o *id,MethodInfo *method)

{
  System_Collections_Generic_List_Achievement__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  Superpow_Achievement_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x438 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e3 = '\x01';
  }
  lVar3 = FUN_18011e230(Achievements_<>c__DisplayClass7_0_TypeInfo);
  if (lVar3 != 0) {
    *(System_String_o **)(lVar3 + 0x10) = id;
    pSVar1 = (__this->fields).achievements;
    lVar4 = FUN_18011e230(System_Predicate<Achievement>_TypeInfo);
    puVar2 = Method_Achievements_<>c__DisplayClass7_0_<GetAchievement>b__0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_Achievements_<>c__DisplayClass7_0_<GetAchievement>b__0__
    ;
    *(undefined8 **)(lVar4 + 0x28) = puVar2;
    *(longlong *)(lVar4 + 0x20) = lVar3;
    if (pSVar1 != (System_Collections_Generic_List_Achievement__o *)0x0) {
      pSVar5 = (Superpow_Achievement_o *)
               System_Collections_Generic_List<ulong>__Find
                         (pSVar1,lVar4,Method_System_Collections_Generic_List<Achievement>_Find__);
      return pSVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$GetAchievement @ 18054b470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Superpow_Achievement_o *
Achievements__GetAchievement
          (Achievements_o *__this,System_String_o *id,int32_t *index,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_Achievement__o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  uint16_t *puVar5;
  int iVar6;
  uint uVar7;
  uint16_t *puVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c37fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x430 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37fd = '\x01';
  }
  *index = -1;
  pSVar2 = (__this->fields).achievements;
  if (pSVar2 != (System_Collections_Generic_List_Achievement__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar10 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        return (Superpow_Achievement_o *)0x0;
      }
      if (uVar1 <= uVar7) goto LAB_18054b5f8;
      lVar9 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar9 == 0) goto LAB_18054b600;
      pSVar3 = *(System_String_o **)(lVar9 + 0x10);
      if (pSVar3 == id) break;
      if (((pSVar3 == (System_String_o *)0x0) || (id == (System_String_o *)0x0)) ||
         (iVar6 = (pSVar3->fields).m_stringLength, iVar6 != (id->fields).m_stringLength)) {
        uVar7 = uVar7 + 1;
        lVar10 = lVar10 + 8;
      }
      else {
        puVar5 = &(pSVar3->fields).m_firstChar;
        puVar8 = &(id->fields).m_firstChar;
        for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
          if (((*(longlong *)puVar5 != *(longlong *)puVar8) ||
              (*(longlong *)(puVar5 + 4) != *(longlong *)(puVar8 + 4))) ||
             (*(longlong *)(puVar5 + 8) != *(longlong *)(puVar8 + 8))) {
            bVar4 = false;
            goto LAB_18054b5a0;
          }
          puVar5 = puVar5 + 0xc;
          puVar8 = puVar8 + 0xc;
        }
        if (0 < iVar6) {
          lVar9 = (longlong)puVar8 - (longlong)puVar5;
          do {
            if (*(int *)puVar5 != *(int *)(lVar9 + (longlong)puVar5)) break;
            puVar5 = puVar5 + 2;
            iVar6 = iVar6 + -2;
          } while (0 < iVar6);
        }
        bVar4 = iVar6 < 1;
LAB_18054b5a0:
        if (bVar4) break;
        uVar7 = uVar7 + 1;
        lVar10 = lVar10 + 8;
      }
    }
    *index = uVar7;
    pSVar2 = (__this->fields).achievements;
    if (pSVar2 != (System_Collections_Generic_List_Achievement__o *)0x0) {
      if (uVar7 < (uint)(pSVar2->fields)._size) {
        return ((pSVar2->fields)._items)->m_Items[(int)uVar7];
      }
LAB_18054b5f8:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
  }
LAB_18054b600:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$GetAchievementFromPref @ 18054b610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Superpow_Achievement_o *
Achievements__GetAchievementFromPref(Achievements_o *__this,System_String_o *id,MethodInfo *method)

{
  System_String_o *pSVar1;
  SimpleJSON_JSONNode_o *N;
  Superpow_Achievement_o *pSVar2;
  
  if (DAT_1826c385c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x428 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42c + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c385c = '\x01';
  }
  pSVar1 = (System_String_o *)System_String__Concat(STR_achievement__27089c0);
  pSVar1 = CPlayerPrefs__GetString(pSVar1,(MethodInfo *)0x0);
  if ((pSVar1 == (System_String_o *)0x0) || ((pSVar1->fields).m_stringLength == 0)) {
    return (Superpow_Achievement_o *)0x0;
  }
  N = SimpleJSON_JSONNode__Parse(pSVar1,(MethodInfo *)0x0);
  pSVar2 = Achievements__ParseAchievement(__this,N,(MethodInfo *)0x0);
  return pSVar2;
}


// ==== Achievements$$ParseAchievement @ 18054b6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Superpow_Achievement_o *
Achievements__ParseAchievement(Achievements_o *__this,System_String_o *json,MethodInfo *method)

{
  SimpleJSON_JSONNode_o *N;
  Superpow_Achievement_o *pSVar1;
  
  N = SimpleJSON_JSONNode__Parse(json,(MethodInfo *)0x0);
  pSVar1 = Achievements__ParseAchievement(__this,N,(MethodInfo *)0x0);
  return pSVar1;
}


// ==== Achievements$$ParseAchievement @ 18054b700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Superpow_Achievement_o *
Achievements__ParseAchievement(Achievements_o *__this,SimpleJSON_JSONNode_o *N,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t iVar4;
  Superpow_Achievement_o *pSVar5;
  SimpleJSON_JSONNode_o *pSVar6;
  System_String_o *pSVar7;
  longlong *plVar8;
  Superpow_Reward_o *pSVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar4 = 0;
  if (DAT_1826c37e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x460 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x464 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e1 = '\x01';
  }
  pSVar5 = (Superpow_Achievement_o *)FUN_18011e230(Superpow_Achievement_TypeInfo);
  if (N == (SimpleJSON_JSONNode_o *)0x0) goto LAB_18054bafd;
  pSVar6 = (SimpleJSON_JSONNode_o *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_id_27056f0,(N->klass->vtable)._7_get_Item.method);
  pSVar7 = SimpleJSON_JSONNode__op_Implicit(pSVar6,(MethodInfo *)0x0);
  if (pSVar5 == (Superpow_Achievement_o *)0x0) goto LAB_18054bafd;
  (pSVar5->fields).id = pSVar7;
  pSVar6 = (SimpleJSON_JSONNode_o *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_description_2708f10,(N->klass->vtable)._7_get_Item.method);
  pSVar7 = SimpleJSON_JSONNode__op_Implicit(pSVar6,(MethodInfo *)0x0);
  (pSVar5->fields).description = pSVar7;
  pSVar6 = (SimpleJSON_JSONNode_o *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_icon_2709078,(N->klass->vtable)._7_get_Item.method);
  pSVar7 = SimpleJSON_JSONNode__op_Implicit(pSVar6,(MethodInfo *)0x0);
  (pSVar5->fields).icon = pSVar7;
  plVar8 = (longlong *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_isUnlocked_2709098,(N->klass->vtable)._7_get_Item.method);
  if (plVar8 == (longlong *)0x0) goto LAB_18054bafd;
  bVar2 = (bool)(**(code **)(*plVar8 + 0x2b0))(plVar8,*(undefined8 *)(*plVar8 + 0x2b8));
  (pSVar5->fields).isUnlocked = bVar2;
  plVar8 = (longlong *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_totalStep_2708ee0,(N->klass->vtable)._7_get_Item.method);
  if (DAT_1826c43bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bd = '\x01';
  }
  if (plVar8 == (longlong *)0x0) {
LAB_18054b8e0:
    if (plVar8 == (longlong *)0x0) goto LAB_18054b91f;
    plVar8 = (longlong *)
             (*(N->klass->vtable)._7_get_Item.methodPtr)
                       (N,STR_totalStep_2708ee0,(N->klass->vtable)._7_get_Item.method);
    if (plVar8 == (longlong *)0x0) goto LAB_18054bafd;
    iVar3 = (**(code **)(*plVar8 + 0x250))(plVar8,*(undefined8 *)(*plVar8 + 600));
  }
  else {
    bVar1 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar8 + 0x128) < bVar1) ||
       (*(SimpleJSON_JSONLazyCreator_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar1 * 8)
        != SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054b8e0;
LAB_18054b91f:
    iVar3 = 1;
  }
  (pSVar5->fields).totalStep = iVar3;
  plVar8 = (longlong *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_currentStep_2708ae8,(N->klass->vtable)._7_get_Item.method);
  if (DAT_1826c43bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43bd = '\x01';
  }
  if (plVar8 == (longlong *)0x0) {
LAB_18054b9c9:
    if (plVar8 != (longlong *)0x0) {
      plVar8 = (longlong *)
               (*(N->klass->vtable)._7_get_Item.methodPtr)
                         (N,STR_currentStep_2708ae8,(N->klass->vtable)._7_get_Item.method);
      if (plVar8 == (longlong *)0x0) goto LAB_18054bafd;
      iVar4 = (**(code **)(*plVar8 + 0x250))(plVar8,*(undefined8 *)(*plVar8 + 600));
    }
  }
  else {
    bVar1 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar8 + 0x128) < bVar1) ||
       (*(SimpleJSON_JSONLazyCreator_c **)(*(longlong *)(*plVar8 + 200) + -8 + (ulonglong)bVar1 * 8)
        != SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054b9c9;
  }
  (pSVar5->fields).currentStep = iVar4;
  pSVar6 = (SimpleJSON_JSONNode_o *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_type_2704160,(N->klass->vtable)._7_get_Item.method);
  pSVar7 = SimpleJSON_JSONNode__op_Implicit(pSVar6,(MethodInfo *)0x0);
  (pSVar5->fields).type = pSVar7;
  pSVar9 = (Superpow_Reward_o *)FUN_18011e230(Superpow_Reward_TypeInfo);
  pSVar6 = (SimpleJSON_JSONNode_o *)
           (*(N->klass->vtable)._7_get_Item.methodPtr)
                     (N,STR_reward_type_2708c20,(N->klass->vtable)._7_get_Item.method);
  pSVar7 = SimpleJSON_JSONNode__op_Implicit(pSVar6,(MethodInfo *)0x0);
  if (pSVar9 != (Superpow_Reward_o *)0x0) {
    (pSVar9->fields).type = pSVar7;
    plVar8 = (longlong *)
             (*(N->klass->vtable)._7_get_Item.methodPtr)
                       (N,STR_reward_number_2708ae0,(N->klass->vtable)._7_get_Item.method);
    if (plVar8 != (longlong *)0x0) {
      iVar4 = (**(code **)(*plVar8 + 0x250))(plVar8,*(undefined8 *)(*plVar8 + 600));
      (pSVar9->fields).number = iVar4;
      plVar8 = (longlong *)
               (*(N->klass->vtable)._7_get_Item.methodPtr)
                         (N,STR_isRewardReceived_2708f38,(N->klass->vtable)._7_get_Item.method);
      if (plVar8 != (longlong *)0x0) {
        bVar2 = (bool)(**(code **)(*plVar8 + 0x2b0))(plVar8,*(undefined8 *)(*plVar8 + 0x2b8));
        (pSVar9->fields).received = bVar2;
        (pSVar5->fields).reward = pSVar9;
        return pSVar5;
      }
    }
  }
LAB_18054bafd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$GetAchievementsToShow @ 18054bb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Achievement__o *
Achievements__GetAchievementsToShow(Achievements_o *__this,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Predicate_Achievement__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_List_Achievement__o *pSVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3865 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x440 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3865 = '\x01';
  }
  pSVar6 = (__this->fields).achievements;
  if ((((Achievements_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((Achievements_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar4 = Achievements_<>c_TypeInfo->static_fields->__9__12_0;
  if (pSVar4 == (System_Predicate_Achievement__o *)0x0) {
    if ((((Achievements_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((Achievements_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)Achievements_<>c_TypeInfo->static_fields->__9;
    pSVar4 = (System_Predicate_Achievement__o *)
             FUN_18011e230(System_Predicate<Achievement>_TypeInfo);
    piVar3 = Method_Achievements_<>c_<GetAchievementsToShow>b__12_0__;
    (pSVar4->fields).super.super.method_ptr =
         *Method_Achievements_<>c_<GetAchievementsToShow>b__12_0__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar3;
    (pSVar4->fields).super.super.m_target = pIVar2;
    Achievements_<>c_TypeInfo->static_fields->__9__12_0 = pSVar4;
  }
  if (pSVar6 != (System_Collections_Generic_List_Achievement__o *)0x0) {
    lVar5 = System_Collections_Generic_List<ulong>__FindAll
                      (pSVar6,pSVar4,Method_System_Collections_Generic_List<Achievement>_FindAll__);
    iVar7 = (__this->fields).maxShown;
    if (lVar5 != 0) {
      iVar1 = *(int *)(lVar5 + 0x18);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (iVar1 <= iVar7) {
        iVar7 = iVar1;
      }
      pSVar6 = (System_Collections_Generic_List_Achievement__o *)
               System_Collections_Generic_List<Vector4>__GetRange
                         (lVar5,0,iVar7,
                          Method_System_Collections_Generic_List<Achievement>_GetRange__);
      return pSVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$ReceiveReward @ 18054bc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__ReceiveReward
               (Achievements_o *__this,System_String_o *achivementID,MethodInfo *method)

{
  System_Collections_Generic_List_Achievement__o *pSVar1;
  Superpow_Achievement_o *pSVar2;
  Superpow_Reward_o *pSVar3;
  FrameWork_TimerCallback_o *__this_00;
  Superpow_Achievement_o *pSVar4;
  uint local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c385e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x468 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46c + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c385e = '\x01';
  }
  local_res8[0] = 0;
  pSVar4 = Achievements__GetAchievement(__this,achivementID,(int32_t *)local_res8,(MethodInfo *)0x0)
  ;
  pSVar1 = (__this->fields).achievements;
  if (pSVar1 != (System_Collections_Generic_List_Achievement__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= local_res8[0]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar2 = ((pSVar1->fields)._items)->m_Items[(int)local_res8[0]];
    if ((pSVar2 != (Superpow_Achievement_o *)0x0) &&
       (pSVar3 = (pSVar2->fields).reward, pSVar3 != (Superpow_Reward_o *)0x0)) {
      (pSVar3->fields).received = true;
      (*(__this->klass->vtable)._5_Reward.methodPtr)
                (__this,pSVar4,(__this->klass->vtable)._5_Reward.method);
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onRewardReceived;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$Load @ 18054bd80

/* WARNING: Removing unreachable block (ram,0x00018054c85b) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__Load(Achievements_o *__this,System_String_o *json,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_Achievement__o *pSVar5;
  Superpow_Achievement_array *pSVar6;
  void *pvVar7;
  System_IDisposable_c *pSVar8;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  SimpleJSON_JSONNode_o *pSVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  Superpow_Achievement_o *pSVar17;
  longlong *plVar18;
  System_String_o *pSVar19;
  Superpow_Reward_o *pSVar20;
  undefined8 uVar21;
  ushort uVar22;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c384f == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x458 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x45c + DAT_1826bf490),
                  &local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c384f = '\x01';
  }
  pSVar5 = (__this->fields).achievements;
  if (pSVar5 != (System_Collections_Generic_List_Achievement__o *)0x0) {
    iVar3 = (pSVar5->fields)._size;
    if (0 < iVar3) {
      System_Array__Clear((pSVar5->fields)._items,0,iVar3,0);
      (pSVar5->fields)._size = 0;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar12 = SimpleJSON_JSONNode__Parse(json,(MethodInfo *)0x0);
    if ((pSVar12 != (SimpleJSON_JSONNode_o *)0x0) &&
       (lVar13 = (*(pSVar12->klass->vtable)._26_get_AsArray.methodPtr)
                           (pSVar12,(pSVar12->klass->vtable)._26_get_AsArray.method), lVar13 != 0))
    {
      if (DAT_1826c437e == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aea8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aeac + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c437e = '\x01';
      }
      plVar14 = (longlong *)FUN_18011e230(SimpleJSON_JSONArray_<GetEnumerator>d__14_TypeInfo);
      *(undefined4 *)(plVar14 + 2) = 0;
      plVar14[4] = lVar13;
      if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      do {
        cVar9 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar14);
        pSVar8 = System_IDisposable_TypeInfo;
        if (cVar9 == '\0') {
          lVar13 = *plVar14;
          cVar9 = FUN_180110520(System_IDisposable_TypeInfo,lVar13);
          plVar16 = plVar14;
          if (cVar9 == '\0') {
            if ((*(byte *)(lVar13 + 0x12f) & 8) == 0) {
              return;
            }
            if (((((((pSVar8->_2).flags & 0x20) == 0) &&
                  (cVar9 = *(char *)((longlong)&(pSVar8->_1).byval_arg.bits + 2), cVar9 != '\x13'))
                 && (cVar9 != '\x1e')) ||
                ((pvVar7 = (pSVar8->_1).interopData, pvVar7 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar7 + 0x28) == 0)))) ||
               (lVar13 = FUN_180137c50(plVar14), lVar13 == 0)) {
              plVar16 = (longlong *)0x0;
              if (pSVar8 == DAT_1826be1d8) {
                plVar16 = plVar14;
              }
              if (plVar16 == (longlong *)0x0) {
                return;
              }
            }
          }
          FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar16);
          return;
        }
        lVar13 = *plVar14;
        uVar22 = 0;
        if (*(ushort *)(lVar13 + 0x126) != 0) {
          do {
            if (*(System_Collections_IEnumerator_c **)
                 (*(longlong *)(lVar13 + 0xb0) + (ulonglong)uVar22 * 0x10) ==
                System_Collections_IEnumerator_TypeInfo) {
              puVar15 = (undefined8 *)
                        (((ulonglong)
                          (*(int *)(*(longlong *)(lVar13 + 0xb0) + 8 + (ulonglong)uVar22 * 0x10) + 1
                          ) + 0x13) * 0x10 + lVar13);
              goto LAB_18054bf56;
            }
            uVar22 = uVar22 + 1;
          } while (uVar22 < *(ushort *)(lVar13 + 0x126));
        }
        puVar15 = (undefined8 *)FUN_180114510(plVar14,System_Collections_IEnumerator_TypeInfo,1);
LAB_18054bf56:
        plVar16 = (longlong *)(*(code *)*puVar15)(plVar14,puVar15[1]);
        if (plVar16 == (longlong *)0x0) {
          plVar16 = (longlong *)0x0;
        }
        else {
          bVar2 = (SimpleJSON_JSONNode_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar16 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONNode_c **)(*(longlong *)(*plVar16 + 200) + -8 + (ulonglong)bVar2 * 8)
              != SimpleJSON_JSONNode_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(plVar16);
          }
        }
        if (DAT_1826c37e1 == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x460 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x464 + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c37e1 = '\x01';
        }
        pSVar17 = (Superpow_Achievement_o *)FUN_18011e230(Superpow_Achievement_TypeInfo);
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_id_27056f0,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c0c2:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c0c9;
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar19 = (System_String_o *)
                    (**(code **)(*plVar18 + 0x1c0))(plVar18,*(undefined8 *)(*plVar18 + 0x1c8));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c0c2;
LAB_18054c0c9:
          pSVar19 = (System_String_o *)0x0;
        }
        if (pSVar17 == (Superpow_Achievement_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pSVar17->fields).id = pSVar19;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_description_2708f10,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c195:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c19c;
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar19 = (System_String_o *)
                    (**(code **)(*plVar18 + 0x1c0))(plVar18,*(undefined8 *)(*plVar18 + 0x1c8));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c195;
LAB_18054c19c:
          pSVar19 = (System_String_o *)0x0;
        }
        (pSVar17->fields).description = pSVar19;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_icon_2709078,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c25f:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c266;
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar19 = (System_String_o *)
                    (**(code **)(*plVar18 + 0x1c0))(plVar18,*(undefined8 *)(*plVar18 + 0x1c8));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c25f;
LAB_18054c266:
          pSVar19 = (System_String_o *)0x0;
        }
        (pSVar17->fields).icon = pSVar19;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_isUnlocked_2709098,*(undefined8 *)(*plVar16 + 0x1a8));
        if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        bVar10 = (bool)(**(code **)(*plVar18 + 0x2b0))(plVar18,*(undefined8 *)(*plVar18 + 0x2b8));
        (pSVar17->fields).isUnlocked = bVar10;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_totalStep_2708ee0,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c367:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c3a6;
          plVar18 = (longlong *)
                    (**(code **)(*plVar16 + 0x1a0))
                              (plVar16,STR_totalStep_2708ee0,*(undefined8 *)(*plVar16 + 0x1a8));
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          iVar11 = (**(code **)(*plVar18 + 0x250))(plVar18,*(undefined8 *)(*plVar18 + 600));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c367;
LAB_18054c3a6:
          iVar11 = 1;
        }
        (pSVar17->fields).totalStep = iVar11;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_currentStep_2708ae8,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c451:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c490;
          plVar18 = (longlong *)
                    (**(code **)(*plVar16 + 0x1a0))
                              (plVar16,STR_currentStep_2708ae8,*(undefined8 *)(*plVar16 + 0x1a8));
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0);
          }
          iVar11 = (**(code **)(*plVar18 + 0x250))(plVar18,*(undefined8 *)(*plVar18 + 600));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c451;
LAB_18054c490:
          iVar11 = 0;
        }
        (pSVar17->fields).currentStep = iVar11;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_type_2704160,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c534:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c53b;
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar19 = (System_String_o *)
                    (**(code **)(*plVar18 + 0x1c0))(plVar18,*(undefined8 *)(*plVar18 + 0x1c8));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c534;
LAB_18054c53b:
          pSVar19 = (System_String_o *)0x0;
        }
        (pSVar17->fields).type = pSVar19;
        pSVar20 = (Superpow_Reward_o *)FUN_18011e230(Superpow_Reward_TypeInfo);
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_reward_type_2708c20,*(undefined8 *)(*plVar16 + 0x1a8));
        if (DAT_1826c43bd == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b118 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2b11c + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c43bd = '\x01';
        }
        if (plVar18 == (longlong *)0x0) {
LAB_18054c60e:
          if (plVar18 == (longlong *)0x0) goto LAB_18054c615;
          if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar19 = (System_String_o *)
                    (**(code **)(*plVar18 + 0x1c0))(plVar18,*(undefined8 *)(*plVar18 + 0x1c8));
        }
        else {
          bVar2 = (SimpleJSON_JSONLazyCreator_TypeInfo->_2).typeHierarchyDepth;
          if ((*(byte *)(*plVar18 + 0x128) < bVar2) ||
             (*(SimpleJSON_JSONLazyCreator_c **)
               (*(longlong *)(*plVar18 + 200) + -8 + (ulonglong)bVar2 * 8) !=
              SimpleJSON_JSONLazyCreator_TypeInfo)) goto LAB_18054c60e;
LAB_18054c615:
          pSVar19 = (System_String_o *)0x0;
        }
        if (pSVar20 == (Superpow_Reward_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (pSVar20->fields).type = pSVar19;
        plVar18 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_reward_number_2708ae0,*(undefined8 *)(*plVar16 + 0x1a8));
        if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        iVar11 = (**(code **)(*plVar18 + 0x250))(plVar18,*(undefined8 *)(*plVar18 + 600));
        (pSVar20->fields).number = iVar11;
        plVar16 = (longlong *)
                  (**(code **)(*plVar16 + 0x1a0))
                            (plVar16,STR_isRewardReceived_2708f38,*(undefined8 *)(*plVar16 + 0x1a8))
        ;
        if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        bVar10 = (bool)(**(code **)(*plVar16 + 0x2b0))(plVar16,*(undefined8 *)(*plVar16 + 0x2b8));
        (pSVar20->fields).received = bVar10;
        (pSVar17->fields).reward = pSVar20;
        pSVar5 = (__this->fields).achievements;
        if (pSVar5 == (System_Collections_Generic_List_Achievement__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar3 = (pSVar5->fields)._size;
        pSVar6 = (pSVar5->fields)._items;
        if (pSVar6 == (Superpow_Achievement_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (iVar3 == (int)pSVar6->max_length) {
          puVar15 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_List<Achievement>_Add__ + 0x18) + 0xc0)
                     + 0x60);
          (*(code *)*puVar15)(pSVar5,iVar3 + 1,puVar15);
        }
        pSVar6 = (pSVar5->fields)._items;
        uVar4 = (pSVar5->fields)._size;
        (pSVar5->fields)._size = uVar4 + 1;
        if (pSVar6 == (Superpow_Achievement_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pSVar6->max_length <= uVar4) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar6->m_Items[(int)uVar4] = pSVar17;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$LoadFile @ 18054c870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__LoadFile(Achievements_o *__this,System_String_o *filePath,MethodInfo *method)

{
  System_String_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3856 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x450 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x454 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3856 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar1 = CUtils__ReadFileContent(filePath,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018054c91c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._6_Load.methodPtr)(__this,pSVar1,(__this->klass->vtable)._6_Load.method)
  ;
  return;
}


// ==== Achievements$$UpdateData @ 18054c930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__UpdateData(Achievements_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  System_String_o *pSVar8;
  code *pcVar9;
  System_String_o *pSVar10;
  SimpleJSON_JSONNode_o *pSVar11;
  longlong *plVar12;
  undefined8 uVar13;
  System_Collections_Generic_List_Achievement__o *pSVar14;
  System_String_o *key;
  longlong lVar15;
  uint uVar16;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c382f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x480 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x484 + DAT_1826bf490),
                  &local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c382f = '\x01';
  }
  uVar16 = 0;
  pSVar14 = (__this->fields).achievements;
  if (pSVar14 != (System_Collections_Generic_List_Achievement__o *)0x0) {
    lVar15 = 0x20;
    while( true ) {
      pSVar10 = STR_achievement__27089c0;
      if ((pSVar14->fields)._size <= (int)uVar16) {
        return;
      }
      if (pSVar14 == (System_Collections_Generic_List_Achievement__o *)0x0) break;
      if ((uint)(pSVar14->fields)._size <= uVar16) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar15 + -0x20);
      if (lVar3 == 0) break;
      key = *(System_String_o **)(lVar3 + 0x10);
      if (DAT_1826c7a10 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if (pSVar10 == (System_String_o *)0x0) {
LAB_18054cb96:
        if ((key == (System_String_o *)0x0) || ((key->fields).m_stringLength == 0)) {
          key = string_TypeInfo->static_fields->Empty;
        }
      }
      else {
        iVar1 = (pSVar10->fields).m_stringLength;
        if (iVar1 == 0) goto LAB_18054cb96;
        if ((key == (System_String_o *)0x0) || (iVar2 = (key->fields).m_stringLength, iVar2 == 0)) {
          key = pSVar10;
        }
        else {
          pSVar8 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
          if (DAT_1826c7aad == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          cVar5 = DAT_1826c7aad;
          iVar2 = (pSVar10->fields).m_stringLength;
          if (pSVar8 == (System_String_o *)0x0) break;
          if ((pSVar8->fields).m_stringLength < iVar2) {
            uVar13 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar13,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar8->fields).m_firstChar,&(pSVar10->fields).m_firstChar,iVar2 * 2,0);
          if (cVar5 == '\0') {
            local_48 = 0;
            local_40 = 0;
            local_38 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_48);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          iVar2 = (key->fields).m_stringLength;
          if ((pSVar8->fields).m_stringLength - iVar1 < iVar2) {
            uVar13 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar13,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar8->fields).m_firstChar + iVar1,&(key->fields).m_firstChar,iVar2 * 2,0);
          key = pSVar8;
        }
      }
      if (DAT_1826ce978 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ce978 = pcVar9;
      }
      cVar5 = (*DAT_1826ce978)(key);
      if (cVar5 != '\0') {
        pSVar10 = CPlayerPrefs__GetString(key,(MethodInfo *)0x0);
        pSVar11 = SimpleJSON_JSONNode__Parse(pSVar10,(MethodInfo *)0x0);
        if ((pSVar11 == (SimpleJSON_JSONNode_o *)0x0) ||
           (plVar12 = (longlong *)
                      (*(pSVar11->klass->vtable)._7_get_Item.methodPtr)
                                (pSVar11,STR_isUnlocked_2709098,
                                 (pSVar11->klass->vtable)._7_get_Item.method),
           plVar12 == (longlong *)0x0)) break;
        uVar6 = (**(code **)(*plVar12 + 0x2b0))(plVar12,*(undefined8 *)(*plVar12 + 0x2b8));
        *(undefined1 *)(lVar3 + 0x28) = uVar6;
        lVar4 = *(longlong *)(lVar3 + 0x40);
        plVar12 = (longlong *)
                  (*(pSVar11->klass->vtable)._7_get_Item.methodPtr)
                            (pSVar11,STR_isRewardReceived_2708f38,
                             (pSVar11->klass->vtable)._7_get_Item.method);
        if ((plVar12 == (longlong *)0x0) ||
           (uVar6 = (**(code **)(*plVar12 + 0x2b0))(plVar12,*(undefined8 *)(*plVar12 + 0x2b8)),
           lVar4 == 0)) break;
        *(undefined1 *)(lVar4 + 0x1c) = uVar6;
        plVar12 = (longlong *)
                  (*(pSVar11->klass->vtable)._7_get_Item.methodPtr)
                            (pSVar11,STR_currentStep_2708ae8,
                             (pSVar11->klass->vtable)._7_get_Item.method);
        if (plVar12 == (longlong *)0x0) break;
        uVar7 = (**(code **)(*plVar12 + 0x250))(plVar12,*(undefined8 *)(*plVar12 + 600));
        *(undefined4 *)(lVar3 + 0x3c) = uVar7;
        pSVar14 = (__this->fields).achievements;
        if (pSVar14 == (System_Collections_Generic_List_Achievement__o *)0x0) break;
        FUN_180014840(pSVar14,uVar16,lVar3);
      }
      uVar16 = uVar16 + 1;
      lVar15 = lVar15 + 8;
      pSVar14 = (__this->fields).achievements;
      if (pSVar14 == (System_Collections_Generic_List_Achievement__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Achievements$$SaveAchievement @ 18054cd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__SaveAchievement(Achievements_o *__this,System_String_o *id,MethodInfo *method)

{
  Superpow_Achievement_o *ach;
  int32_t local_res10 [6];
  
  local_res10[0] = 0;
  ach = Achievements__GetAchievement(__this,id,local_res10,(MethodInfo *)0x0);
  Achievements__SaveAchievement(__this,ach,(MethodInfo *)0x0);
  return;
}


// ==== Achievements$$SaveAchievement @ 18054cdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__SaveAchievement
               (Achievements_o *__this,Superpow_Achievement_o *ach,MethodInfo *method)

{
  Superpow_Reward_o *pSVar1;
  SimpleJSON_JSONClass_o *__this_00;
  SimpleJSON_JSONNode_o *pSVar2;
  longlong *plVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3809 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x470 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x474 + DAT_1826bf490),
                  &local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3809 = '\x01';
  }
  __this_00 = (SimpleJSON_JSONClass_o *)FUN_18011e230(SimpleJSON_JSONClass_TypeInfo);
  SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
  if (ach != (Superpow_Achievement_o *)0x0) {
    pSVar2 = SimpleJSON_JSONNode__op_Implicit((ach->fields).id,(MethodInfo *)0x0);
    if (__this_00 != (SimpleJSON_JSONClass_o *)0x0) {
      (*(__this_00->klass->vtable)._8_set_Item.methodPtr)
                (__this_00,STR_id_27056f0,pSVar2,(__this_00->klass->vtable)._8_set_Item.method);
      pSVar2 = SimpleJSON_JSONNode__op_Implicit((ach->fields).description,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._8_set_Item.methodPtr)
                (__this_00,STR_description_2708f10,pSVar2,
                 (__this_00->klass->vtable)._8_set_Item.method);
      pSVar2 = SimpleJSON_JSONNode__op_Implicit((ach->fields).icon,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._8_set_Item.methodPtr)
                (__this_00,STR_icon_2709078,pSVar2,(__this_00->klass->vtable)._8_set_Item.method);
      plVar3 = (longlong *)
               (*(__this_00->klass->vtable)._7_get_Item.methodPtr)
                         (__this_00,STR_isUnlocked_2709098,
                          (__this_00->klass->vtable)._7_get_Item.method);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x2c0))
                  (plVar3,(ach->fields).isUnlocked,*(undefined8 *)(*plVar3 + 0x2c8));
        pSVar2 = SimpleJSON_JSONNode__op_Implicit((ach->fields).type,(MethodInfo *)0x0);
        (*(__this_00->klass->vtable)._8_set_Item.methodPtr)
                  (__this_00,STR_type_2704160,pSVar2,(__this_00->klass->vtable)._8_set_Item.method);
        plVar3 = (longlong *)
                 (*(__this_00->klass->vtable)._7_get_Item.methodPtr)
                           (__this_00,STR_currentStep_2708ae8,
                            (__this_00->klass->vtable)._7_get_Item.method);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x260))
                    (plVar3,(ach->fields).currentStep,*(undefined8 *)(*plVar3 + 0x268));
          plVar3 = (longlong *)
                   (*(__this_00->klass->vtable)._7_get_Item.methodPtr)
                             (__this_00,STR_totalStep_2708ee0,
                              (__this_00->klass->vtable)._7_get_Item.method);
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x260))
                      (plVar3,(ach->fields).totalStep,*(undefined8 *)(*plVar3 + 0x268));
            pSVar1 = (ach->fields).reward;
            if (pSVar1 != (Superpow_Reward_o *)0x0) {
              pSVar2 = SimpleJSON_JSONNode__op_Implicit((pSVar1->fields).type,(MethodInfo *)0x0);
              (*(__this_00->klass->vtable)._8_set_Item.methodPtr)
                        (__this_00,STR_reward_type_2708c20,pSVar2,
                         (__this_00->klass->vtable)._8_set_Item.method);
              plVar3 = (longlong *)
                       (*(__this_00->klass->vtable)._7_get_Item.methodPtr)
                                 (__this_00,STR_reward_number_2708ae0,
                                  (__this_00->klass->vtable)._7_get_Item.method);
              pSVar1 = (ach->fields).reward;
              if ((pSVar1 != (Superpow_Reward_o *)0x0) && (plVar3 != (longlong *)0x0)) {
                (**(code **)(*plVar3 + 0x260))
                          (plVar3,(pSVar1->fields).number,*(undefined8 *)(*plVar3 + 0x268));
                plVar3 = (longlong *)
                         (*(__this_00->klass->vtable)._7_get_Item.methodPtr)
                                   (__this_00,STR_isRewardReceived_2708f38,
                                    (__this_00->klass->vtable)._7_get_Item.method);
                pSVar1 = (ach->fields).reward;
                if ((pSVar1 != (Superpow_Reward_o *)0x0) && (plVar3 != (longlong *)0x0)) {
                  (**(code **)(*plVar3 + 0x2c0))
                            (plVar3,(pSVar1->fields).received,*(undefined8 *)(*plVar3 + 0x2c8));
                  System_String__Concat(STR_achievement__27089c0,(ach->fields).id,0);
                    /* WARNING: Could not recover jumptable at 0x00018054d09a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._3_ToString.method);
                  return;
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


// ==== Achievements$$SaveAllAchievements @ 18054d0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__SaveAllAchievements(Achievements_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Achievement__o *pSVar1;
  char cVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int32_t iStack_1c;
  Superpow_Achievement_o *local_18;
  
  if (DAT_1826c3836 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x478 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47c + DAT_1826bf490))
    ;
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3836 = '\x01';
  }
  pSVar1 = (__this->fields).achievements;
  if (pSVar1 == (System_Collections_Generic_List_Achievement__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iStack_1c = (pSVar1->fields)._version;
  local_40 = SUB84(pSVar1,0);
  uStack_3c = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_28 = local_40;
  uStack_24 = uStack_3c;
  uStack_20 = 0;
  local_18 = (Superpow_Achievement_o *)0x0;
  while( true ) {
    cVar2 = FUN_180c27ae0(&local_28,
                          Method_System_Collections_Generic_List_Enumerator<Achievement>_MoveNext__)
    ;
    if (cVar2 == '\0') break;
    Achievements__SaveAchievement(__this,local_18,(MethodInfo *)0x0);
  }
  return;
}


// ==== Achievements$$Check @ 18054d1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements__Check(Achievements_o *__this,Il2CppObject *type,int32_t step,
                        Il2CppObject *additionalParam,MethodInfo *method)

{
  char cVar1;
  undefined8 uVar2;
  longlong local_60;
  longlong lStack_58;
  undefined8 local_50;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  
  if (DAT_1826c37f2 == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x420 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x424 + DAT_1826bf490),
                  &local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37f2 = '\x01';
  }
  uVar2 = (*(__this->klass->vtable)._7_BuildType.methodPtr)
                    (__this,type,additionalParam,(__this->klass->vtable)._7_BuildType.method);
  local_48 = (*(__this->klass->vtable)._8_GetMatchAchievement.methodPtr)
                       (__this,uVar2,(__this->klass->vtable)._8_GetMatchAchievement.method);
  if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lStack_58 = (ulonglong)*(uint *)(local_48 + 0x1c) << 0x20;
  local_50 = 0;
  lStack_40 = lStack_58;
  local_38 = 0;
  local_60 = local_48;
  while( true ) {
    cVar1 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<Achievement>_MoveNext__)
    ;
    if (cVar1 == '\0') break;
    if (local_38 != 0) {
      Achievements__Increasement
                (__this,*(System_String_o **)(local_38 + 0x10),step,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== Achievements.<>c$$.cctor @ 18054d320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Achievements_<>c___cctor(MethodInfo *method)

{
  Achievements___c_o *pAVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3826 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3826 = '\x01';
  }
  pAVar1 = (Achievements___c_o *)FUN_18011e230(Achievements_<>c_TypeInfo);
  Achievements_<>c_TypeInfo->static_fields->__9 = pAVar1;
  return;
}


// ==== Achievements.<>c$$<GetAchievementsToShow>b__12_0 @ 18054d3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Achievements_<>c__<GetAchievementsToShow>b__12_0
               (Achievements___c_o *__this,Superpow_Achievement_o *x,MethodInfo *method)

{
  Superpow_Reward_o *pSVar1;
  
  if ((x == (Superpow_Achievement_o *)0x0) ||
     (pSVar1 = (x->fields).reward, pSVar1 == (Superpow_Reward_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields).received == false;
}


