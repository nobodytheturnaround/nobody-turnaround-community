// ==== KITUIMessages$$Init @ 1809708a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIMessages__Init(KITUIMessages_o *__this,MethodInfo *method)

{
  int iVar1;
  RZKitchen_RZKITGameManager_o *pRVar2;
  longlong lVar3;
  KITUIMessages__InitChop_d__9_c *pKVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d044 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f84 = '\x01';
  }
  pRVar2 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar2 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pRVar2->fields).WorkState;
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      if (DAT_1826c4faf == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d030 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d034 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4faf = '\x01';
      }
      pKVar4 = KITUIMessages_<InitChop>d__9_TypeInfo;
    }
    else {
      if (iVar1 == 3) {
        return;
      }
      if (iVar1 != 4) {
        return;
      }
      if (DAT_1826c5001 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d038 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d03c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5001 = '\x01';
      }
      pKVar4 = (KITUIMessages__InitChop_d__9_c *)KITUIMessages_<InitDish>d__7_TypeInfo;
    }
    lVar3 = FUN_18011e230(pKVar4);
    *(undefined4 *)(lVar3 + 0x10) = 0;
    *(KITUIMessages_o **)(lVar3 + 0x20) = __this;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar3,0);
  }
  return;
}


// ==== KITUIMessages$$InitDish @ 180970a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
KITUIMessages__InitDish(KITUIMessages_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5001 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d03c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5001 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITUIMessages_<InitDish>d__7_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITUIMessages$$SubDishNumber @ 180970ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIMessages__SubDishNumber(KITUIMessages_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c4fa1 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d04c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa1 = '\x01';
  }
  pUVar1 = (__this->fields).dish;
  if (cnt == 0) {
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180970c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
  else if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,0);
      if (lVar3 != 0) {
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = cnt;
        uVar5 = FUN_18011de60(int_TypeInfo,local_res10);
        uVar6 = STR__0__26dbc50;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        FUN_181694ea0(&local_48,uVar5);
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        local_18 = (undefined4)local_38;
        uStack_14 = local_38._4_4_;
        uStack_10 = (undefined4)uStack_30;
        uStack_c = uStack_30._4_4_;
        uVar6 = System_String__FormatHelper(0,uVar6,&local_28,0);
        if (plVar4 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180970c4d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar6,*(undefined8 *)(*plVar4 + 0x5e8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUIMessages$$InitChop @ 180970cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
KITUIMessages__InitChop(KITUIMessages_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4faf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4faf = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(KITUIMessages_<InitChop>d__9_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== KITUIMessages$$HideFood @ 180970d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIMessages__HideFood(KITUIMessages_o *__this,int32_t foodID,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_ChopFood__o *pSVar2;
  ChopFood_array *pCVar3;
  longlong lVar4;
  ChopFood_o *pCVar5;
  UnityEngine_GameObject_o *pUVar6;
  longlong lVar7;
  uint uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c500b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d02c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c500b = '\x01';
  }
  pSVar2 = (__this->fields).chopFoods;
  if (pSVar2 != (System_Collections_Generic_List_ChopFood__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar7 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar8) {
        return;
      }
      if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar3 = (pSVar2->fields)._items;
      lVar4 = *(longlong *)((longlong)pCVar3->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) goto LAB_180970e74;
      if (*(int *)(lVar4 + 0x10) == foodID) break;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 8;
    }
    pCVar5 = pCVar3->m_Items[(int)uVar8];
    if ((pCVar5 != (ChopFood_o *)0x0) &&
       (pUVar6 = (pCVar5->fields).food, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,0,0);
      pSVar2 = (__this->fields).chopFoods;
      if (pSVar2 != (System_Collections_Generic_List_ChopFood__o *)0x0) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar8,Method_System_Collections_Generic_List<ChopFood>_RemoveAt__);
        return;
      }
    }
  }
LAB_180970e74:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUIMessages.<InitChop>d__9$$MoveNext @ 180970e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITUIMessages_<InitChop>d__9__MoveNext
               (KITUIMessages__InitChop_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  KITUIMessages_o *pKVar3;
  FrameWork_GameManager_o *pFVar4;
  RZKitchen_RZKITGameManager_o *pRVar5;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar6;
  System_Collections_Generic_Dictionary_int__CookFoodCfg__o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  bool bVar10;
  Il2CppObject *pIVar11;
  System_Collections_Generic_List_ChopFood__o *pSVar12;
  KITData_o *pKVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c501b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbb4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c501b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pKVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1809711c7;
    if ((pFVar4->fields).testVersion == 0) {
      uVar21 = 0;
    }
    else {
      uVar21 = DAT_182365f50;
    }
    pIVar11 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar11[1].klass = uVar21;
    (__this->fields).__2__current = pIVar11;
    (__this->fields).__1__state = 1;
    bVar10 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      pSVar12 = (System_Collections_Generic_List_ChopFood__o *)
                FUN_18011e230(System_Collections_Generic_List<ChopFood>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar12);
      if (pKVar3 == (KITUIMessages_o *)0x0) {
LAB_1809711c7:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pKVar3->fields).chopFoods = pSVar12;
      pRVar5 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar5 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_1809711c7;
      iVar2 = (pRVar5->fields).LevelID;
      pKVar13 = RZKitchen_RZKITGameManager__get_Data(pRVar5,(MethodInfo *)0x0);
      if ((pKVar13 == (KITData_o *)0x0) ||
         (pSVar6 = (pKVar13->fields).stageDatas,
         pSVar6 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0))
      goto LAB_1809711c7;
      lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar6,iVar2,
                          Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                         );
      if (lVar14 == 0) goto LAB_1809711c7;
      lVar14 = *(longlong *)(lVar14 + 0x58);
      uVar20 = 0;
      if (lVar14 == 0) goto LAB_1809711c7;
      for (; (int)uVar20 < *(int *)(lVar14 + 0x18); uVar20 = uVar20 + 1) {
        pRVar5 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (pRVar5 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_1809711c7;
        pKVar13 = RZKitchen_RZKITGameManager__get_Data(pRVar5,(MethodInfo *)0x0);
        if (pKVar13 == (KITData_o *)0x0) goto LAB_1809711c7;
        pSVar7 = (pKVar13->fields).foodDatas;
        if (*(uint *)(lVar14 + 0x18) <= uVar20) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if (pSVar7 == (System_Collections_Generic_Dictionary_int__CookFoodCfg__o *)0x0)
        goto LAB_1809711c7;
        lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar7,*(undefined4 *)(lVar14 + 0x20 + (longlong)(int)uVar20 * 4),
                            Method_System_Collections_Generic_Dictionary<int,_CookFoodCfg>_get_Item__
                           );
        if (lVar15 == 0) goto LAB_1809711c7;
        lVar15 = *(longlong *)(lVar15 + 0x20);
        lVar16 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar16 == 0) goto LAB_1809711c7;
        if (*(int *)(lVar16 + 0x18) == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        *(undefined2 *)(lVar16 + 0x20) = 0x5f;
        if (lVar15 == 0) goto LAB_1809711c7;
        lVar15 = System_String__SplitInternal(lVar15,lVar16,0x7fffffff,0,0);
        pUVar8 = (pKVar3->fields).ChopFood;
        pUVar9 = (pKVar3->fields).Chop;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar16 = UnityEngine_Object__Instantiate<object>
                           (pUVar8,pUVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar16 == 0) goto LAB_1809711c7;
        lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
        if (lVar17 == 0) goto LAB_1809711c7;
        lVar17 = UnityEngine_Transform__GetChild(lVar17,0,0);
        if (lVar17 == 0) goto LAB_1809711c7;
        plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
        if (lVar15 == 0) goto LAB_1809711c7;
        if (*(int *)(lVar15 + 0x18) == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if (plVar18 == (longlong *)0x0) goto LAB_1809711c7;
        (**(code **)(*plVar18 + 0x5e0))
                  (plVar18,*(undefined8 *)(lVar15 + 0x20),*(undefined8 *)(*plVar18 + 0x5e8));
        pSVar12 = (pKVar3->fields).chopFoods;
        if (*(uint *)(lVar14 + 0x18) <= uVar20) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        uVar21 = *(undefined4 *)(lVar14 + 0x20 + (longlong)(int)uVar20 * 4);
        lVar15 = FUN_18011e230(ChopFood_TypeInfo);
        *(longlong *)(lVar15 + 0x18) = lVar16;
        *(undefined4 *)(lVar15 + 0x10) = uVar21;
        if (pSVar12 == (System_Collections_Generic_List_ChopFood__o *)0x0) goto LAB_1809711c7;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar12,lVar15,Method_System_Collections_Generic_List<ChopFood>_Add__);
      }
    }
    bVar10 = false;
  }
  return bVar10;
}


