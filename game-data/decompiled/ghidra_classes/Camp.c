// ==== LOLMini.Camp$$SetEnemy @ 180703db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__SetEnemy(LOLMini_Camp_o *__this,LOLMini_Camp_o *c,MethodInfo *method)

{
  (__this->fields).enemyCamp = c;
  return;
}


// ==== LOLMini.Camp$$get_EnemyWater @ 180eba3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RectTransform_o *
LOLMini_Camp__get_EnemyWater(LOLMini_Camp_o *__this,MethodInfo *method)

{
  LOLMini_Camp_o *pLVar1;
  
  pLVar1 = (__this->fields).enemyCamp;
  if (pLVar1 == (LOLMini_Camp_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pLVar1->fields).water;
}


// ==== LOLMini.Camp$$.ctor @ 180eba3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp___ctor(LOLMini_Camp_o *__this,System_Collections_Generic_List_int__o *heroIds,
                        int32_t team,UnityEngine_RectTransform_o *w,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__HeroData__o *pSVar2;
  LOLMini_SmallDota2DGamePanel_o *__this_00;
  intptr_t *piVar3;
  int32_t iVar4;
  uint uVar5;
  Il2CppClass *pIVar6;
  System_Collections_Generic_List_ActHero__o *pSVar7;
  longlong lVar8;
  longlong lVar9;
  LOLMini_SolderLine_o *pLVar10;
  Il2CppObject *pIVar11;
  Il2CppClass *pIVar12;
  LOLMini_Attr_o *pLVar13;
  UnityEngine_Events_UnityAction_Sprite__o *action;
  System_String_o *spriteName;
  longlong lVar14;
  uint uVar15;
  int index;
  int32_t local_res18;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  index = 0;
  if (DAT_1826c7898 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xedf8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xedfc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7898 = '\x01';
  }
  pIVar6 = (Il2CppClass *)FUN_18011e230(LOLMini_Camp_<>c__DisplayClass11_0_TypeInfo);
  if (pIVar6 != (Il2CppClass *)0x0) {
    *(int32_t *)&(pIVar6->_1).name = team;
    (pIVar6->_1).namespaze = (char *)__this;
    (__this->fields).water = w;
    (__this->fields).team = *(int32_t *)&(pIVar6->_1).name;
    pSVar7 = (System_Collections_Generic_List_ActHero__o *)
             FUN_18011e230(System_Collections_Generic_List<ActHero>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar7,Method_System_Collections_Generic_List<ActHero>__ctor__);
    (__this->fields).heros = pSVar7;
    local_res18 = 0;
    lVar8 = FUN_18011e230(System_Collections_Generic_List<Position>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (lVar8,Method_System_Collections_Generic_List<Position>__ctor__);
    if (lVar8 != 0) {
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (lVar8,0,Method_System_Collections_Generic_List<Position>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (lVar8,0,Method_System_Collections_Generic_List<Position>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (lVar8,1,Method_System_Collections_Generic_List<Position>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (lVar8,2,Method_System_Collections_Generic_List<Position>_Add__);
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (lVar8,2,Method_System_Collections_Generic_List<Position>_Add__);
      lVar9 = FUN_18011e230(System_Collections_Generic_List<Position>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar9,Method_System_Collections_Generic_List<Position>__ctor__);
      if (lVar9 != 0) {
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                  (lVar9,0,Method_System_Collections_Generic_List<Position>_Add__);
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                  (lVar9,0,Method_System_Collections_Generic_List<Position>_Add__);
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                  (lVar9,1,Method_System_Collections_Generic_List<Position>_Add__);
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                  (lVar9,2,Method_System_Collections_Generic_List<Position>_Add__);
        System_Collections_Generic_List<ParticleSystemVertexStream>__Add(lVar9,2);
        iVar4 = *(int32_t *)&(pIVar6->_1).name;
        pLVar10 = (LOLMini_SolderLine_o *)FUN_18011e230(LOLMini_SolderLine_TypeInfo);
        LOLMini_SolderLine___ctor(pLVar10,iVar4,0,__this,(MethodInfo *)0x0);
        (__this->fields).top = pLVar10;
        iVar4 = *(int32_t *)&(pIVar6->_1).name;
        pLVar10 = (LOLMini_SolderLine_o *)FUN_18011e230(LOLMini_SolderLine_TypeInfo);
        LOLMini_SolderLine___ctor(pLVar10,iVar4,2,__this,(MethodInfo *)0x0);
        (__this->fields).down = pLVar10;
        iVar4 = *(int32_t *)&(pIVar6->_1).name;
        pLVar10 = (LOLMini_SolderLine_o *)FUN_18011e230(LOLMini_SolderLine_TypeInfo);
        LOLMini_SolderLine___ctor(pLVar10,iVar4,1,__this,(MethodInfo *)0x0);
        (__this->fields).mid = pLVar10;
        uVar15 = 0;
        if (heroIds != (System_Collections_Generic_List_int__o *)0x0) {
          lVar14 = 0x20;
          while( true ) {
            if ((heroIds->fields)._size <= (int)uVar15) {
              LOLMini_Camp__InitTower(__this,(MethodInfo *)0x0);
              return;
            }
            pIVar11 = (Il2CppObject *)FUN_18011e230(LOLMini_Camp_<>c__DisplayClass11_1_TypeInfo);
            if (pIVar11 == (Il2CppObject *)0x0) break;
            pIVar11[3].klass = pIVar6;
            if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(LOLMini_DataManager_TypeInfo);
            }
            pSVar2 = LOLMini_DataManager_TypeInfo->static_fields->heroData;
            if ((uint)(heroIds->fields)._size <= uVar15) {
LAB_180eba97d:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (pSVar2 == (System_Collections_Generic_Dictionary_int__HeroData__o *)0x0) break;
            pIVar12 = (Il2CppClass *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar2,*(undefined4 *)
                                         ((longlong)((heroIds->fields)._items)->m_Items +
                                         lVar14 + -0x20),
                                 Method_System_Collections_Generic_Dictionary<int,_HeroData>_get_Item__
                                );
            pIVar11[2].klass = pIVar12;
            *(undefined4 *)&pIVar11[1].klass = 0x19;
            *(undefined4 *)&pIVar11[2].monitor = 2;
            if (pIVar11[3].klass == (Il2CppClass *)0x0) break;
            spriteName = STR_moba_dt_txkl_26e1338;
            if (*(int *)&((pIVar11[3].klass)->_1).name == 1) {
              spriteName = STR_moba_dt_txkh_26e0938;
            }
            if ((uint)(heroIds->fields)._size <= uVar15) goto LAB_180eba97d;
            iVar1 = *(int *)((longlong)((heroIds->fields)._items)->m_Items + lVar14 + -0x20);
            if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (iVar1 == LOLMini_DataManager_TypeInfo->static_fields->myId) {
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              iVar4 = LOLMini_DataManager__GetMyAi((MethodInfo *)0x0);
              *(int32_t *)&pIVar11[1].klass = iVar4;
              uVar5 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar8 + 0x18),0);
              if (*(uint *)(lVar8 + 0x18) <= uVar5) goto LAB_180eba97d;
              *(undefined4 *)&pIVar11[2].monitor =
                   *(undefined4 *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar5 * 4);
              System_Collections_Generic_List<Color32>__RemoveAt
                        (lVar8,uVar5,Method_System_Collections_Generic_List<Position>_RemoveAt__);
              spriteName = STR_moba_dt_txk_26e1650;
            }
            else {
              if (pIVar11[3].klass == (Il2CppClass *)0x0) break;
              iVar1 = *(int *)&((pIVar11[3].klass)->_1).name;
              if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (iVar1 == LOLMini_DataManager_TypeInfo->static_fields->myTeam) {
                if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                iVar4 = LOLMini_DataManager__GetMyTeamAi(index,(MethodInfo *)0x0);
                *(int32_t *)&pIVar11[1].klass = iVar4;
                index = index + 1;
                uVar5 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar8 + 0x18),0);
                if (*(uint *)(lVar8 + 0x18) <= uVar5) goto LAB_180eba97d;
                *(undefined4 *)&pIVar11[2].monitor =
                     *(undefined4 *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar5 * 4);
                System_Collections_Generic_List<Color32>__RemoveAt
                          (lVar8,uVar5,Method_System_Collections_Generic_List<Position>_RemoveAt__);
              }
              else {
                if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                iVar4 = LOLMini_DataManager__GetEnemyTeamAi(local_res18,(MethodInfo *)0x0);
                *(int32_t *)&pIVar11[1].klass = iVar4;
                local_res18 = local_res18 + 1;
                uVar5 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar9 + 0x18),0);
                if (*(uint *)(lVar9 + 0x18) <= uVar5) goto LAB_180eba97d;
                *(undefined4 *)&pIVar11[2].monitor =
                     *(undefined4 *)(*(longlong *)(lVar9 + 0x10) + 0x20 + (longlong)(int)uVar5 * 4);
                System_Collections_Generic_List<Color32>__RemoveAt
                          (lVar9,uVar5,Method_System_Collections_Generic_List<Position>_RemoveAt__);
              }
            }
            if (pIVar11[2].klass == (Il2CppClass *)0x0) break;
            iVar4 = *(int32_t *)((longlong)&((pIVar11[2].klass)->_1).name + 4);
            if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar13 = LOLMini_DataManager__GetConfig(iVar4,(MethodInfo *)0x0);
            pIVar11[1].monitor = pLVar13;
            __this_00 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
            action = (UnityEngine_Events_UnityAction_Sprite__o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction<Sprite>_TypeInfo);
            piVar3 = Method_LOLMini_Camp_<>c__DisplayClass11_1_<_ctor>b__0__;
            (action->fields).super.super.method_ptr =
                 *Method_LOLMini_Camp_<>c__DisplayClass11_1_<_ctor>b__0__;
            (action->fields).super.super.method = (intptr_t)piVar3;
            (action->fields).super.super.m_target = pIVar11;
            if (__this_00 == (LOLMini_SmallDota2DGamePanel_o *)0x0) break;
            LOLMini_SmallDota2DGamePanel__LoadSprite(__this_00,spriteName,action,(MethodInfo *)0x0);
            uVar15 = uVar15 + 1;
            lVar14 = lVar14 + 4;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$OnCampAttacked @ 180eba990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__OnCampAttacked(LOLMini_Camp_o *__this,MethodInfo *method)

{
  int iVar1;
  LOLMini_Actor_o *__this_00;
  LOLMini_ActTower_o *pLVar2;
  longlong lVar3;
  LOLMini_FSMSystem_o *__this_01;
  LOLMini_GamePlay_o *pLVar4;
  LOLMini_GameReusltUI_o *__this_02;
  float fVar5;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  System_Collections_Generic_List_ActHero__o *pSVar6;
  bool isWin;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  
  if (DAT_1826c78a5 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xede0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xede4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a5 = '\x01';
  }
  fVar5 = DAT_18236675c;
  uVar7 = 0;
  pSVar6 = (__this->fields).heros;
  if (pSVar6 != (System_Collections_Generic_List_ActHero__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar7) {
        pLVar2 = (__this->fields).campTower;
        if (pLVar2 == (LOLMini_ActTower_o *)0x0) break;
        if ((pLVar2->fields).super.isDead != false) {
          if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(LOLMini_GamePlay_TypeInfo);
          }
          pLVar4 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
          if (pLVar4 == (LOLMini_GamePlay_o *)0x0) break;
          (pLVar4->fields).gameOver = true;
          pLVar4 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
          iVar1 = (__this->fields).team;
          if (pLVar4 == (LOLMini_GamePlay_o *)0x0) break;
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
          __this_02 = (pLVar4->fields).result;
          if (LOLMini_DataManager_TypeInfo->static_fields->myTeam == iVar1) {
            if (__this_02 == (LOLMini_GameReusltUI_o *)0x0) break;
            isWin = false;
          }
          else {
            if (__this_02 == (LOLMini_GameReusltUI_o *)0x0) break;
            isWin = true;
          }
          LOLMini_GameReusltUI__Show(__this_02,isWin,(MethodInfo *)0x0);
        }
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_ActHero__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_180ebac6a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(LOLMini_Actor_o **)
                   ((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if (__this_00 == (LOLMini_Actor_o *)0x0) break;
      if (0x31 < (__this_00->fields).aiLevel) {
        a = LOLMini_Actor__get_Pos(__this_00,(MethodInfo *)0x0);
        pLVar2 = (__this->fields).campTower;
        if (pLVar2 == (LOLMini_ActTower_o *)0x0) break;
        b = LOLMini_Actor__get_Pos((LOLMini_Actor_o *)pLVar2,(MethodInfo *)0x0);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar9 = UnityEngine_Vector2__Distance(a,b,(MethodInfo *)0x0);
        if (fVar5 < fVar9) {
          pSVar6 = (__this->fields).heros;
          if (pSVar6 == (System_Collections_Generic_List_ActHero__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_180ebac6a;
          lVar3 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
          if ((lVar3 == 0) ||
             (__this_01 = *(LOLMini_FSMSystem_o **)(lVar3 + 0x80),
             __this_01 == (LOLMini_FSMSystem_o *)0x0)) break;
          LOLMini_FSMSystem__PerformTransition(__this_01,5,(MethodInfo *)0x0);
        }
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).heros;
    } while (pSVar6 != (System_Collections_Generic_List_ActHero__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$OnGaodiAttacked @ 180ebac80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__OnGaodiAttacked
               (LOLMini_Camp_o *__this,LOLMini_Actor_o *act,LOLMini_ActTower_o *actTower,
               MethodInfo *method)

{
  byte bVar1;
  longlong lVar2;
  LOLMini_FSMSystem_o *__this_00;
  System_Collections_Generic_List_ActHero__o *pSVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  if (DAT_1826c7886 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xede8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xedec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7886 = '\x01';
  }
  if (act != (LOLMini_Actor_o *)0x0) {
    bVar1 = (LOLMini_ActHero_TypeInfo->_2).typeHierarchyDepth;
    if ((bVar1 <= (act->klass->_2).typeHierarchyDepth) &&
       ((act->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)LOLMini_ActHero_TypeInfo)) {
      pSVar3 = (__this->fields).heros;
      if (pSVar3 != (System_Collections_Generic_List_ActHero__o *)0x0) {
        lVar5 = 0x20;
        do {
          if ((pSVar3->fields)._size <= (int)uVar4) {
            return;
          }
          if (pSVar3 == (System_Collections_Generic_List_ActHero__o *)0x0) break;
          if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_180ebae21;
          lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
          if (lVar2 == 0) break;
          if (0x31 < *(int *)(lVar2 + 0xb0)) {
            *(LOLMini_Actor_o **)(lVar2 + 0x88) = act;
            pSVar3 = (__this->fields).heros;
            if (pSVar3 == (System_Collections_Generic_List_ActHero__o *)0x0) break;
            if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_180ebae21:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
            if ((lVar2 == 0) ||
               (__this_00 = *(LOLMini_FSMSystem_o **)(lVar2 + 0x80),
               __this_00 == (LOLMini_FSMSystem_o *)0x0)) break;
            LOLMini_FSMSystem__PerformTransition(__this_00,8,(MethodInfo *)0x0);
            pSVar3 = (__this->fields).heros;
            if (pSVar3 == (System_Collections_Generic_List_ActHero__o *)0x0) break;
            if ((uint)(pSVar3->fields)._size <= uVar4) goto LAB_180ebae21;
            lVar2 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
            if ((actTower == (LOLMini_ActTower_o *)0x0) || (lVar2 == 0)) break;
            *(int32_t *)(lVar2 + 0x90) = (actTower->fields).super.position;
          }
          uVar4 = uVar4 + 1;
          lVar5 = lVar5 + 8;
          pSVar3 = (__this->fields).heros;
        } while (pSVar3 != (System_Collections_Generic_List_ActHero__o *)0x0);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== LOLMini.Camp$$InitTower @ 180ebae30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__InitTower(LOLMini_Camp_o *__this,MethodInfo *method)

{
  LOLMini_BattleMap_o *pLVar1;
  UnityEngine_GameObject_o *pUVar2;
  LOLMini_SolderLine_o *pLVar3;
  intptr_t *piVar4;
  LOLMini_Attr_o *pLVar5;
  System_Action_Actor__o *pSVar6;
  LOLMini_ActTower_o *pLVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c791f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xedd8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xeddc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c791f = '\x01';
  }
  if ((__this->fields).team == 1) {
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    pLVar1 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (pLVar1 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ebb518;
    pSVar8 = (pLVar1->fields).redTowers;
  }
  else {
    if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_BattleMap_TypeInfo);
    }
    pLVar1 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
    if (pLVar1 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ebb518;
    pSVar8 = (pLVar1->fields).blueTowers;
  }
  if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    if ((pSVar8->fields)._size == 0) {
LAB_180ebb510:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar8->fields)._items)->m_Items[0];
    if ((((LOLMini_DataManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_DataManager_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LOLMini_DataManager__GetConfig(0x3ea,(MethodInfo *)0x0);
    pSVar6 = (System_Action_Actor__o *)FUN_18011e230(System_Action<Actor>_TypeInfo);
    piVar4 = Method_LOLMini_Camp_<InitTower>b__14_0__;
    (pSVar6->fields).super.super.method_ptr = *Method_LOLMini_Camp_<InitTower>b__14_0__;
    (pSVar6->fields).super.super.method = (intptr_t)piVar4;
    (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
    pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
    LOLMini_ActTower___ctor(pLVar7,pUVar2,pLVar5,pSVar6,(MethodInfo *)0x0);
    (__this->fields).campTower = pLVar7;
    if (pLVar7 != (LOLMini_ActTower_o *)0x0) {
      LOLMini_ActTower__Init(pLVar7,(__this->fields).team,1,true,(MethodInfo *)0x0);
      pLVar3 = (__this->fields).top;
      if ((uint)(pSVar8->fields)._size < 4) goto LAB_180ebb510;
      pUVar2 = ((pSVar8->fields)._items)->m_Items[3];
      pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
      pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
      LOLMini_ActTower___ctor(pLVar7,pUVar2,pLVar5,(System_Action_Actor__o *)0x0,(MethodInfo *)0x0);
      if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
        (pLVar3->fields).outTower = pLVar7;
        pLVar3 = (__this->fields).top;
        if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
           (pLVar7 = (pLVar3->fields).outTower, pLVar7 != (LOLMini_ActTower_o *)0x0)) {
          LOLMini_ActTower__Init(pLVar7,(__this->fields).team,0,false,(MethodInfo *)0x0);
          pLVar3 = (__this->fields).top;
          if ((uint)(pSVar8->fields)._size < 3) goto LAB_180ebb510;
          pUVar2 = ((pSVar8->fields)._items)->m_Items[2];
          pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
          pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
          LOLMini_ActTower___ctor
                    (pLVar7,pUVar2,pLVar5,(System_Action_Actor__o *)0x0,(MethodInfo *)0x0);
          if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
            (pLVar3->fields).midTower = pLVar7;
            pLVar3 = (__this->fields).top;
            if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
               (pLVar7 = (pLVar3->fields).midTower, pLVar7 != (LOLMini_ActTower_o *)0x0)) {
              LOLMini_ActTower__Init(pLVar7,(__this->fields).team,0,false,(MethodInfo *)0x0);
              pLVar3 = (__this->fields).top;
              if ((uint)(pSVar8->fields)._size < 2) goto LAB_180ebb510;
              pUVar2 = ((pSVar8->fields)._items)->m_Items[1];
              pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
              pSVar6 = (System_Action_Actor__o *)FUN_18011e230(System_Action<Actor>_TypeInfo);
              piVar4 = Method_LOLMini_Camp_<InitTower>b__14_1__;
              (pSVar6->fields).super.super.method_ptr = *Method_LOLMini_Camp_<InitTower>b__14_1__;
              (pSVar6->fields).super.super.method = (intptr_t)piVar4;
              (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
              pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
              LOLMini_ActTower___ctor(pLVar7,pUVar2,pLVar5,pSVar6,(MethodInfo *)0x0);
              if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                (pLVar3->fields).gaodiTower = pLVar7;
                pLVar3 = (__this->fields).top;
                if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                   (pLVar7 = (pLVar3->fields).gaodiTower, pLVar7 != (LOLMini_ActTower_o *)0x0)) {
                  LOLMini_ActTower__Init(pLVar7,(__this->fields).team,0,false,(MethodInfo *)0x0);
                  pLVar3 = (__this->fields).mid;
                  if ((uint)(pSVar8->fields)._size < 7) goto LAB_180ebb510;
                  pUVar2 = ((pSVar8->fields)._items)->m_Items[6];
                  pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
                  pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
                  LOLMini_ActTower___ctor
                            (pLVar7,pUVar2,pLVar5,(System_Action_Actor__o *)0x0,(MethodInfo *)0x0);
                  if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                    (pLVar3->fields).outTower = pLVar7;
                    pLVar3 = (__this->fields).mid;
                    if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                       (pLVar7 = (pLVar3->fields).outTower, pLVar7 != (LOLMini_ActTower_o *)0x0)) {
                      LOLMini_ActTower__Init(pLVar7,(__this->fields).team,1,false,(MethodInfo *)0x0)
                      ;
                      pLVar3 = (__this->fields).mid;
                      if ((uint)(pSVar8->fields)._size < 6) goto LAB_180ebb510;
                      pUVar2 = ((pSVar8->fields)._items)->m_Items[5];
                      pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
                      pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
                      LOLMini_ActTower___ctor
                                (pLVar7,pUVar2,pLVar5,(System_Action_Actor__o *)0x0,
                                 (MethodInfo *)0x0);
                      if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                        (pLVar3->fields).midTower = pLVar7;
                        pLVar3 = (__this->fields).mid;
                        if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                           (pLVar7 = (pLVar3->fields).midTower, pLVar7 != (LOLMini_ActTower_o *)0x0)
                           ) {
                          LOLMini_ActTower__Init
                                    (pLVar7,(__this->fields).team,1,false,(MethodInfo *)0x0);
                          pLVar3 = (__this->fields).mid;
                          if ((uint)(pSVar8->fields)._size < 5) goto LAB_180ebb510;
                          pUVar2 = ((pSVar8->fields)._items)->m_Items[4];
                          pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
                          pSVar6 = (System_Action_Actor__o *)
                                   FUN_18011e230(System_Action<Actor>_TypeInfo);
                          piVar4 = Method_LOLMini_Camp_<InitTower>b__14_2__;
                          (pSVar6->fields).super.super.method_ptr =
                               *Method_LOLMini_Camp_<InitTower>b__14_2__;
                          (pSVar6->fields).super.super.method = (intptr_t)piVar4;
                          (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
                          pLVar7 = (LOLMini_ActTower_o *)FUN_18011e230(LOLMini_ActTower_TypeInfo);
                          LOLMini_ActTower___ctor(pLVar7,pUVar2,pLVar5,pSVar6,(MethodInfo *)0x0);
                          if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                            (pLVar3->fields).gaodiTower = pLVar7;
                            pLVar3 = (__this->fields).mid;
                            if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                               (pLVar7 = (pLVar3->fields).gaodiTower,
                               pLVar7 != (LOLMini_ActTower_o *)0x0)) {
                              LOLMini_ActTower__Init
                                        (pLVar7,(__this->fields).team,1,false,(MethodInfo *)0x0);
                              pLVar3 = (__this->fields).down;
                              if ((uint)(pSVar8->fields)._size < 10) goto LAB_180ebb510;
                              pUVar2 = ((pSVar8->fields)._items)->m_Items[9];
                              pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
                              pLVar7 = (LOLMini_ActTower_o *)
                                       FUN_18011e230(LOLMini_ActTower_TypeInfo);
                              LOLMini_ActTower___ctor
                                        (pLVar7,pUVar2,pLVar5,(System_Action_Actor__o *)0x0,
                                         (MethodInfo *)0x0);
                              if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                                (pLVar3->fields).outTower = pLVar7;
                                pLVar3 = (__this->fields).down;
                                if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                                   (pLVar7 = (pLVar3->fields).outTower,
                                   pLVar7 != (LOLMini_ActTower_o *)0x0)) {
                                  LOLMini_ActTower__Init
                                            (pLVar7,(__this->fields).team,2,false,(MethodInfo *)0x0)
                                  ;
                                  pLVar3 = (__this->fields).down;
                                  if ((uint)(pSVar8->fields)._size < 9) goto LAB_180ebb510;
                                  pUVar2 = ((pSVar8->fields)._items)->m_Items[8];
                                  pLVar5 = LOLMini_DataManager__GetConfig(0x3e9,(MethodInfo *)0x0);
                                  pLVar7 = (LOLMini_ActTower_o *)
                                           FUN_18011e230(LOLMini_ActTower_TypeInfo);
                                  LOLMini_ActTower___ctor
                                            (pLVar7,pUVar2,pLVar5,(System_Action_Actor__o *)0x0,
                                             (MethodInfo *)0x0);
                                  if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                                    (pLVar3->fields).midTower = pLVar7;
                                    pLVar3 = (__this->fields).down;
                                    if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                                       (pLVar7 = (pLVar3->fields).midTower,
                                       pLVar7 != (LOLMini_ActTower_o *)0x0)) {
                                      LOLMini_ActTower__Init
                                                (pLVar7,(__this->fields).team,2,false,
                                                 (MethodInfo *)0x0);
                                      pLVar3 = (__this->fields).down;
                                      if ((uint)(pSVar8->fields)._size < 8) goto LAB_180ebb510;
                                      pUVar2 = ((pSVar8->fields)._items)->m_Items[7];
                                      pLVar5 = LOLMini_DataManager__GetConfig
                                                         (0x3e9,(MethodInfo *)0x0);
                                      pSVar6 = (System_Action_Actor__o *)
                                               FUN_18011e230(System_Action<Actor>_TypeInfo);
                                      piVar4 = Method_LOLMini_Camp_<InitTower>b__14_3__;
                                      (pSVar6->fields).super.super.method_ptr =
                                           *Method_LOLMini_Camp_<InitTower>b__14_3__;
                                      (pSVar6->fields).super.super.method = (intptr_t)piVar4;
                                      (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this
                                      ;
                                      pLVar7 = (LOLMini_ActTower_o *)
                                               FUN_18011e230(LOLMini_ActTower_TypeInfo);
                                      LOLMini_ActTower___ctor
                                                (pLVar7,pUVar2,pLVar5,pSVar6,(MethodInfo *)0x0);
                                      if (pLVar3 != (LOLMini_SolderLine_o *)0x0) {
                                        (pLVar3->fields).gaodiTower = pLVar7;
                                        pLVar3 = (__this->fields).down;
                                        if ((pLVar3 != (LOLMini_SolderLine_o *)0x0) &&
                                           (pLVar7 = (pLVar3->fields).gaodiTower,
                                           pLVar7 != (LOLMini_ActTower_o *)0x0)) {
                                          LOLMini_ActTower__Init
                                                    (pLVar7,(__this->fields).team,2,false,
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
LAB_180ebb518:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$get_TowerCount @ 180ebb520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Camp__get_TowerCount(LOLMini_Camp_o *__this,MethodInfo *method)

{
  LOLMini_SolderLine_o *pLVar1;
  LOLMini_ActTower_o *pLVar2;
  LOLMini_ActTower_o *pLVar3;
  LOLMini_ActTower_o *pLVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  pLVar1 = (__this->fields).top;
  if ((pLVar1 != (LOLMini_SolderLine_o *)0x0) &&
     (pLVar2 = (pLVar1->fields).outTower, pLVar2 != (LOLMini_ActTower_o *)0x0)) {
    bVar9 = (pLVar2->fields).super.isDead == false;
    pLVar2 = (pLVar1->fields).midTower;
    if (pLVar2 != (LOLMini_ActTower_o *)0x0) {
      pLVar3 = (pLVar1->fields).gaodiTower;
      uVar7 = bVar9 + 1;
      if ((pLVar2->fields).super.isDead != false) {
        uVar7 = (uint)bVar9;
      }
      if (pLVar3 != (LOLMini_ActTower_o *)0x0) {
        pLVar1 = (__this->fields).mid;
        if ((pLVar1 != (LOLMini_SolderLine_o *)0x0) &&
           (pLVar2 = (pLVar1->fields).outTower, pLVar2 != (LOLMini_ActTower_o *)0x0)) {
          bVar9 = (pLVar2->fields).super.isDead == false;
          pLVar2 = (pLVar1->fields).midTower;
          if (pLVar2 != (LOLMini_ActTower_o *)0x0) {
            pLVar4 = (pLVar1->fields).gaodiTower;
            uVar8 = bVar9 + 1;
            if ((pLVar2->fields).super.isDead != false) {
              uVar8 = (uint)bVar9;
            }
            if (pLVar4 != (LOLMini_ActTower_o *)0x0) {
              pLVar1 = (__this->fields).down;
              if ((pLVar1 != (LOLMini_SolderLine_o *)0x0) &&
                 (pLVar2 = (pLVar1->fields).outTower, pLVar2 != (LOLMini_ActTower_o *)0x0)) {
                bVar9 = (pLVar2->fields).super.isDead == false;
                pLVar2 = (pLVar1->fields).midTower;
                if (pLVar2 != (LOLMini_ActTower_o *)0x0) {
                  uVar6 = bVar9 + 1;
                  if ((pLVar2->fields).super.isDead != false) {
                    uVar6 = (uint)bVar9;
                  }
                  pLVar2 = (pLVar1->fields).gaodiTower;
                  if (pLVar2 != (LOLMini_ActTower_o *)0x0) {
                    uVar5 = uVar6 + 1;
                    if ((pLVar2->fields).super.isDead != false) {
                      uVar5 = uVar6;
                    }
                    uVar6 = uVar8 + 1;
                    if ((pLVar4->fields).super.isDead != false) {
                      uVar6 = uVar8;
                    }
                    uVar8 = uVar7 + 1;
                    if ((pLVar3->fields).super.isDead != false) {
                      uVar8 = uVar7;
                    }
                    return uVar5 + uVar6 + uVar8;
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


// ==== LOLMini.Camp$$SpawnSoldier @ 180ebb650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__SpawnSoldier(LOLMini_Camp_o *__this,MethodInfo *method)

{
  LOLMini_SolderLine_o *pLVar1;
  LOLMini_ActTower_o *pLVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c78f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xedf0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xedf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78f7 = '\x01';
  }
  pLVar1 = (__this->fields).top;
  if (pLVar1 != (LOLMini_SolderLine_o *)0x0) {
    LOLMini_SolderLine__SpawnSoldier(pLVar1,(MethodInfo *)0x0);
    pLVar1 = (__this->fields).mid;
    if (pLVar1 != (LOLMini_SolderLine_o *)0x0) {
      LOLMini_SolderLine__SpawnSoldier(pLVar1,(MethodInfo *)0x0);
      pLVar1 = (__this->fields).down;
      if (pLVar1 != (LOLMini_SolderLine_o *)0x0) {
        LOLMini_SolderLine__SpawnSoldier(pLVar1,(MethodInfo *)0x0);
        pLVar1 = (__this->fields).top;
        if ((pLVar1 != (LOLMini_SolderLine_o *)0x0) &&
           (pLVar2 = (pLVar1->fields).gaodiTower, pLVar2 != (LOLMini_ActTower_o *)0x0)) {
          if ((pLVar2->fields).super.isDead == false) {
            pLVar1 = (__this->fields).mid;
            if ((pLVar1 == (LOLMini_SolderLine_o *)0x0) ||
               (pLVar2 = (pLVar1->fields).gaodiTower, pLVar2 == (LOLMini_ActTower_o *)0x0))
            goto LAB_180ebb77c;
            if ((pLVar2->fields).super.isDead == false) {
              pLVar1 = (__this->fields).down;
              if ((pLVar1 == (LOLMini_SolderLine_o *)0x0) ||
                 (pLVar2 = (pLVar1->fields).gaodiTower, pLVar2 == (LOLMini_ActTower_o *)0x0))
              goto LAB_180ebb77c;
              if ((pLVar2->fields).super.isDead == false) {
                return;
              }
            }
          }
          if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(LOLMini_GamePlay_TypeInfo);
          }
          LOLMini_GamePlay_TypeInfo->static_fields->teamBattleTime = true;
          return;
        }
      }
    }
  }
LAB_180ebb77c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$get_Kill @ 180ebb790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Camp__get_Kill(LOLMini_Camp_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ActHero__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c78c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78c0 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).heros;
  if (pSVar2 != (System_Collections_Generic_List_ActHero__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar4) {
        return iVar6;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) break;
      iVar6 = iVar6 + *(int *)(lVar3 + 0x10);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$get_Money @ 180ebb850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Camp__get_Money(LOLMini_Camp_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ActHero__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c7850 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee18 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7850 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).heros;
  if (pSVar2 != (System_Collections_Generic_List_ActHero__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar4) {
        return iVar6;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) break;
      iVar6 = iVar6 + *(int *)(lVar3 + 100);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$get_Dead @ 180ebb910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Camp__get_Dead(LOLMini_Camp_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ActHero__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c7914 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7914 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).heros;
  if (pSVar2 != (System_Collections_Generic_List_ActHero__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar4) {
        return iVar6;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) break;
      iVar6 = iVar6 + *(int *)(lVar3 + 0x14);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$get_Assist @ 180ebb9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LOLMini_Camp__get_Assist(LOLMini_Camp_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ActHero__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c790e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xee04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c790e = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).heros;
  if (pSVar2 != (System_Collections_Generic_List_ActHero__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar4) {
        return iVar6;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) break;
      iVar6 = iVar6 + *(int *)(lVar3 + 0x18);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.Camp$$<InitTower>b__14_0 @ 180ebba90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__<InitTower>b__14_0
               (LOLMini_Camp_o *__this,LOLMini_Actor_o *act,MethodInfo *method)

{
  LOLMini_Camp__OnCampAttacked(__this,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.Camp$$<InitTower>b__14_1 @ 180ebbaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__<InitTower>b__14_1(LOLMini_Camp_o *__this,LOLMini_Actor_o *a,MethodInfo *method)

{
  LOLMini_SolderLine_o *pLVar1;
  
  pLVar1 = (__this->fields).top;
  if (pLVar1 == (LOLMini_SolderLine_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_Camp__OnGaodiAttacked(__this,a,(pLVar1->fields).gaodiTower,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.Camp$$<InitTower>b__14_2 @ 180ebbad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__<InitTower>b__14_2(LOLMini_Camp_o *__this,LOLMini_Actor_o *a,MethodInfo *method)

{
  LOLMini_SolderLine_o *pLVar1;
  
  pLVar1 = (__this->fields).mid;
  if (pLVar1 == (LOLMini_SolderLine_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_Camp__OnGaodiAttacked(__this,a,(pLVar1->fields).gaodiTower,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.Camp$$<InitTower>b__14_3 @ 180ebbb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp__<InitTower>b__14_3(LOLMini_Camp_o *__this,LOLMini_Actor_o *a,MethodInfo *method)

{
  LOLMini_SolderLine_o *pLVar1;
  
  pLVar1 = (__this->fields).down;
  if (pLVar1 == (LOLMini_SolderLine_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_Camp__OnGaodiAttacked(__this,a,(pLVar1->fields).gaodiTower,(MethodInfo *)0x0);
  return;
}


// ==== LOLMini.Camp.<>c__DisplayClass11_1$$<.ctor>b__0 @ 180ebbb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_Camp_<>c__DisplayClass11_1__<_ctor>b__0
               (LOLMini_Camp___c__DisplayClass11_1_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  LOLMini_Camp___c__DisplayClass11_0_Fields *pLVar1;
  int32_t level;
  int32_t p;
  LOLMini_Camp___c__DisplayClass11_0_o *pLVar2;
  LOLMini_BattleMap_o *pLVar3;
  LOLMini_Attr_o *attr;
  LOLMini_HeroData_o *hd;
  LOLMini_Camp_o *pLVar4;
  System_Collections_Generic_List_ActHero__o *pSVar5;
  longlong *plVar6;
  undefined8 uVar7;
  System_String_o *name;
  code *pcVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_UI_Image_o *pUVar10;
  UnityEngine_GameObject_o *go;
  LOLMini_ActHero_o *__this_00;
  UnityEngine_RectTransform_o *pUVar11;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c78a4 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51934 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c78a4 = '\x01';
  }
  pLVar2 = (__this->fields).CS___8__locals1;
  if (pLVar2 != (LOLMini_Camp___c__DisplayClass11_0_o *)0x0) {
    pLVar1 = &pLVar2->fields;
    plVar6 = (longlong *)FUN_18011de60(LOLMini_Team_TypeInfo,pLVar1);
    if (plVar6 != (longlong *)0x0) {
      uVar7 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
      pLVar1->team = (int32_t)plVar6[2];
      name = (System_String_o *)System_String__Concat(uVar7,STR_Hero_26e0e98,0);
      if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
      if ((pLVar3 != (LOLMini_BattleMap_o *)0x0) &&
         (pUVar9 = (pLVar3->fields).map, pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar8 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar8;
        }
        pUVar9 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar9);
        pLVar2 = (__this->fields).CS___8__locals1;
        if (pLVar2 != (LOLMini_Camp___c__DisplayClass11_0_o *)0x0) {
          if ((pLVar2->fields).team == 1) {
            if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(LOLMini_BattleMap_TypeInfo);
            }
            pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
            if (pLVar3 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ebbeab;
            pUVar11 = (pLVar3->fields).redWater;
          }
          else {
            if ((((LOLMini_BattleMap_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LOLMini_BattleMap_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(LOLMini_BattleMap_TypeInfo);
            }
            pLVar3 = LOLMini_BattleMap_TypeInfo->static_fields->Instance;
            if (pLVar3 == (LOLMini_BattleMap_o *)0x0) goto LAB_180ebbeab;
            pUVar11 = (pLVar3->fields).blueWater;
          }
          if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
            local_res8.x = 0.0;
            local_res8.y = 0.0;
            if (DAT_1826cec70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cec70 = pcVar8;
            }
            (*DAT_1826cec70)(pUVar11,&local_res8);
            pUVar10 = LOLMini_Utils__CreateImage
                                (name,pUVar9,(UnityEngine_Vector2_o)local_res8,(MethodInfo *)0x0);
            if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar10,s,0);
              (*(pUVar10->klass->vtable)._45_SetNativeSize.methodPtr)
                        (pUVar10,(pUVar10->klass->vtable)._45_SetNativeSize.method);
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar8 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar8;
              }
              (*DAT_1826cdea0)(pUVar10,1);
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar8 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar8;
              }
              go = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar10);
              level = (__this->fields).ai;
              attr = (__this->fields).attr;
              hd = (__this->fields).heroData;
              p = (__this->fields).p;
              __this_00 = (LOLMini_ActHero_o *)FUN_18011e230(LOLMini_ActHero_TypeInfo);
              LOLMini_ActHero___ctor(__this_00,go,level,attr,hd,p,(MethodInfo *)0x0);
              pLVar2 = (__this->fields).CS___8__locals1;
              if ((pLVar2 != (LOLMini_Camp___c__DisplayClass11_0_o *)0x0) &&
                 (__this_00 != (LOLMini_ActHero_o *)0x0)) {
                LOLMini_ActHero__Init
                          (__this_00,(pLVar2->fields).team,(pLVar2->fields).__4__this,
                           (MethodInfo *)0x0);
                pLVar2 = (__this->fields).CS___8__locals1;
                if ((pLVar2 != (LOLMini_Camp___c__DisplayClass11_0_o *)0x0) &&
                   ((pLVar4 = (pLVar2->fields).__4__this, pLVar4 != (LOLMini_Camp_o *)0x0 &&
                    (pSVar5 = (pLVar4->fields).heros,
                    pSVar5 != (System_Collections_Generic_List_ActHero__o *)0x0)))) {
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar5,__this_00,Method_System_Collections_Generic_List<ActHero>_Add__)
                  ;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180ebbeab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


