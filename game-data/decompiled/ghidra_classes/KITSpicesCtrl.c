// ==== KITSpicesCtrl$$Awake @ 18096d240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__Awake(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  
  pUVar1 = (__this->fields).SPICESTrans;
  (__this->fields).isUpdate = false;
  (__this->fields).isCtrl = false;
  (__this->fields).useSpice = false;
  (__this->fields).onMouseBtn0 = false;
  (__this->fields).isBeganCkF = false;
  iVar6 = 0;
  while (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar6) {
      return;
    }
    pUVar1 = (__this->fields).SPICESTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(pUVar1);
    if (lVar4 == 0) break;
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
    if (lVar4 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4);
    iVar6 = iVar6 + 1;
    pUVar1 = (__this->fields).SPICESTrans;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpicesCtrl$$LoadData @ 18096d3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__LoadData(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *pRVar1;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_Collections_Generic_List_float__o *pSVar5;
  KITData_o *pKVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5040 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5040 = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar9 = (float)(*DAT_1826cb258)();
  (__this->fields).start_time = fVar9;
  pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
    (__this->fields).levelID = (pRVar1->fields).LevelID;
    pSVar4 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar4);
    (__this->fields).useID = pSVar4;
    pSVar5 = (System_Collections_Generic_List_float__o *)
             FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
    FUN_180003550(pSVar5);
    (__this->fields).stars = pSVar5;
    pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
      pKVar6 = RZKitchen_RZKITGameManager__get_Data(pRVar1,(MethodInfo *)0x0);
      if ((pKVar6 != (KITData_o *)0x0) &&
         (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)) {
        FUN_180003630(pSVar5,(pKVar6->fields).stirGap_min);
        pSVar5 = (__this->fields).stars;
        pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
          pKVar6 = RZKitchen_RZKITGameManager__get_Data(pRVar1,(MethodInfo *)0x0);
          if ((pKVar6 != (KITData_o *)0x0) &&
             (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)) {
            FUN_180003630(pSVar5,(pKVar6->fields).stirGap_perfect);
            KITSpicesCtrl__InitCondiment(__this,(MethodInfo *)0x0);
            (__this->fields).progressVal = 0.0;
            pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
            if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
              pKVar6 = RZKitchen_RZKITGameManager__get_Data(pRVar1,(MethodInfo *)0x0);
              if ((pKVar6 != (KITData_o *)0x0) &&
                 (pSVar2 = (pKVar6->fields).stageDatas,
                 pSVar2 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) {
                lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar2,(__this->fields).levelID,
                                   Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                                  );
                if (lVar7 != 0) {
                  (__this->fields).progressValMax = (float)*(int *)(lVar7 + 0x2c);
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


// ==== KITSpicesCtrl$$InitCondiment @ 18096d5f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__InitCondiment(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  System_Int32_array *pSVar6;
  undefined8 *puVar7;
  UnityEngine_Transform_o *pUVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  longlong lVar13;
  KITData_o *pKVar14;
  longlong lVar15;
  longlong lVar16;
  code *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar21 = 0;
  if (DAT_1826c4fd1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfb4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd1 = '\x01';
  }
  lVar13 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar13);
  pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if ((((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) &&
       (pKVar14 = RZKitchen_RZKITGameManager__get_Data(pRVar3,(MethodInfo *)0x0),
       pKVar14 != (KITData_o *)0x0)) &&
      (pSVar4 = (pKVar14->fields).stageDatas,
      pSVar4 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0)) &&
     ((lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar4,(__this->fields).levelID,
                           Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                          ), lVar15 != 0 && (*(longlong *)(lVar15 + 0x68) != 0)))) {
    iVar10 = *(int *)(*(longlong *)(lVar15 + 0x68) + 0x18);
    uVar19 = 0;
    if (0 < iVar10) {
      lVar15 = 0;
      lVar22 = 0x20;
      do {
        pSVar5 = (__this->fields).useID;
        pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (((pRVar3 == (RZKitchen_RZKITGameManager_o *)0x0) ||
            (pKVar14 = RZKitchen_RZKITGameManager__get_Data(pRVar3,(MethodInfo *)0x0),
            pKVar14 == (KITData_o *)0x0)) ||
           ((pSVar4 = (pKVar14->fields).stageDatas,
            pSVar4 == (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)0x0 ||
            ((lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar4,(__this->fields).levelID,
                                  Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                                 ), lVar16 == 0 ||
             (lVar16 = *(longlong *)(lVar16 + 0x68), lVar16 == 0)))))) goto LAB_18096db38;
        if (*(uint *)(lVar16 + 0x18) <= uVar19) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        iVar2 = *(int32_t *)(lVar16 + 0x20 + (longlong)(int)uVar19 * 4);
        if ((pSVar5 == (System_Collections_Generic_List_int__o *)0x0) ||
           (pSVar6 = (pSVar5->fields)._items, pSVar6 == (System_Int32_array *)0x0))
        goto LAB_18096db38;
        iVar20 = (pSVar5->fields)._size;
        if (iVar20 == (int)pSVar6->max_length) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar7)(pSVar5,iVar20 + 1,puVar7);
        }
        pSVar6 = (pSVar5->fields)._items;
        uVar12 = (pSVar5->fields)._size;
        (pSVar5->fields)._size = uVar12 + 1;
        if (pSVar6 == (System_Int32_array *)0x0) goto LAB_18096db38;
        if ((uint)pSVar6->max_length <= uVar12) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar6->m_Items[(int)uVar12] = iVar2;
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (__this->fields).useID;
        if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18096db38;
        if ((uint)(pSVar5->fields)._size <= uVar19) goto LAB_18096dbd3;
        uVar11 = *(undefined4 *)((longlong)((pSVar5->fields)._items)->m_Items + lVar22 + -0x20);
        if ((lVar13 == 0) || (*(longlong *)(lVar13 + 0x10) == 0)) goto LAB_18096db38;
        if (*(int *)(lVar13 + 0x18) == *(int *)(*(longlong *)(lVar13 + 0x10) + 0x18)) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar7)(lVar13,*(int *)(lVar13 + 0x18) + 1,puVar7);
        }
        lVar16 = *(longlong *)(lVar13 + 0x10);
        uVar12 = *(uint *)(lVar13 + 0x18);
        *(uint *)(lVar13 + 0x18) = uVar12 + 1;
        if (lVar16 == 0) goto LAB_18096db38;
        if (*(uint *)(lVar16 + 0x18) <= uVar12) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        *(undefined4 *)(lVar16 + 0x20 + (longlong)(int)uVar12 * 4) = uVar11;
        *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
        uVar19 = uVar19 + 1;
        lVar15 = lVar15 + 1;
        lVar22 = lVar22 + 4;
      } while (lVar15 < iVar10);
    }
    pSVar5 = (__this->fields).useID;
    if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
      iVar20 = (pSVar5->fields)._size;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cef00 = pcVar17;
      }
      iVar10 = (*DAT_1826cef00)(iVar20 + 1,iVar10 + 1);
      iVar20 = 0;
      while (pSVar5 = (__this->fields).useID,
            pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
        if (iVar10 - (pSVar5->fields)._size <= iVar20) {
          if (lVar13 != 0) {
            lVar15 = FUN_18010dcc0(int___TypeInfo,*(undefined4 *)(lVar13 + 0x18));
            uVar19 = 0;
            goto LAB_18096d960;
          }
          break;
        }
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0(
                                         "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                         );
          if (pcVar17 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cef00 = pcVar17;
        }
        uVar11 = (*DAT_1826cef00)(1);
        if (lVar13 == 0) break;
        while (cVar9 = FUN_180002540(lVar13,uVar11), cVar9 != '\0') {
          uVar11 = UnityEngine_Random__RandomRangeInt(1);
        }
        FUN_180003cf0(lVar13,uVar11);
        iVar20 = iVar20 + 1;
      }
    }
  }
  goto LAB_18096db38;