// ==== KITUIMessages.<InitChop>d__9$$System.Collections.IEnumerator.Reset @ 180971210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIMessages_<InitChop>d__9__System_Collections_IEnumerator_Reset
               (KITUIMessages__InitChop_d__9_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c5050 == '\0') {
    FUN_18011c880(0x9f77);
    DAT_1826c5050 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITUIMessages_<InitChop>d__9_System_Collections_IEnumerator_Reset__);
}


// ==== KITUIMessages.<InitDish>d__7$$MoveNext @ 180971260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITUIMessages_<InitDish>d__7__MoveNext
               (KITUIMessages__InitDish_d__7_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  KITUIMessages_o *pKVar3;
  FrameWork_GameManager_o *pFVar4;
  RZKitchen_RZKITGameManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  KITData_o *pKVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *pUVar11;
  code *pcVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 local_res8 [2];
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
  
  if (DAT_1826c500d == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fbdc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c500d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pKVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1809714f9;
    if ((pFVar4->fields).testVersion == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = DAT_182365f50;
    }
    pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar8[1].klass = uVar16;
    (__this->fields).__2__current = pIVar8;
    (__this->fields).__1__state = 1;
    bVar7 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (__this_00 == (RZKitchen_RZKITGameManager_o *)0x0) {
LAB_1809714f9:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = (__this_00->fields).LevelID;
      pKVar9 = RZKitchen_RZKITGameManager__get_Data(__this_00,(MethodInfo *)0x0);
      if ((pKVar9 == (KITData_o *)0x0) ||
         (pSVar5 = (pKVar9->fields).stageDatas,
         pSVar5 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0))
      goto LAB_1809714f9;
      lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar5,iVar2,
                          Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                         );
      if ((lVar10 == 0) ||
         (uVar16 = *(undefined4 *)(lVar10 + 0x38), pKVar3 == (KITUIMessages_o *)0x0))
      goto LAB_1809714f9;
      pUVar11 = (pKVar3->fields).DishObj;
      pUVar6 = (pKVar3->fields).Dish;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar11 = (UnityEngine_GameObject_o *)
                UnityEngine_Object__Instantiate<object>
                          (pUVar11,pUVar6,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_1809714f9;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cbf40 = pcVar12;
      }
      lVar10 = (*DAT_1826cbf40)(pUVar11);
      if (lVar10 == 0) goto LAB_1809714f9;
      lVar10 = UnityEngine_Transform__GetChild(lVar10,0,0);
      if (lVar10 == 0) goto LAB_1809714f9;
      plVar13 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
      local_res8[0] = uVar16;
      uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar15 = STR__0__26dbc50;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      FUN_181694ea0(&local_68,uVar14);
      local_48 = (undefined4)local_68;
      uStack_44 = local_68._4_4_;
      uStack_40 = (undefined4)uStack_60;
      uStack_3c = uStack_60._4_4_;
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      uVar15 = System_String__FormatHelper(0,uVar15,&local_48,0);
      if (plVar13 == (longlong *)0x0) goto LAB_1809714f9;
      (**(code **)(*plVar13 + 0x5e0))(plVar13,uVar15,*(undefined8 *)(*plVar13 + 0x5e8));
      (pKVar3->fields).dish = pUVar11;
    }
    bVar7 = false;
  }
  return bVar7;
}


// ==== KITUIMessages.<InitDish>d__7$$System.Collections.IEnumerator.Reset @ 180971500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIMessages_<InitDish>d__7__System_Collections_IEnumerator_Reset
               (KITUIMessages__InitDish_d__7_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4fb8 == '\0') {
    FUN_18011c880(0x9f7c);
    DAT_1826c4fb8 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_KITUIMessages_<InitDish>d__7_System_Collections_IEnumerator_Reset__);
}


