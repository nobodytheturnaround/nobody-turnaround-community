// ==== LOLMini.GamePlay$$Awake @ 180ebe150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__Awake(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  UnityEngine_TextAsset_o *pUVar1;
  LOLMini_GameReusltUI_o *pLVar2;
  code *pcVar3;
  System_String_o *config;
  System_Collections_Generic_List_Actor__o *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7896 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25914 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7896 = '\x01';
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  LOLMini_GamePlay_TypeInfo->static_fields->Instance = __this;
  pUVar1 = (__this->fields).configText;
  if (pUVar1 != (UnityEngine_TextAsset_o *)0x0) {
    if (DAT_1826cb6d8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.TextAsset::get_text()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.TextAsset::get_text()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb6d8 = pcVar3;
    }
    config = (System_String_o *)(*DAT_1826cb6d8)(pUVar1);
    if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    LOLMini_DataManager__InitConfig(config,(MethodInfo *)0x0);
    pSVar4 = (System_Collections_Generic_List_Actor__o *)
             FUN_18011e230(System_Collections_Generic_List<Actor>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar4,Method_System_Collections_Generic_List<Actor>__ctor__);
    (__this->fields).actors = pSVar4;
    pLVar2 = (__this->fields).result;
    if (pLVar2 != (LOLMini_GameReusltUI_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar5 = (*DAT_1826cda70)(pLVar2);
      if (lVar5 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x000180ebe2dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar5,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$Reset @ 180ebe330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__Reset(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  LOLMini_Actor_o *__this_00;
  LOLMini_BattleMap_o *pLVar3;
  LOLMini_BattleKDAUI_o *__this_01;
  System_Collections_Generic_List_Actor__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c788f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2594c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c788f = '\x01';
  }
  uVar6 = 0;
  pSVar4 = (__this->fields).actors;
  if (pSVar4 != (System_Collections_Generic_List_Actor__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        iVar2 = (pSVar4->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
          (pSVar4->fields)._size = 0;
        }
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(LOLMini_BattleMap_TypeInfo);
        }
        pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
        if ((pLVar3 != (LOLMini_BattleMap_o *)0x0) &&
           (__this_01 = (pLVar3->fields).kdaUI, __this_01 != (LOLMini_BattleKDAUI_o *)0x0)) {
          LOLMini_BattleKDAUI__UpdateData(__this_01,(MethodInfo *)0x0);
          return;
        }
        break;
      }
      if (pSVar4 == (System_Collections_Generic_List_Actor__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(LOLMini_Actor_o **)
                   ((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (__this_00 == (LOLMini_Actor_o *)0x0) break;
      LOLMini_Actor__Dispose(__this_00,(MethodInfo *)0x0);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).actors;
    } while (pSVar4 != (System_Collections_Generic_List_Actor__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$DelayTask @ 180ebe4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__DelayTask
               (LOLMini_GamePlay_o *__this,float time,System_Action_o *a,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7928 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25924 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7928 = '\x01';
  }
  lVar1 = FUN_18011e230(LOLMini_GamePlay_<DoTask>d__21_TypeInfo);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(float *)(lVar1 + 0x20) = time;
  *(System_Action_o **)(lVar1 + 0x28) = a;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  return;
}


// ==== LOLMini.GamePlay$$DoTask @ 180ebe550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
LOLMini_GamePlay__DoTask
          (LOLMini_GamePlay_o *__this,float time,System_Action_o *a,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7928 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25924 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7928 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(LOLMini_GamePlay_<DoTask>d__21_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  *(float *)&pSVar1[2].klass = time;
  pSVar1[2].monitor = a;
  return pSVar1;
}


// ==== LOLMini.GamePlay$$Delay @ 180ebe5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__Delay(float time,System_Action_o *a,MethodInfo *method)

{
  LOLMini_GamePlay_o *pLVar1;
  longlong lVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7897 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2591c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7897 = '\x01';
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  pLVar1 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
  if (pLVar1 == (LOLMini_GamePlay_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c7928 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25924 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7928 = '\x01';
  }
  lVar2 = FUN_18011e230(LOLMini_GamePlay_<DoTask>d__21_TypeInfo);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(float *)(lVar2 + 0x20) = time;
  *(System_Action_o **)(lVar2 + 0x28) = a;
  UnityEngine_MonoBehaviour__StartCoroutine(pLVar1,lVar2,0);
  return;
}


// ==== LOLMini.GamePlay$$GetBoss @ 180ebe740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_WildCamp_o * LOLMini_GamePlay__GetBoss(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_WildCamp__o *pSVar3;
  LOLMini_WildCamp_o *pLVar4;
  LOLMini_Actor_o *pLVar5;
  LOLMini_Attr_o *pLVar6;
  uint uVar7;
  longlong lVar8;
  LOLMini_WildCamp_o *pLVar9;
  LOLMini_WildCamp_o *pLVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2592c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c5 = '\x01';
  }
  uVar7 = 0;
  pSVar3 = (__this->fields).wildPoints;
  if (pSVar3 != (System_Collections_Generic_List_WildCamp__o *)0x0) {
    uVar1 = (pSVar3->fields)._size;
    lVar8 = 0x20;
    pLVar9 = (LOLMini_WildCamp_o *)0x0;
    pLVar10 = (LOLMini_WildCamp_o *)0x0;
    while( true ) {
      if ((int)uVar1 <= (int)uVar7) {
        if (pLVar9 == (LOLMini_WildCamp_o *)0x0) {
          pLVar9 = pLVar10;
        }
        return pLVar9;
      }
      if (uVar1 <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pLVar4 = *(LOLMini_WildCamp_o **)
                ((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
      if (pLVar4 == (LOLMini_WildCamp_o *)0x0) break;
      pLVar5 = (pLVar4->fields).wild;
      if ((pLVar5 == (LOLMini_Actor_o *)0x0) || ((pLVar5->fields).isDead != false)) {
LAB_180ebe821:
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
      }
      else {
        pLVar6 = (pLVar5->fields).attr;
        if (pLVar6 == (LOLMini_Attr_o *)0x0) break;
        iVar2 = (pLVar6->fields).ID;
        if (iVar2 == 0x3ee) {
          uVar7 = uVar7 + 1;
          lVar8 = lVar8 + 8;
          pLVar10 = pLVar4;
        }
        else {
          if (iVar2 != 0x3ef) goto LAB_180ebe821;
          uVar7 = uVar7 + 1;
          lVar8 = lVar8 + 8;
          pLVar9 = pLVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$GetNearWild @ 180ebe850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_WildCamp_o *
LOLMini_GamePlay__GetNearWild(LOLMini_GamePlay_o *__this,UnityEngine_Vector2_o p,MethodInfo *method)

{
  longlong lVar1;
  LOLMini_Actor_o *__this_00;
  UnityEngine_Vector2_o a;
  System_Collections_Generic_List_WildCamp__o *pSVar2;
  uint uVar3;
  LOLMini_WildCamp_o *pLVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  pLVar4 = (LOLMini_WildCamp_o *)0x0;
  if (DAT_1826c78b2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25934 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b2 = '\x01';
  }
  uVar3 = 0;
  pSVar2 = (__this->fields).wildPoints;
  if (pSVar2 != (System_Collections_Generic_List_WildCamp__o *)0x0) {
    lVar5 = 0x20;
    fVar7 = DAT_1823668a4;
LAB_180ebe8f0:
    do {
      if ((pSVar2->fields)._size <= (int)uVar3) {
        return pLVar4;
      }
      if (pSVar2 == (System_Collections_Generic_List_WildCamp__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= uVar3) {
LAB_180ebe9da:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar1 == 0) break;
      __this_00 = *(LOLMini_Actor_o **)(lVar1 + 0x18);
      if ((__this_00 != (LOLMini_Actor_o *)0x0) && ((__this_00->fields).isDead == false)) {
        a = LOLMini_Actor__get_Pos(__this_00,(MethodInfo *)0x0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar6 = UnityEngine_Vector2__Distance(a,p,(MethodInfo *)0x0);
        if (fVar6 < fVar7) {
          pSVar2 = (__this->fields).wildPoints;
          if (pSVar2 == (System_Collections_Generic_List_WildCamp__o *)0x0) break;
          if ((uint)(pSVar2->fields)._size <= uVar3) goto LAB_180ebe9da;
          pLVar4 = *(LOLMini_WildCamp_o **)
                    ((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
          uVar3 = uVar3 + 1;
          pSVar2 = (__this->fields).wildPoints;
          lVar5 = lVar5 + 8;
          fVar7 = fVar6;
          goto LAB_180ebe8f0;
        }
      }
      uVar3 = uVar3 + 1;
      lVar5 = lVar5 + 8;
      pSVar2 = (__this->fields).wildPoints;
    } while (pSVar2 != (System_Collections_Generic_List_WildCamp__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$StartBattle @ 180ebe9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__StartBattle
               (LOLMini_GamePlay_o *__this,System_Collections_Generic_List_int__o *red,
               System_Collections_Generic_List_int__o *blue,int32_t mheroid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  LOLMini_BattleMap_o *pLVar3;
  UnityEngine_RectTransform_o *pUVar4;
  int32_t iVar5;
  System_Collections_Generic_List_KillData__o *pSVar6;
  System_Collections_Generic_List_Actor__o *pSVar7;
  code *pcVar8;
  undefined8 uVar9;
  LOLMini_Camp_o *pLVar10;
  LOLMini_Camp_o *__this_00;
  System_Collections_IEnumerator_o *pSVar11;
  uint uVar12;
  longlong lVar13;
  float fVar14;
  int32_t local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if (DAT_1826c7860 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25964 + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7860 = '\x01';
  }
  if (DAT_1826c78c6 == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x164b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x164bc + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c6 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_KillData__o *)
           FUN_18011e230(System_Collections_Generic_List<KillData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<KillData>__ctor__);
  LOLMini_DataStatics_TypeInfo->static_fields->killDatas = pSVar6;
  pSVar7 = (System_Collections_Generic_List_Actor__o *)
           FUN_18011e230(System_Collections_Generic_List<Actor>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<Actor>__ctor__);
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  LOLMini_GamePlay_TypeInfo->static_fields->boss = pSVar7;
  if (DAT_1826cb630 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_realtimeSinceStartup()");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Time::get_realtimeSinceStartup()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cb630 = pcVar8;
  }
  fVar14 = (float)(*DAT_1826cb630)();
  LOLMini_GamePlay_TypeInfo->static_fields->gameStartTime = fVar14;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar8 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cef00 = pcVar8;
  }
  iVar5 = (*DAT_1826cef00)(0,6);
  local_38[0] = iVar5;
  uVar9 = FUN_18011de60(LOLMini_GameEnding_TypeInfo,local_38);
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(uVar9,0);
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  if (DAT_1826c78cc == '\0') {
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cfc + DAT_1826bf490),&local_30);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78cc = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  LOLMini_DataManager_TypeInfo->static_fields->redHeroes = red;
  LOLMini_DataManager_TypeInfo->static_fields->buleHeroes = blue;
  LOLMini_DataManager_TypeInfo->static_fields->gameEnding = iVar5;
  LOLMini_DataManager_TypeInfo->static_fields->myTeam = 0;
  LOLMini_DataManager_TypeInfo->static_fields->myId = mheroid;
  uVar12 = 0;
  if (red != (System_Collections_Generic_List_int__o *)0x0) {
    uVar1 = (red->fields)._size;
    lVar13 = 0x20;
    for (; (int)uVar12 < (int)uVar1; uVar12 = uVar12 + 1) {
      if (uVar1 <= uVar12) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (*(int *)((longlong)((red->fields)._items)->m_Items + lVar13 + -0x20) == mheroid) {
        if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(LOLMini_DataManager_TypeInfo);
        }
        LOLMini_DataManager_TypeInfo->static_fields->myTeam = 1;
        break;
      }
      lVar13 = lVar13 + 4;
    }
    pSVar2 = LOLMini_DataManager_TypeInfo->static_fields->redHeroes;
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (pLVar3 != (LOLMini_BattleMap_o *)0x0) {
      pUVar4 = (pLVar3->fields).redWater;
      pLVar10 = (LOLMini_Camp_o *)FUN_18011e230(LOLMini_Camp_TypeInfo);
      LOLMini_Camp___ctor(pLVar10,pSVar2,1,pUVar4,(MethodInfo *)0x0);
      (__this->fields).redCamp = pLVar10;
      pSVar2 = LOLMini_DataManager_TypeInfo->static_fields->buleHeroes;
      pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
      if (pLVar3 != (LOLMini_BattleMap_o *)0x0) {
        pUVar4 = (pLVar3->fields).blueWater;
        __this_00 = (LOLMini_Camp_o *)FUN_18011e230(LOLMini_Camp_TypeInfo);
        LOLMini_Camp___ctor(__this_00,pSVar2,0,pUVar4,(MethodInfo *)0x0);
        (__this->fields).blueCamp = __this_00;
        pLVar10 = (__this->fields).redCamp;
        if (pLVar10 != (LOLMini_Camp_o *)0x0) {
          (pLVar10->fields).enemyCamp = __this_00;
          pLVar10 = (__this->fields).blueCamp;
          if (pLVar10 != (LOLMini_Camp_o *)0x0) {
            (pLVar10->fields).enemyCamp = (__this->fields).redCamp;
            pSVar11 = LOLMini_GamePlay__SpawnSoldiers(__this,(MethodInfo *)0x0);
            UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar11,0);
            LOLMini_GamePlay__InitWildCamps(__this,(MethodInfo *)0x0);
            LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime = false;
            LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTimer = 20.0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$InitWildCamps @ 180ebef00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__InitWildCamps(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  LOLMini_BattleMap_o *pLVar1;
  LOLMini_WildPoints_o *pLVar2;
  UnityEngine_RectTransform_o *pUVar3;
  System_Collections_Generic_List_RectTransform__o *pSVar4;
  System_Collections_Generic_List_WildCamp__o *pSVar5;
  LOLMini_Attr_o *pLVar6;
  LOLMini_WildCamp_o *pLVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c78bc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2593c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78bc = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_WildCamp__o *)
           FUN_18011e230(System_Collections_Generic_List<WildCamp>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar5);
  (__this->fields).wildPoints = pSVar5;
  if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_BattleMap_TypeInfo);
  }
  pLVar1 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
  if (pLVar1 != (LOLMini_BattleMap_o *)0x0) {
    pLVar2 = (pLVar1->fields).wildMapPoints;
    if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LOLMini_DataManager__GetConfig(0x3ef,(MethodInfo *)0x0);
    if (pLVar2 != (LOLMini_WildPoints_o *)0x0) {
      pUVar3 = (pLVar2->fields).dalong;
      pLVar7 = (LOLMini_WildCamp_o *)FUN_18011e230(LOLMini_WildCamp_TypeInfo);
      LOLMini_WildCamp___ctor(pLVar7,pLVar6,pUVar3,STR_moba_dt_tdl_26e0b38,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).wildPoints;
      if (pSVar5 != (System_Collections_Generic_List_WildCamp__o *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,pLVar7,Method_System_Collections_Generic_List<WildCamp>_Add__);
        pLVar6 = LOLMini_DataManager__GetConfig(0x3ee,(MethodInfo *)0x0);
        pUVar3 = (pLVar2->fields).xiaolong;
        pLVar7 = (LOLMini_WildCamp_o *)FUN_18011e230(LOLMini_WildCamp_TypeInfo);
        LOLMini_WildCamp___ctor(pLVar7,pLVar6,pUVar3,STR_moba_dt_tqhxl_26e0c08,(MethodInfo *)0x0);
        pSVar5 = (__this->fields).wildPoints;
        if (pSVar5 != (System_Collections_Generic_List_WildCamp__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar5,pLVar7,Method_System_Collections_Generic_List<WildCamp>_Add__);
          uVar8 = 0;
          lVar10 = 0x20;
          lVar9 = 0x20;
          while (pSVar4 = (pLVar2->fields).buff,
                pSVar4 != (System_Collections_Generic_List_RectTransform__o *)0x0) {
            if ((pSVar4->fields)._size <= (int)uVar8) {
              uVar8 = 0;
              goto LAB_180ebf180;
            }
            if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar6 = LOLMini_DataManager__GetConfig(0x3ec,(MethodInfo *)0x0);
            pSVar4 = (pLVar2->fields).buff;
            if (pSVar4 == (System_Collections_Generic_List_RectTransform__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar8) goto LAB_180ebf24b;
            pUVar3 = *(UnityEngine_RectTransform_o **)
                      ((longlong)((pSVar4->fields)._items)->m_Items + lVar9 + -0x20);
            pLVar7 = (LOLMini_WildCamp_o *)FUN_18011e230(LOLMini_WildCamp_TypeInfo);
            LOLMini_WildCamp___ctor(pLVar7,pLVar6,pUVar3,STR_moba_dt_txl_26e1558,(MethodInfo *)0x0);
            pSVar5 = (__this->fields).wildPoints;
            if (pSVar5 == (System_Collections_Generic_List_WildCamp__o *)0x0) break;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar5,pLVar7,Method_System_Collections_Generic_List<WildCamp>_Add__);
            uVar8 = uVar8 + 1;
            lVar9 = lVar9 + 8;
          }
        }
      }
    }
  }
LAB_180ebf245:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180ebf180:
  pSVar4 = (pLVar2->fields).normals;
  if (pSVar4 == (System_Collections_Generic_List_RectTransform__o *)0x0) goto LAB_180ebf245;
  if ((pSVar4->fields)._size <= (int)uVar8) {
    return;
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LOLMini_DataManager__GetConfig(0x3ed,(MethodInfo *)0x0);
  pSVar4 = (pLVar2->fields).normals;
  if (pSVar4 == (System_Collections_Generic_List_RectTransform__o *)0x0) goto LAB_180ebf245;
  if ((uint)(pSVar4->fields)._size <= uVar8) {
LAB_180ebf24b:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pUVar3 = *(UnityEngine_RectTransform_o **)
            ((longlong)((pSVar4->fields)._items)->m_Items + lVar10 + -0x20);
  pLVar7 = (LOLMini_WildCamp_o *)FUN_18011e230(LOLMini_WildCamp_TypeInfo);
  LOLMini_WildCamp___ctor(pLVar7,pLVar6,pUVar3,STR_moba_dt_tbuff_26e0d40,(MethodInfo *)0x0);
  pSVar5 = (__this->fields).wildPoints;
  if (pSVar5 == (System_Collections_Generic_List_WildCamp__o *)0x0) goto LAB_180ebf245;
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar5,pLVar7,Method_System_Collections_Generic_List<WildCamp>_Add__);
  uVar8 = uVar8 + 1;
  lVar10 = lVar10 + 8;
  goto LAB_180ebf180;
}


// ==== LOLMini.GamePlay$$get_GameTime @ 180ebf260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LOLMini_GamePlay__get_GameTime(MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c789c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25994 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c789c = '\x01';
  }
  if (DAT_1826cb630 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_realtimeSinceStartup()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_realtimeSinceStartup()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb630 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb630)();
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  return fVar3 - LOLMini_GamePlay_TypeInfo->static_fields->gameStartTime;
}


// ==== LOLMini.GamePlay$$ShowWin @ 180ebf350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__ShowWin(LOLMini_GamePlay_o *__this,int32_t fail,MethodInfo *method)

{
  LOLMini_GameReusltUI_o *__this_00;
  
  if (DAT_1826c78b3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25950 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b3 = '\x01';
  }
  if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_DataManager_TypeInfo);
  }
  __this_00 = (__this->fields).result;
  if (LOLMini_DataManager_TypeInfo->static_fields->myTeam == fail) {
    if (__this_00 != (LOLMini_GameReusltUI_o *)0x0) {
      LOLMini_GameReusltUI__Show(__this_00,false,(MethodInfo *)0x0);
      return;
    }
  }
  else if (__this_00 != (LOLMini_GameReusltUI_o *)0x0) {
    LOLMini_GameReusltUI__Show(__this_00,true,(MethodInfo *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$TeamBattle @ 180ebf430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__TeamBattle(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78b4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2596c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78b4 = '\x01';
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cef00 = pcVar2;
  }
  iVar1 = (*DAT_1826cef00)(0,3);
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  LOLMini_GamePlay_TypeInfo->static_fields->teamPosion = iVar1;
  return;
}


// ==== LOLMini.GamePlay$$Update @ 180ebf510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__Update(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Actor__o *pSVar1;
  LOLMini_Actor_o *act;
  int32_t iVar2;
  code *pcVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  
  if (DAT_1826c790c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25978 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c790c = '\x01';
  }
  if ((__this->fields).gameOver == false) {
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
    if (DAT_18236670c < fVar7) {
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(LOLMini_GamePlay_TypeInfo);
      }
      LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime = true;
    }
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime != false) {
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar7 = LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTimer;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb4a8 = pcVar3;
      }
      fVar8 = (float)(*DAT_1826cb4a8)();
      LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTimer = fVar8 + fVar7;
      if (DAT_1823665fc <= LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTimer) {
        if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTimer = 0.0;
        if (DAT_1826c78b4 == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25968 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2596c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c78b4 = '\x01';
        }
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cef00 = pcVar3;
        }
        iVar2 = (*DAT_1826cef00)(0);
        if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        LOLMini_GamePlay_TypeInfo->static_fields->teamPosion = iVar2;
      }
    }
    pSVar1 = (__this->fields).actors;
    if (pSVar1 == (System_Collections_Generic_List_Actor__o *)0x0) {
LAB_180ebf87c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = (pSVar1->fields)._size - 1;
    if (-1 < (int)uVar5) {
      lVar6 = (longlong)(int)uVar5 * 8 + 0x20;
      do {
        pSVar1 = (__this->fields).actors;
        if (pSVar1 == (System_Collections_Generic_List_Actor__o *)0x0) goto LAB_180ebf87c;
        if ((uint)(pSVar1->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        act = *(LOLMini_Actor_o **)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
        if (act == (LOLMini_Actor_o *)0x0) goto LAB_180ebf87c;
        if ((act->fields).remove == false) {
          (*(act->klass->vtable)._4_Update.methodPtr)();
        }
        else {
          LOLMini_GamePlay__RemoveActor(__this,act,(MethodInfo *)0x0);
        }
        lVar6 = lVar6 + -8;
        uVar5 = uVar5 - 1;
      } while (-1 < (int)uVar5);
    }
    LOLMini_GamePlay__WildTimer(__this,(MethodInfo *)0x0);
    fVar7 = (__this->fields).enemyFindTimer;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar8 = (float)(*DAT_1826cb4a8)();
    fVar8 = fVar8 + fVar7;
    (__this->fields).enemyFindTimer = fVar8;
    if (DAT_182365d78 <= fVar8) {
      (__this->fields).enemyFindTimer = 0.0;
      LOLMini_GamePlay__UpdateNearestEnemy(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== LOLMini.GamePlay$$UpdateNearestEnemy @ 180ebf8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__UpdateNearestEnemy(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LOLMini_Actor_array *pLVar5;
  LOLMini_Actor_o *__this_00;
  LOLMini_Actor_o *__this_01;
  System_Collections_Generic_List_Actor__o *pSVar6;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  float fVar11;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c78e1 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25974 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e1 = '\x01';
  }
  uVar7 = 0;
  pSVar6 = (__this->fields).actors;
  if (pSVar6 != (System_Collections_Generic_List_Actor__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar7) {
        lVar8 = 0x20;
        uVar7 = 0;
        if (pSVar6 != (System_Collections_Generic_List_Actor__o *)0x0) {
          do {
            if ((pSVar6->fields)._size <= (int)uVar7) {
              return;
            }
            lVar9 = lVar8 + 8;
            uVar10 = uVar7 + 1;
            while( true ) {
              pSVar6 = (__this->fields).actors;
              if (pSVar6 == (System_Collections_Generic_List_Actor__o *)0x0) goto LAB_180ebfc20;
              uVar2 = (pSVar6->fields)._size;
              if ((int)uVar2 <= (int)uVar10) break;
              if (uVar2 <= uVar7) goto LAB_180ebfc18;
              pLVar5 = (pSVar6->fields)._items;
              __this_00 = *(LOLMini_Actor_o **)((longlong)pLVar5->m_Items + lVar8 + -0x20);
              if (uVar2 <= uVar10) goto LAB_180ebfc18;
              __this_01 = *(LOLMini_Actor_o **)((longlong)pLVar5->m_Items + lVar9 + -0x20);
              if ((__this_00 == (LOLMini_Actor_o *)0x0) || (__this_01 == (LOLMini_Actor_o *)0x0))
              goto LAB_180ebfc20;
              iVar3 = (__this_00->fields).team;
              iVar4 = (__this_01->fields).team;
              if ((iVar3 == iVar4) || ((iVar3 == 2 || (iVar4 == 2)))) {
LAB_180ebfbd2:
                uVar10 = uVar10 + 1;
                lVar9 = lVar9 + 8;
              }
              else {
                a = LOLMini_Actor__get_Pos(__this_00,(MethodInfo *)0x0);
                b = LOLMini_Actor__get_Pos(__this_01,(MethodInfo *)0x0);
                if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                fVar11 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
                bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
                if (((__this_01->klass->_2).typeHierarchyDepth < bVar1) ||
                   ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                    (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
                  if (fVar11 < (__this_00->fields).nearSoldieDis) {
                    (__this_00->fields).nearSoldieDis = fVar11;
                    (__this_00->fields).nearestEnemySoldier = __this_01;
                  }
                }
                else if (fVar11 < (__this_00->fields).nearHeroDis) {
                  (__this_00->fields).nearHeroDis = fVar11;
                  (__this_00->fields).nearestEnemyHero = __this_01;
                }
                bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
                if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
                   ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                    (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
                  if (fVar11 < (__this_01->fields).nearSoldieDis) {
                    (__this_01->fields).nearSoldieDis = fVar11;
                    (__this_01->fields).nearestEnemySoldier = __this_00;
                  }
                  goto LAB_180ebfbd2;
                }
                if ((__this_01->fields).nearHeroDis <= fVar11) goto LAB_180ebfbd2;
                (__this_01->fields).nearHeroDis = fVar11;
                (__this_01->fields).nearestEnemyHero = __this_00;
                uVar10 = uVar10 + 1;
                lVar9 = lVar9 + 8;
              }
            }
            lVar8 = lVar8 + 8;
            uVar7 = uVar7 + 1;
          } while( true );
        }
        break;
      }
      if (pSVar6 == (System_Collections_Generic_List_Actor__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_180ebfc18:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar9 == 0) break;
      *(undefined8 *)(lVar9 + 0x58) = 0;
      pSVar6 = (__this->fields).actors;
      if (pSVar6 == (System_Collections_Generic_List_Actor__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_180ebfc18;
      lVar9 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar9 == 0) break;
      *(undefined8 *)(lVar9 + 0x48) = 0;
      pSVar6 = (__this->fields).actors;
      if (pSVar6 == (System_Collections_Generic_List_Actor__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_180ebfc18;
      lVar9 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar9 == 0) break;
      *(undefined4 *)(lVar9 + 0x60) = 0x49742400;
      pSVar6 = (__this->fields).actors;
      if (pSVar6 == (System_Collections_Generic_List_Actor__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_180ebfc18;
      lVar9 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar9 == 0) break;
      *(undefined4 *)(lVar9 + 0x50) = 0x49742400;
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).actors;
    } while (pSVar6 != (System_Collections_Generic_List_Actor__o *)0x0);
  }
LAB_180ebfc20:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$WildTimer @ 180ebfc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__WildTimer(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  LOLMini_WildCamp_o *__this_00;
  System_Collections_Generic_List_WildCamp__o *pSVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c785f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c785f = '\x01';
  }
  pSVar1 = (__this->fields).wildPoints;
  if (pSVar1 == (System_Collections_Generic_List_WildCamp__o *)0x0) {
    return;
  }
  uVar3 = 0;
  lVar2 = 0x20;
  do {
    if ((pSVar1->fields)._size <= (int)uVar3) {
      return;
    }
    if (pSVar1 == (System_Collections_Generic_List_WildCamp__o *)0x0) break;
    if ((uint)(pSVar1->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = *(LOLMini_WildCamp_o **)
                 ((longlong)((pSVar1->fields)._items)->m_Items + lVar2 + -0x20);
    if (__this_00 == (LOLMini_WildCamp_o *)0x0) break;
    if (DAT_1826c784d == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e08 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57e0c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c784d = '\x01';
    }
    if ((__this_00->fields).wild == (LOLMini_Actor_o *)0x0) {
      if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar4 = LOLMini_GamePlay__get_GameTime((MethodInfo *)0x0);
      if ((__this_00->fields).cd + (__this_00->fields).lastClear <= fVar4) {
        LOLMini_WildCamp__Spawn(__this_00,(MethodInfo *)0x0);
      }
    }
    uVar3 = uVar3 + 1;
    lVar2 = lVar2 + 8;
    pSVar1 = (__this->fields).wildPoints;
  } while (pSVar1 != (System_Collections_Generic_List_WildCamp__o *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay$$Spawn @ 180ebfdd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__Spawn(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  
  pSVar1 = LOLMini_GamePlay__SpawnSoldiers(__this,(MethodInfo *)0x0);
  UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar1,0);
  return;
}


// ==== LOLMini.GamePlay$$AddActor @ 180ebfe00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__AddActor(LOLMini_GamePlay_o *__this,LOLMini_Actor_o *act,MethodInfo *method)

{
  System_Collections_Generic_List_Actor__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c785e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2590c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c785e = '\x01';
  }
  pSVar1 = (__this->fields).actors;
  if (pSVar1 == (System_Collections_Generic_List_Actor__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,act,Method_System_Collections_Generic_List<Actor>_Add__);
  return;
}


// ==== LOLMini.GamePlay$$RemoveActor @ 180ebfea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay__RemoveActor
               (LOLMini_GamePlay_o *__this,LOLMini_Actor_o *act,MethodInfo *method)

{
  System_Collections_Generic_List_Actor__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78e8 = '\x01';
  }
  lVar3 = Method_System_Collections_Generic_List<Actor>_Remove__;
  pSVar1 = (__this->fields).actors;
  if (pSVar1 == (System_Collections_Generic_List_Actor__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<Actor>_Remove__ + 0x18) + 0xc0)
            + 0x110);
  iVar4 = (*(code *)*puVar2)(pSVar1,act,puVar2);
  if (-1 < iVar4) {
    puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
    (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
  }
  return;
}


// ==== LOLMini.GamePlay$$SpawnSoldiers @ 180ebff80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
LOLMini_GamePlay__SpawnSoldiers(LOLMini_GamePlay_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c7865 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2595c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7865 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(LOLMini_GamePlay_<SpawnSoldiers>d__37_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== LOLMini.GamePlay$$.cctor @ 180ec0010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c790d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2598c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c790d = '\x01';
  }
  LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime = false;
  LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTimer = 20.0;
  return;
}


// ==== LOLMini.GamePlay.<DoTask>d__21$$MoveNext @ 180ec00a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_GamePlay_<DoTask>d__21__MoveNext
               (LOLMini_GamePlay__DoTask_d__21_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_TimerCallback_o *__this_00;
  Il2CppObject *pIVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c7930 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f6f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f6f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7930 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).time;
    pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)&pIVar3[1].klass = fVar1;
    (__this->fields).__2__current = pIVar3;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).a;
    if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  return false;
}


// ==== LOLMini.GamePlay.<DoTask>d__21$$System.Collections.IEnumerator.Reset @ 180ec0180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay_<DoTask>d__21__System_Collections_IEnumerator_Reset
               (LOLMini_GamePlay__DoTask_d__21_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c7919 == '\0') {
    FUN_18011c880(0x9edf);
    DAT_1826c7919 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_LOLMini_GamePlay_<DoTask>d__21_System_Collections_IEnumerator_Reset__);
}


// ==== LOLMini.GamePlay.<SpawnSoldiers>d__37$$MoveNext @ 180ec01d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LOLMini_GamePlay_<SpawnSoldiers>d__37__MoveNext
               (LOLMini_GamePlay__SpawnSoldiers_d__37_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  LOLMini_GamePlay_o *__this_00;
  LOLMini_Camp_o *pLVar3;
  System_Collections_IEnumerator_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x505a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78d5 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (LOLMini_GamePlay_o *)0x0) goto LAB_180ec0349;
    if ((__this_00->fields).gameOver != false) {
      return false;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      if (__this_00 != (LOLMini_GamePlay_o *)0x0) {
        pSVar4 = LOLMini_GamePlay__SpawnSoldiers(__this_00,(MethodInfo *)0x0);
        UnityEngine_MonoBehaviour__StartCoroutine(__this_00,pSVar4,0);
        return false;
      }
      goto LAB_180ec0349;
    }
    (__this->fields).__1__state = -1;
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    if (2 < (__this->fields)._i_5__2) {
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar5[1].klass = 0x40c00000;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 2;
      return true;
    }
    if (__this_00 == (LOLMini_GamePlay_o *)0x0) goto LAB_180ec0349;
  }
  if ((__this_00->fields).gameOver != false) {
    return false;
  }
  pLVar3 = (__this_00->fields).redCamp;
  if (pLVar3 != (LOLMini_Camp_o *)0x0) {
    LOLMini_Camp__SpawnSoldier(pLVar3,(MethodInfo *)0x0);
    pLVar3 = (__this_00->fields).blueCamp;
    if (pLVar3 != (LOLMini_Camp_o *)0x0) {
      LOLMini_Camp__SpawnSoldier(pLVar3,(MethodInfo *)0x0);
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar5[1].klass = 0x3e800000;
      (__this->fields).__2__current = pIVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_180ec0349:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.GamePlay.<SpawnSoldiers>d__37$$System.Collections.IEnumerator.Reset @ 180ec0350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_GamePlay_<SpawnSoldiers>d__37__System_Collections_IEnumerator_Reset
               (LOLMini_GamePlay__SpawnSoldiers_d__37_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c78b0 == '\0') {
    FUN_18011c880(0xa0b5);
    DAT_1826c78b0 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_LOLMini_GamePlay_<SpawnSoldiers>d__37_System_Collections_IEnumerator_Reset__)
  ;
}