LAB_18096d960:
  if (*(int *)(lVar13 + 0x18) < 1) goto LAB_18096da24;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar17 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar17 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cef00 = pcVar17;
  }
  uVar12 = (*DAT_1826cef00)(0);
  if (*(uint *)(lVar13 + 0x18) <= uVar12) {
LAB_18096dbd3:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (lVar15 == 0) goto LAB_18096db38;
  if (*(uint *)(lVar15 + 0x18) <= uVar19) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  *(undefined4 *)(lVar15 + 0x20 + (longlong)(int)uVar19 * 4) =
       *(undefined4 *)(*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)(int)uVar12 * 4);
  uVar19 = uVar19 + 1;
  if (*(uint *)(lVar13 + 0x18) <= uVar12) goto LAB_18096dbd3;
  iVar10 = *(uint *)(lVar13 + 0x18) - 1;
  *(int *)(lVar13 + 0x18) = iVar10;
  if ((int)uVar12 < iVar10) {
    System_Array__Copy(*(undefined8 *)(lVar13 + 0x10),uVar12 + 1,*(undefined8 *)(lVar13 + 0x10),
                       (longlong)(int)uVar12,iVar10 - uVar12,0);
  }
  lVar22 = *(longlong *)(lVar13 + 0x10);
  if (lVar22 == 0) goto LAB_18096db38;
  if (*(uint *)(lVar22 + 0x18) <= *(uint *)(lVar13 + 0x18)) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  *(undefined4 *)(lVar22 + 0x20 + (longlong)(int)*(uint *)(lVar13 + 0x18) * 4) = 0;
  *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
  goto LAB_18096d960;
LAB_18096da24:
  if (lVar15 != 0) {
    while( true ) {
      if (*(int *)(lVar15 + 0x18) <= (int)uVar21) {
        return;
      }
      pUVar8 = (__this->fields).SPICESTrans;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cac48 = pcVar17;
      }
      lVar13 = (*DAT_1826cac48)(pUVar8,uVar21);
      if (lVar13 == 0) break;
      lVar13 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar13,Method_UnityEngine_Component_GetComponent<KITSpices>__);
      if (*(uint *)(lVar15 + 0x18) <= uVar21) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if (lVar13 == 0) break;
      *(undefined4 *)(lVar13 + 0x18) = *(undefined4 *)(lVar15 + 0x20 + (longlong)(int)uVar21 * 4);
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cda70 = pcVar17;
      }
      lVar13 = (*DAT_1826cda70)(lVar13);
      if (lVar13 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ccce0 = pcVar17;
      }
      (*DAT_1826ccce0)(lVar13);
      uVar21 = uVar21 + 1;
    }
  }
LAB_18096db38:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpicesCtrl$$Init @ 18096dc30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__Init(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  KITSpices_array *pKVar2;
  UnityEngine_Transform_o *pUVar3;
  KITSpices_o *pKVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  float local_20;
  
  pKVar2 = (__this->fields).spices;
  uVar8 = 0;
  (__this->fields).isUpdate = true;
  (__this->fields).isCtrl = true;
  (__this->fields).useSpice = false;
  (__this->fields).onMouseBtn0 = false;
  (__this->fields).isBegan = false;
  (__this->fields).isClickF = false;
  (__this->fields).isLoading = false;
  if (pKVar2 != (KITSpices_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pKVar2->max_length;
      if ((int)uVar1 <= (int)uVar8) {
        return;
      }
      if (uVar1 <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar3 = (__this->fields).endPos;
      pKVar4 = pKVar2->m_Items[(int)uVar8];
      if (pKVar4 == (KITSpices_o *)0x0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pKVar4);
      if (lVar6 == 0) break;
      local_38 = 0;
      local_30 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(lVar6,&local_38);
      (pKVar4->fields).startPos.fields.x = (float)(undefined4)local_38;
      (pKVar4->fields).startPos.fields.y = (float)local_38._4_4_;
      (pKVar4->fields).startPos.fields.z = local_30;
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
      local_28 = 0;
      local_20 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar5;
      }
      (*DAT_1826cade8)(pUVar3);
      uVar8 = uVar8 + 1;
      (pKVar4->fields).endPos.fields.x = (float)(undefined4)local_28;
      (pKVar4->fields).endPos.fields.y = (float)local_28._4_4_;
      (pKVar4->fields).endPos.fields.z = local_20;
      (pKVar4->fields).m_parent = __this;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpicesCtrl$$Update @ 18096de00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__Update(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate != false) {
    if ((__this->fields).isCtrl == false) {
      if ((__this->fields).isBegan != false) {
        KITSpicesCtrl__BeganToStir(__this,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      KITSpicesCtrl__Ctrl(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== KITSpicesCtrl$$Loading @ 18096de30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__Loading(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  if ((__this->fields).isCtrl != false) {
    KITSpicesCtrl__Ctrl(__this,(MethodInfo *)0x0);
    return;
  }
  if ((__this->fields).isBegan == false) {
    return;
  }
  KITSpicesCtrl__BeganToStir(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITSpicesCtrl$$Ctrl @ 18096de50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__Ctrl(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  KITSpices_o *pKVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f90 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f90 = '\x01';
  }
  if ((((__this->fields).onMouseBtn0 == false) || ((__this->fields).isLoading != false)) ||
     ((__this->fields).isBegan != false)) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4a70 = pcVar5;
    }
    cVar3 = (*DAT_1826d4a70)(0);
    if (((cVar3 != '\0') && ((__this->fields).useSpice == false)) &&
       (((__this->fields).isLoading == false && ((__this->fields).isBegan == false)))) {
      pKVar6 = KITSpicesCtrl__GetClick(__this,(MethodInfo *)0x0);
      (__this->fields).spice = pKVar6;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      bVar4 = (bool)UnityEngine_Object__op_Inequality(pKVar6,0,0);
      (__this->fields).onMouseBtn0 = bVar4;
    }
  }
  else {
    if ((__this->fields).useSpice == false) {
      cVar3 = UnityEngine_Input__GetMouseButtonUp(0);
      if (cVar3 == '\0') {
        return;
      }
    }
    else {
      cVar3 = UnityEngine_Input__GetKeyDown(0x66);
      if (cVar3 != '\0') {
        (__this->fields).useSpice = false;
        (__this->fields).onMouseBtn0 = false;
        pKVar6 = (__this->fields).spice;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(pKVar6,0,0);
        if (cVar3 != '\0') {
          pKVar6 = (__this->fields).spice;
          if (pKVar6 == (KITSpices_o *)0x0) goto LAB_18096e1b9;
          if (DAT_1826c5028 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfe0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfe4 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c5028 = '\x01';
          }
          pUVar1 = (pKVar6->fields).anima;
          if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_18096e1b9;
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdea0 = pcVar5;
          }
          (*DAT_1826cdea0)(pUVar1,1);
          pUVar1 = (pKVar6->fields).anima;
          if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_18096e1b9;
          UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
          (__this->fields).isLoading = true;
          pSVar2 = (__this->fields).useID;
          pKVar6 = (__this->fields).spice;
          if ((pKVar6 == (KITSpices_o *)0x0) ||
             (pSVar2 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18096e1b9;
          cVar3 = FUN_180002540(pSVar2,(pKVar6->fields).ID);
          if (cVar3 == '\0') {
            if (RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP ==
                (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_18096e1b9;
          }
          else {
            pSVar2 = (__this->fields).useID;
            pKVar6 = (__this->fields).spice;
            if ((pKVar6 == (KITSpices_o *)0x0) ||
               (pSVar2 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18096e1b9;
            FUN_180002a40(pSVar2,(pKVar6->fields).ID);
          }
        }
        if (DAT_1826c4f94 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf88 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf8c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4f94 = '\x01';
        }
        pSVar2 = (__this->fields).useID;
        if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((pSVar2->fields)._size < 1) {
            (__this->fields).isBegan = true;
            (__this->fields).isCtrl = false;
            return;
          }
          return;
        }
        goto LAB_18096e1b9;
      }
      cVar3 = UnityEngine_Input__GetMouseButtonUp(0);
      if (cVar3 == '\0') {
        return;
      }
      (__this->fields).onMouseBtn0 = false;
      (__this->fields).isLoading = true;
      (__this->fields).useSpice = false;
    }
    pKVar6 = (__this->fields).spice;
    if (pKVar6 == (KITSpices_o *)0x0) {
LAB_18096e1b9:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    KITSpices__AnimatorPlayEnd(pKVar6,(MethodInfo *)0x0);
  }
  return;
}


// ==== KITSpicesCtrl$$���������� @ 18096e1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl____________(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f94 = '\x01';
  }
  pSVar1 = (__this->fields).useID;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar1->fields)._size < 1) {
    (__this->fields).isBegan = true;
    (__this->fields).isCtrl = false;
  }
  return;
}


// ==== KITSpicesCtrl$$BeganToStir @ 18096e270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__BeganToStir(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  System_Single_array *pSVar3;
  RZKitchen_RZKITGameManager_o *pRVar4;
  KITSpiceSpoon_o *pKVar5;
  RZKitchenPanel_o *pRVar6;
  KITUIProgressBar_o *pKVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  char cVar10;
  code *pcVar11;
  KITData_o *pKVar12;
  longlong lVar13;
  KITUIHintBar_o *__this_00;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4f9b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf84 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f9b = '\x01';
  }
  fVar17 = DAT_1823667a8;
  if ((__this->fields).isLoading != false) {
    return;
  }
  if ((__this->fields).isClickF != false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d4a60 = pcVar11;
    }
    cVar10 = (*DAT_1826d4a60)(0x66);
    if (cVar10 != '\0') {
      (__this->fields).isClickF = false;
      fVar15 = (float)UnityEngine_Time__get_time(0);
      fVar15 = fVar15 - (__this->fields).time;
      fVar16 = (__this->fields).progressVal;
      if (DAT_1826c4fe5 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfa8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfac + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4fe5 = '\x01';
      }
      pSVar2 = (__this->fields).stars;
      if (pSVar2 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_18096e8a6;
      uVar1 = (pSVar2->fields)._size;
      if (uVar1 == 0) goto LAB_18096e89e;
      pSVar3 = (pSVar2->fields)._items;
      if (fVar15 < pSVar3->m_Items[0]) {
LAB_18096e419:
        pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if ((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
           (pKVar12 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
           pKVar12 == (KITData_o *)0x0)) goto LAB_18096e8a6;
        fVar15 = (pKVar12->fields).stirProgressAdd;
      }
      else {
        if (uVar1 <= uVar1 - 1) goto LAB_18096e89e;
        if (pSVar3->m_Items[(longlong)(int)uVar1 + -1] < fVar15) goto LAB_18096e419;
        pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if ((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
           (pKVar12 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
           pKVar12 == (KITData_o *)0x0)) goto LAB_18096e8a6;
        fVar15 = (pKVar12->fields).stirProgressAddRatio;
      }
      fVar15 = fVar15 + fVar16;
      (__this->fields).progressVal = fVar15;
      fVar16 = (__this->fields).progressValMax;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar16 <= fVar15) {
        fVar15 = fVar16;
      }
      (__this->fields).progressVal = fVar15;
      pKVar5 = (__this->fields).spoon;
      if (pKVar5 == (KITSpiceSpoon_o *)0x0) goto LAB_18096e8a6;
      if (DAT_1826c4f81 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf48 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf4c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4f81 = '\x01';
      }
      pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((pRVar4 == (RZKitchen_RZKITGameManager_o *)0x0) ||
         (pKVar12 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
         pKVar12 == (KITData_o *)0x0)) goto LAB_18096e8a6;
      (pKVar5->fields).speed = fVar17 / (pKVar12->fields).stirGap_min;
      (__this->fields).isLoading = true;
      pRVar6 = RZKitchenPanel_TypeInfo->static_fields->SP;
      if ((pRVar6 == (RZKitchenPanel_o *)0x0) ||
         (pKVar7 = (pRVar6->fields).progress, pKVar7 == (KITUIProgressBar_o *)0x0))
      goto LAB_18096e8a6;
      KITUIProgressBar__DestroyHintBar(pKVar7,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isBeganCkF == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d4a60 = pcVar11;
    }
    cVar10 = (*DAT_1826d4a60)(0x66);
    if (cVar10 == '\0') {
      return;
    }
    fVar16 = (float)UnityEngine_Time__get_time(0);
    (__this->fields).time = fVar16;
    (__this->fields).isClickF = true;
    (__this->fields).isBeganCkF = true;
    pKVar5 = (__this->fields).spoon;
    if (pKVar5 != (KITSpiceSpoon_o *)0x0) {
      if (DAT_1826c5053 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf38 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf3c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5053 = '\x01';
      }
      pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if ((pRVar4 != (RZKitchen_RZKITGameManager_o *)0x0) &&
         (pKVar12 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0),
         pKVar12 != (KITData_o *)0x0)) {
        (pKVar5->fields).speed = fVar17 / (pKVar12->fields).stirGap_max;
        pRVar6 = RZKitchenPanel_TypeInfo->static_fields->SP;
        pSVar2 = (__this->fields).stars;
        if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
          uVar1 = (pSVar2->fields)._size;
          if (uVar1 != 0) {
            pSVar3 = (pSVar2->fields)._items;
            fVar17 = pSVar3->m_Items[0];
            if (1 < uVar1) {
              fVar16 = pSVar3->m_Items[1];
              fVar15 = (__this->fields).time;
              if ((pRVar6 != (RZKitchenPanel_o *)0x0) &&
                 (pKVar7 = (pRVar6->fields).progress, pKVar7 != (KITUIProgressBar_o *)0x0)) {
                if (DAT_1826c5032 == '\0') {
                  local_58 = 0;
                  local_50 = 0;
                  local_48 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d060 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d064 +
                                    DAT_1826bf490),&local_58);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c5032 = '\x01';
                }
                pUVar8 = (pKVar7->fields).HintBar;
                pUVar9 = (pKVar7->fields).HINT;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                lVar13 = UnityEngine_Object__Instantiate<object>
                                   (pUVar8,pUVar9,
                                    Method_UnityEngine_Object_Instantiate<GameObject>__);
                if ((lVar13 != 0) &&
                   (__this_00 = (KITUIHintBar_o *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (lVar13,
                                           Method_UnityEngine_GameObject_GetComponent<KITUIHintBar>__
                                          ), __this_00 != (KITUIHintBar_o *)0x0)) {
                  KITUIHintBar__CreateHintBar
                            (__this_00,fVar17,fVar16,fVar16,fVar15,(MethodInfo *)0x0);
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar11 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cda70 = pcVar11;
                  }
                  lVar13 = (*DAT_1826cda70)(__this_00);
                  if (lVar13 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar11 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826ccce0 = pcVar11;
                    }
                    (*DAT_1826ccce0)(lVar13,1);
                    pKVar5 = (__this->fields).spoon;
                    if (pKVar5 != (KITSpiceSpoon_o *)0x0) {
                      if ((pKVar5->fields).isPlayStart == false) {
                        (pKVar5->fields).isPlayStart = true;
                        (pKVar5->fields).isPlayEnd = false;
                        return;
                      }
                      return;
                    }
                  }
                }
              }
              goto LAB_18096e8a6;
            }
          }
LAB_18096e89e:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
      }
    }
  }
  else {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cb258 = pcVar11;
    }
    fVar17 = (float)(*DAT_1826cb258)();
    pSVar2 = (__this->fields).stars;
    if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
      uVar1 = (pSVar2->fields)._size;
      if (uVar1 <= uVar1 - 1) goto LAB_18096e89e;
      if (((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1] <=
          fVar17 - (__this->fields).time) {
        fVar17 = (float)UnityEngine_Time__get_time(0);
        (__this->fields).time = fVar17;
        (__this->fields).isClickF = true;
        pRVar6 = RZKitchenPanel_TypeInfo->static_fields->SP;
        if ((pRVar6 == (RZKitchenPanel_o *)0x0) ||
           (pKVar7 = (pRVar6->fields).progress, pKVar7 == (KITUIProgressBar_o *)0x0))
        goto LAB_18096e8a6;
        KITUIProgressBar__DestroyHintBar(pKVar7,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18096e8a6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpicesCtrl$$SpoonAnimatorEnd @ 18096e920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__SpoonAnimatorEnd(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  float b;
  RZKitchen_RZKITGameManager_o *__this_00;
  bool bVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (DAT_1826c4fbd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fbd = '\x01';
  }
  (__this->fields).isLoading = false;
  (__this->fields).isBeganCkF = false;
  (__this->fields).isClickF = false;
  fVar4 = (__this->fields).progressVal;
  b = (__this->fields).progressValMax;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  bVar1 = RZInsert__IsEqual(fVar4,b,DAT_182365c4c,(MethodInfo *)0x0);
  if (bVar1) {
    (__this->fields).isUpdate = false;
    if (DAT_1826c4fea == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf98 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf9c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4fea = '\x01';
    }
    __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb258)();
    if (__this_00 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RZKitchen_RZKITGameManager__SetPoints
              (__this_00,fVar4 - (__this->fields).start_time,(MethodInfo *)0x0);
  }
  return;
}


// ==== KITSpicesCtrl$$GameVin @ 18096ead0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__GameVin(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826c4fea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cf9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fea = '\x01';
  }
  __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb258)();
  if (__this_00 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKitchen_RZKITGameManager__SetPoints
            (__this_00,fVar3 - (__this->fields).start_time,(MethodInfo *)0x0);
  return;
}


// ==== KITSpicesCtrl$$GetVal @ 18096ebb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float KITSpicesCtrl__GetVal(KITSpicesCtrl_o *__this,float val,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  System_Single_array *pSVar3;
  RZKitchen_RZKITGameManager_o *pRVar4;
  KITData_o *pKVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4fe5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe5 = '\x01';
  }
  pSVar2 = (__this->fields).stars;
  if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    if (uVar1 == 0) {
LAB_18096ecb3:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar3 = (pSVar2->fields)._items;
    if (pSVar3->m_Items[0] <= val) {
      if (uVar1 <= uVar1 - 1) goto LAB_18096ecb3;
      if (val <= pSVar3->m_Items[(longlong)(int)uVar1 + -1]) {
        pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (pRVar4 != (RZKitchen_RZKITGameManager_o *)0x0) {
          pKVar5 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0);
          if (pKVar5 != (KITData_o *)0x0) {
            return (pKVar5->fields).stirProgressAddRatio;
          }
        }
        goto LAB_18096ecbb;
      }
    }
    pRVar4 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar4 != (RZKitchen_RZKITGameManager_o *)0x0) {
      pKVar5 = RZKitchen_RZKITGameManager__get_Data(pRVar4,(MethodInfo *)0x0);
      if (pKVar5 != (KITData_o *)0x0) {
        return (pKVar5->fields).stirProgressAdd;
      }
    }
  }
LAB_18096ecbb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpicesCtrl$$UseSpiceEnd @ 18096ecd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__UseSpiceEnd(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  KITSpices_o *__this_00;
  
  (__this->fields).useSpice = false;
  (__this->fields).onMouseBtn0 = false;
  __this_00 = (__this->fields).spice;
  if (__this_00 == (KITSpices_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  KITSpices__AnimatorPlayEnd(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITSpicesCtrl$$OnUseSpice @ 18096ed00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__OnUseSpice(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  KITSpices_o *pKVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Material_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fb9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fb9 = '\x01';
  }
  pKVar1 = (__this->fields).spice;
  if ((pKVar1 != (KITSpices_o *)0x0) &&
     (pUVar2 = (pKVar1->fields).spice, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    pKVar1 = (__this->fields).spice;
    if ((pKVar1 != (KITSpices_o *)0x0) && (lVar4 != 0)) {
      pUVar3 = (pKVar1->fields).m_material;
      if (DAT_1826ce9b0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ce9b0 = pcVar5;
      }
      (*DAT_1826ce9b0)(lVar4,pUVar3);
      (__this->fields).useSpice = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSpicesCtrl$$OnReset @ 18096ee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSpicesCtrl__OnReset(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).onMouseBtn0 = false;
  (__this->fields).isLoading = false;
  (__this->fields).useSpice = false;
  (__this->fields).spice = (KITSpices_o *)0x0;
  return;
}


// ==== KITSpicesCtrl$$GetClick @ 18096ee20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

KITSpices_o * KITSpicesCtrl__GetClick(KITSpicesCtrl_o *__this,MethodInfo *method)

{
  KITSpices_o *pKVar1;
  bool bVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  KITSpices_array *pKVar8;
  uint uVar9;
  UnityEngine_Vector3_Fields local_58;
  UnityEngine_Vector3_Fields local_48;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c4ff8 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cfa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff8 = '\x01';
  }
  pKVar8 = (__this->fields).spices;
  if (pKVar8 != (KITSpices_array *)0x0) {
    do {
      if ((int)pKVar8->max_length <= (int)uVar9) {
        return (KITSpices_o *)0x0;
      }
      if (pKVar8 == (KITSpices_array *)0x0) break;
      if ((uint)pKVar8->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pKVar1 = pKVar8->m_Items[(int)uVar9];
      if (pKVar1 == (KITSpices_o *)0x0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pKVar1);
      if (lVar5 == 0) break;
      local_58.x = 0.0;
      local_58.y = 0.0;
      local_58.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5,&local_58);
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_48.x = local_58.x;
      local_48.y = local_58.y;
      local_48.z = local_58.z;
      pUVar6 = RZInsert__MouseFollow
                         ((UnityEngine_Vector3_o *)local_28,(UnityEngine_Vector3_o *)&local_48,
                          (MethodInfo *)0x0);
      local_38.x = (pUVar6->fields).x;
      local_38.y = (pUVar6->fields).y;
      local_38.z = (pUVar6->fields).z;
      bVar2 = KITSpices__ContainsVertexPos
                        (pKVar1,(UnityEngine_Vector3_o *)&local_38,(MethodInfo *)0x0);
      if (bVar2) {
        pKVar1 = (__this->fields).spice;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(pKVar1,0);
        if (cVar3 != '\0') {
          pKVar1 = (__this->fields).spice;
          pKVar8 = (__this->fields).spices;
          if (pKVar8 == (KITSpices_array *)0x0) break;
          if ((uint)pKVar8->max_length <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = UnityEngine_Object__op_Inequality(pKVar1);
          if (cVar3 != '\0') {
            pKVar1 = (__this->fields).spice;
            if (pKVar1 == (KITSpices_o *)0x0) break;
            KITSpices__AnimatorPlayEnd(pKVar1,(MethodInfo *)0x0);
          }
        }
        pKVar8 = (__this->fields).spices;
        if (pKVar8 != (KITSpices_array *)0x0) {
          if ((uint)pKVar8->max_length <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (pKVar8->m_Items[(int)uVar9] != (KITSpices_o *)0x0) {
            KITSpices__AnimatorPlayStart
                      (pKVar8->m_Items[(int)uVar9],(__this->fields).material,(MethodInfo *)0x0);
            pKVar8 = (__this->fields).spices;
            if (pKVar8 != (KITSpices_array *)0x0) {
              if ((uint)pKVar8->max_length <= uVar9) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              return pKVar8->m_Items[(int)uVar9];
            }
          }
        }
        break;
      }
      uVar9 = uVar9 + 1;
      pKVar8 = (__this->fields).spices;
    } while (pKVar8 != (KITSpices_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


