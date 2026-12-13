// ==== CarRepairCar$$.ctor @ 18052e750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar___ctor(CarRepairCar_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CarTagConfig__o **ppSVar1;
  int iVar2;
  undefined8 *puVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_List_CarBaseConfig__o *pSVar7;
  CarRepirSystem_o *__this_00;
  CarTagConfig_array *pCVar8;
  System_Collections_Generic_List_CarTagConfig__o *pSVar9;
  char cVar10;
  System_Collections_Generic_List_CarTagConfig__o *pSVar11;
  System_Collections_Generic_Dictionary_CarTagConfig__bool__o *pSVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  System_String_o *pSVar14;
  System_ValueTuple_List_CarTagConfig___List_CarTagConfig___List_CarTagConfig___o *pSVar15;
  longlong *plVar16;
  undefined8 uVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  undefined4 local_98 [4];
  undefined4 *local_88;
  System_Collections_Generic_List_CarTagConfig__o **local_80;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  System_ValueTuple_List_CarTagConfig___List_CarTagConfig___List_CarTagConfig___o local_50;
  
  if (DAT_1826c37cb == '\0') {
    local_50.fields.Item1 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
    local_50.fields.Item2 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
    local_50.fields.Item3 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf128 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf12c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37cb = '\x01';
  }
  local_88 = local_98;
  (__this->fields).carPosIndex = -1;
  (__this->fields).isInParking = true;
  (__this->fields).carNum = STR__270fd88;
  (__this->fields).totalTime = 3.4028235e+38;
  (__this->fields).totalSingleTime = 3.4028235e+38;
  (__this->fields).isCanRepair = true;
  pSVar11 = (System_Collections_Generic_List_CarTagConfig__o *)
            FUN_18011e230(System_Collections_Generic_List<CarTagConfig>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar11,Method_System_Collections_Generic_List<CarTagConfig>__ctor__);
  ppSVar1 = &(__this->fields).tags;
  *ppSVar1 = pSVar11;
  local_80 = ppSVar1;
  pSVar12 = (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<CarTagConfig,_bool>_TypeInfo);
  if (pSVar12 != (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)0x0) {
    puVar3 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<CarTagConfig,_bool>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar3)(pSVar12,0,0,puVar3);
    (__this->fields).tagsStateDic = pSVar12;
    pSVar13 = (System_Collections_Generic_List_int__o *)
              FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar13);
    (__this->fields).toolList = pSVar13;
    (__this->fields)._waitAllTime = 100.0;
    (__this->fields)._repairAllTime = 100.0;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields)._sys = (pFVar5->fields).carRepirSystem;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar6 = (pFVar4->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0 &&
          (pSVar7 = (pFVar6->fields).CarBaseConfigList,
          pSVar7 != (System_Collections_Generic_List_CarBaseConfig__o *)0x0)))) {
        if ((pSVar7->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        (__this->fields)._baseCfg = ((pSVar7->fields)._items)->m_Items[0];
        if ((((CarRepairCar_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CarRepairCar_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar2 = CarRepairCar_TypeInfo->static_fields->_index;
        CarRepairCar_TypeInfo->static_fields->_index = iVar2 + 1;
        (__this->fields).index = iVar2;
        pSVar14 = CarRepairCar__GetCarNum(__this,(MethodInfo *)0x0);
        (__this->fields).carNum = pSVar14;
        CarRepairCar__SetTags(__this,(MethodInfo *)0x0);
        __this_00 = (__this->fields)._sys;
        if (__this_00 != (CarRepirSystem_o *)0x0) {
          pSVar15 = CarRepirSystem__GetAllCanRepairTags(&local_50,__this_00,(MethodInfo *)0x0);
          pSVar9 = (pSVar15->fields).Item2;
          local_50.fields.Item3 = (pSVar15->fields).Item3;
          pSVar11 = *ppSVar1;
          if (pSVar11 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
            uStack_5c = (pSVar11->fields)._version;
            local_50.fields.Item2 =
                 (System_Collections_Generic_List_CarTagConfig__o *)((ulonglong)uStack_5c << 0x20);
            local_50.fields.Item3 = (System_Collections_Generic_List_CarTagConfig__o *)0x0;
            local_50.fields.Item1._0_4_ = SUB84(pSVar11,0);
            local_50.fields.Item1._4_4_ = (undefined4)((ulonglong)pSVar11 >> 0x20);
            local_68 = local_50.fields.Item1._0_4_;
            uStack_64 = local_50.fields.Item1._4_4_;
            uStack_60 = 0;
            local_58 = 0;
            local_50.fields.Item1 = pSVar11;
LAB_18052e9f0:
            cVar10 = FUN_180c27ae0(&local_68);
            lVar18 = local_58;
            if (cVar10 != '\0') {
              pSVar12 = (__this->fields).tagsStateDic;
              if (pSVar12 == (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              puVar3 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<CarTagConfig,_bool>_Add__
                            + 0x18) + 0xc0) + 0x90);
              (*(code *)*puVar3)(pSVar12,local_58,0,2,puVar3);
              if (pSVar9 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (lVar18 == 0) {
                for (uVar19 = 0; (int)uVar19 < (pSVar9->fields)._size; uVar19 = uVar19 + 1) {
                  pCVar8 = (pSVar9->fields)._items;
                  if (pCVar8 == (CarTagConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((uint)pCVar8->max_length <= uVar19) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if (pCVar8->m_Items[(int)uVar19] == (CarTagConfig_o *)0x0) goto LAB_18052e9f0;
                }
              }
              else {
                puVar3 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<CarTagConfig>_Contains__ +
                              0x18) + 0xc0) + 0x88);
                plVar16 = (longlong *)(*(code *)*puVar3)(puVar3);
                for (uVar19 = 0; (int)uVar19 < (pSVar9->fields)._size; uVar19 = uVar19 + 1) {
                  pCVar8 = (pSVar9->fields)._items;
                  if (pCVar8 == (CarTagConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((uint)pCVar8->max_length <= uVar19) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  cVar10 = (**(code **)(*plVar16 + 0x1b0))(plVar16);
                  if (cVar10 != '\0') goto LAB_18052e9f0;
                }
              }
              (__this->fields).isCanRepair = false;
              goto LAB_18052e9f0;
            }
            local_98[0] = 0x127;
            CarRepairCar__set_State(__this,0,(MethodInfo *)0x0);
            pSVar11 = *local_80;
            if (pSVar11 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
              uVar19 = (pSVar11->fields)._version;
              local_50.fields.Item2 =
                   (System_Collections_Generic_List_CarTagConfig__o *)((ulonglong)uVar19 << 0x20);
              local_50.fields.Item1._0_4_ = SUB84(pSVar11,0);
              local_50.fields.Item1._4_4_ = (undefined4)((ulonglong)pSVar11 >> 0x20);
              uVar20 = 0;
              local_68 = local_50.fields.Item1._0_4_;
              uStack_64 = local_50.fields.Item1._4_4_;
              uStack_60 = 0;
              pSVar14 = STR__270fd88;
              uStack_5c = uVar19;
              local_50.fields.Item1 = pSVar11;
              while( true ) {
                if (pSVar11 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uVar19 != (pSVar11->fields)._version) ||
                   ((uint)(pSVar11->fields)._size <= uVar20)) {
                  if ((*(byte *)(*(longlong *)
                                  (
                                  Method_System_Collections_Generic_List_Enumerator<CarTagConfig>_MoveNext__
                                  + 0x18) + 0x12e) & 1) == 0) {
                    FUN_180114120();
                  }
                  if (uVar19 != (pSVar11->fields)._version) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowInvalidOperationException(0x20);
                  }
                  local_98[0] = 0x177;
                  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  UnityEngine_Debug__Log(pSVar14,0);
                  return;
                }
                pCVar8 = (pSVar11->fields)._items;
                if (pCVar8 == (CarTagConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar18 = (longlong)(int)uVar20;
                if ((uint)pCVar8->max_length <= uVar20) break;
                uVar20 = uVar20 + 1;
                if (pCVar8->m_Items[lVar18] == (CarTagConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar14 = (System_String_o *)
                          System_String__Concat
                                    (pSVar14,(pCVar8->m_Items[lVar18]->fields).RepairName,
                                     STR___2705410,0);
              }
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCar$$get_State @ 18052ed10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CarRepairCar__get_State(CarRepairCar_o *__this,MethodInfo *method)

{
  return (__this->fields)._state;
}


// ==== CarRepairCar$$set_State @ 18052ed20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar__set_State(CarRepairCar_o *__this,int32_t value,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  CarRepairStation_o *pCVar3;
  CarRepair_o *pCVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  UnityEngine_Transform_o *pUVar6;
  System_Collections_Generic_List_CarTagConfig__o *pSVar7;
  CarBaseConfig_o *pCVar8;
  System_String_o *pSVar9;
  FrameWork_GameManager_o *pFVar10;
  FrameWork_DataManager_o *pFVar11;
  System_Collections_Generic_List_CarRepairWorker__o *pSVar12;
  Il2CppObject *pIVar13;
  intptr_t *piVar14;
  int iVar15;
  int32_t iVar16;
  longlong lVar17;
  code *pcVar18;
  undefined8 uVar19;
  UnityEngine_GameObject_o *pUVar20;
  CarRepairCarCtrl_o *pCVar21;
  System_Predicate_CarRepairWorker__o *pSVar22;
  undefined8 uVar23;
  CarRepirSystem_o *pCVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [8];
  ulonglong local_30;
  undefined8 local_28;
  
  do {
    if (DAT_1826c373d == '\0') {
      local_38._0_4_ = 0.0;
      local_38._4_4_ = 0.0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf130 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf134 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c373d = '\x01';
    }
    (__this->fields)._state = value;
    if (value == 0) {
      (__this->fields).curTime = 0.0;
      pCVar8 = (__this->fields)._baseCfg;
      if (pCVar8 != (CarBaseConfig_o *)0x0) {
        pSVar9 = (pCVar8->fields).carWTime;
        lVar17 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar17 != 0) {
          if (*(int *)(lVar17 + 0x18) == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          *(undefined2 *)(lVar17 + 0x20) = 0x3b;
          if (pSVar9 != (System_String_o *)0x0) {
            lVar17 = System_String__SplitInternal(pSVar9,lVar17,0x7fffffff,0,0);
            pSVar7 = (__this->fields).tags;
            if ((pSVar7 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) && (lVar17 != 0))
            {
              lVar25 = (longlong)(pSVar7->fields)._size + -1;
              if (*(uint *)(lVar17 + 0x18) <= (uint)lVar25) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              uVar23 = *(undefined8 *)(lVar17 + 0x20 + lVar25 * 8);
              uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              iVar15 = System_Number__ParseInt32(uVar23,7,uVar19);
              (__this->fields).totalTime = (float)iVar15;
              pCVar24 = (__this->fields)._sys;
              if (pCVar24 != (CarRepirSystem_o *)0x0) {
                pSVar12 = (pCVar24->fields).workerlist;
                if ((((CarRepairCar_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((CarRepairCar_<>c_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                if (CarRepairCar_<>c_TypeInfo->static_fields->__9__27_0 ==
                    (System_Predicate_CarRepairWorker__o *)0x0) {
                  if ((((CarRepairCar_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((CarRepairCar_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar13 = (Il2CppObject *)CarRepairCar_<>c_TypeInfo->static_fields->__9;
                  pSVar22 = (System_Predicate_CarRepairWorker__o *)
                            FUN_18011e230(System_Predicate<CarRepairWorker>_TypeInfo);
                  piVar14 = Method_CarRepairCar_<>c_<set_State>b__27_0__;
                  (pSVar22->fields).super.super.method_ptr =
                       *Method_CarRepairCar_<>c_<set_State>b__27_0__;
                  (pSVar22->fields).super.super.method = (intptr_t)piVar14;
                  (pSVar22->fields).super.super.m_target = pIVar13;
                  CarRepairCar_<>c_TypeInfo->static_fields->__9__27_0 = pSVar22;
                }
                if (pSVar12 != (System_Collections_Generic_List_CarRepairWorker__o *)0x0) {
                  lVar17 = System_Collections_Generic_List<ulong>__Find(pSVar12);
                  if (lVar17 == 0) {
                    return;
                  }
                  fVar26 = (__this->fields).totalTime;
                  if (*(RecruitEmployeInfo_o **)(lVar17 + 0x18) != (RecruitEmployeInfo_o *)0x0) {
                    iVar16 = RecruitEmployeInfo__GetAttById
                                       (*(RecruitEmployeInfo_o **)(lVar17 + 0x18),0x6b,
                                        (MethodInfo *)0x0);
                    if (*(longlong *)(lVar17 + 0x18) != 0) {
                      iVar15 = *(int *)(*(longlong *)(lVar17 + 0x18) + 0x3c);
                      if (iVar15 < 0x33) {
                        fVar27 = (float)iVar15 / DAT_182366690;
                      }
                      else {
                        fVar27 = (float)(iVar15 + 0x32) * DAT_182365c88;
                      }
                      (__this->fields).totalTime =
                           fVar26 / (((float)iVar16 * fVar27) / DAT_1823666f8 + DAT_182365f50);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_18052f909;
    }
    if (value == 2) {
      pCVar24 = (__this->fields)._sys;
      if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
         (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
      CarRepair__SetCarPosState(pCVar4,__this,false,(MethodInfo *)0x0);
      pCVar24 = (__this->fields)._sys;
      if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
         (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
      CarRepair__RemoveCar(pCVar4,__this,(MethodInfo *)0x0);
      pCVar24 = (__this->fields)._sys;
      if ((__this->fields).isCanRepair == false) {
        if (pCVar24 == (CarRepirSystem_o *)0x0) goto LAB_18052f909;
        fVar26 = DAT_18236609c;
      }
      else {
        if (pCVar24 == (CarRepirSystem_o *)0x0) goto LAB_18052f909;
        fVar26 = DAT_182366598;
      }
LAB_18052f6ae:
      CarRepirSystem__set_Popularity
                (pCVar24,(pCVar24->fields).popularity - fVar26,(MethodInfo *)0x0);
      pCVar24 = (__this->fields)._sys;
      if (pCVar24 != (CarRepirSystem_o *)0x0) {
        CarRepirSystem__set_Opinions(pCVar24,(pCVar24->fields).opinions - fVar26,(MethodInfo *)0x0);
        return;
      }
LAB_18052f909:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (value == 3) {
      return;
    }
    if (value == 4) {
      pCVar24 = (__this->fields)._sys;
      if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
         (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
      pSVar5 = (pCVar4->fields).carStationList;
      pCVar3 = (__this->fields).nextStation;
      if (pCVar3 == (CarRepairStation_o *)0x0) goto LAB_18052f909;
      uVar2 = (pCVar3->fields).index;
      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18052f909;
      if ((uint)(pSVar5->fields)._size <= uVar2) {
LAB_18052f974:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar20 = ((pSVar5->fields)._items)->m_Items[(int)uVar2];
      if ((((pUVar20 == (UnityEngine_GameObject_o *)0x0) ||
           (lVar17 = UnityEngine_GameObject__get_transform(pUVar20,0), lVar17 == 0)) ||
          (lVar17 = UnityEngine_Transform__Find(lVar17,STR_2_2705a28,0), lVar17 == 0)) ||
         (lVar17 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar17,0),
         lVar17 == 0)) goto LAB_18052f909;
      local_48.x = 0.0;
      local_48.y = 0.0;
      local_48.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar18 == (code *)0x0) {
          uVar23 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
LAB_18052f59e:
        DAT_1826cade8 = pcVar18;
      }
LAB_18052f5a5:
      (*DAT_1826cade8)(lVar17,&local_48);
      pCVar24 = (__this->fields)._sys;
      if (((pCVar24 != (CarRepirSystem_o *)0x0) &&
          (pCVar4 = (pCVar24->fields).scene, pCVar4 != (CarRepair_o *)0x0)) &&
         ((pUVar20 = CarRepair__GetCarObj(pCVar4,__this,-1,(MethodInfo *)0x0),
          pUVar20 != (UnityEngine_GameObject_o *)0x0 &&
          (pCVar21 = (CarRepairCarCtrl_o *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar20,
                                Method_UnityEngine_GameObject_GetComponent<CarRepairCarCtrl>__),
          pCVar21 != (CarRepairCarCtrl_o *)0x0)))) {
        local_38._0_4_ = local_48.x;
        local_38._4_4_ = local_48.y;
        local_30 = CONCAT44(local_30._4_4_,local_48.z);
        CarRepairCarCtrl__MoveTo
                  (pCVar21,(UnityEngine_Vector3_o *)local_38,(UnityEngine_GameObject_o *)0x0,-1,
                   (MethodInfo *)0x0);
        return;
      }
      goto LAB_18052f909;
    }
    if (value == 5) {
      if ((__this->fields).isInParking != false) {
        pCVar24 = (__this->fields)._sys;
        if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
           (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
        CarRepair__SetCarPosState(pCVar4,__this,false,(MethodInfo *)0x0);
      }
      pCVar3 = (__this->fields).curStation;
      if (pCVar3 != (CarRepairStation_o *)0x0) {
        CarRepairStation__EndRepair(pCVar3,__this,(MethodInfo *)0x0);
      }
      (__this->fields).curRepairTag = (__this->fields).nextRepairTag;
      pCVar3 = (__this->fields).nextStation;
      (__this->fields).curStation = pCVar3;
      pCVar24 = (__this->fields)._sys;
      if (pCVar24 != (CarRepirSystem_o *)0x0) {
        pCVar4 = (pCVar24->fields).scene;
        local_38._0_4_ = 0.0;
        local_38._4_4_ = 0.0;
        if (pCVar4 != (CarRepair_o *)0x0) {
          local_38._0_4_ = 0.0;
          local_38._4_4_ = 0.0;
          local_30 = local_30 & 0xffffffff00000000;
          CarRepair__MoveCar(pCVar4,__this,pCVar3,(UnityEngine_Vector3_o *)local_38,
                             (MethodInfo *)0x0);
          (__this->fields).totalSingleTime = 10.0;
          (__this->fields).curSingleTime = 0.0;
          pCVar3 = (__this->fields).curStation;
          if (pCVar3 != (CarRepairStation_o *)0x0) {
            if ((pCVar3->fields).equipId != -1) {
              pFVar10 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar10 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar11 = (pFVar10->fields).m_DataManager,
                  pFVar11 == (FrameWork_DataManager_o *)0x0)) ||
                 (((pFVar11->fields).CarRepairEquipDic ==
                   (System_Collections_Generic_Dictionary_int__CarEquipConfig__o *)0x0 ||
                  (lVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (), lVar17 == 0)))) goto LAB_18052f909;
              (__this->fields).waterEFee =
                   (float)(*(int *)(lVar17 + 0x38) + *(int *)(lVar17 + 0x34)) +
                   (__this->fields).waterEFee;
            }
            pCVar24 = (__this->fields)._sys;
            if ((pCVar24 != (CarRepirSystem_o *)0x0) &&
               (pCVar4 = (pCVar24->fields).scene, pCVar4 != (CarRepair_o *)0x0)) {
              CarRepair__AddWorker(pCVar4,(__this->fields).curStation,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_18052f909;
    }
    if (value == 7) {
      pCVar24 = (__this->fields)._sys;
      if (((pCVar24 != (CarRepirSystem_o *)0x0) &&
          (pCVar4 = (pCVar24->fields).scene, pCVar4 != (CarRepair_o *)0x0)) &&
         (pUVar20 = CarRepair__GetCarObj(pCVar4,__this,-1,(MethodInfo *)0x0),
         pUVar20 != (UnityEngine_GameObject_o *)0x0)) {
        pCVar21 = (CarRepairCarCtrl_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar20,Method_UnityEngine_GameObject_GetComponent<CarRepairCarCtrl>__)
        ;
        pCVar24 = (__this->fields)._sys;
        if (((pCVar24 != (CarRepirSystem_o *)0x0) &&
            (pCVar4 = (pCVar24->fields).scene, pCVar4 != (CarRepair_o *)0x0)) &&
           (pUVar6 = (pCVar4->fields).carOutPos, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
          local_48.x = 0.0;
          local_48.y = 0.0;
          local_48.z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar18 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar18 == (code *)0x0) {
              uVar23 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826cade8 = pcVar18;
          }
          (*DAT_1826cade8)(pUVar6,&local_48);
          if (pCVar21 != (CarRepairCarCtrl_o *)0x0) {
            local_38._0_4_ = local_48.x;
            local_38._4_4_ = local_48.y;
            local_30 = CONCAT44(local_30._4_4_,local_48.z);
            CarRepairCarCtrl__MoveTo
                      (pCVar21,(UnityEngine_Vector3_o *)local_38,(UnityEngine_GameObject_o *)0x0,-1,
                       (MethodInfo *)0x0);
            pSVar7 = (__this->fields).tags;
            if (pSVar7 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
              iVar15 = (pSVar7->fields)._size;
              pCVar24 = (__this->fields)._sys;
              if (pCVar24 != (CarRepirSystem_o *)0x0) {
                fVar26 = CarRepirSystem__get_EmployeAddition(pCVar24,(MethodInfo *)0x0);
                pCVar24 = (__this->fields)._sys;
                if (pCVar24 != (CarRepirSystem_o *)0x0) {
                  CarRepirSystem__set_Popularity
                            (pCVar24,(DAT_182366598 / (float)(5 - iVar15)) * fVar26 +
                                     (pCVar24->fields).popularity,(MethodInfo *)0x0);
                  pSVar7 = (__this->fields).tags;
                  if (pSVar7 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
                    iVar15 = (pSVar7->fields)._size;
                    pCVar24 = (__this->fields)._sys;
                    if (pCVar24 != (CarRepirSystem_o *)0x0) {
                      fVar26 = CarRepirSystem__get_EmployeAddition(pCVar24,(MethodInfo *)0x0);
                      pCVar24 = (__this->fields)._sys;
                      if (pCVar24 != (CarRepirSystem_o *)0x0) {
                        CarRepirSystem__set_Opinions
                                  (pCVar24,(DAT_182365f50 -
                                           (__this->fields).curTime / (__this->fields).totalTime) *
                                           (DAT_1823665fc / (float)(5 - iVar15)) * fVar26 +
                                           (pCVar24->fields).opinions,(MethodInfo *)0x0);
                        pCVar8 = (__this->fields)._baseCfg;
                        if (pCVar8 != (CarBaseConfig_o *)0x0) {
                          pSVar9 = (pCVar8->fields).carExp;
                          lVar17 = FUN_18010dcc0(char___TypeInfo,1);
                          if (lVar17 != 0) {
                            if (*(int *)(lVar17 + 0x18) == 0) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            *(undefined2 *)(lVar17 + 0x20) = 0x3b;
                            if (pSVar9 != (System_String_o *)0x0) {
                              lVar17 = System_String__SplitInternal(pSVar9,lVar17,0x7fffffff,0,0);
                              pSVar7 = (__this->fields).tags;
                              if ((pSVar7 != (System_Collections_Generic_List_CarTagConfig__o *)0x0)
                                 && (lVar17 != 0)) {
                                lVar25 = (longlong)(pSVar7->fields)._size + -1;
                                if (*(uint *)(lVar17 + 0x18) <= (uint)lVar25) {
                                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar23,0);
                                }
                                uVar23 = *(undefined8 *)(lVar17 + 0x20 + lVar25 * 8);
                                uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                iVar15 = System_Number__ParseInt32(uVar23,7,uVar19);
                                pCVar24 = (__this->fields)._sys;
                                if (pCVar24 != (CarRepirSystem_o *)0x0) {
                                  piVar1 = &(pCVar24->fields).totalExp;
                                  *piVar1 = *piVar1 + iVar15;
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
      goto LAB_18052f909;
    }
    if (value == 8) {
      pCVar3 = (__this->fields).curStation;
      if (pCVar3 != (CarRepairStation_o *)0x0) {
        CarRepairStation__EndRepair(pCVar3,__this,(MethodInfo *)0x0);
      }
LAB_18052ef33:
      pCVar24 = (__this->fields)._sys;
      if ((pCVar24 != (CarRepirSystem_o *)0x0) &&
         (pCVar4 = (pCVar24->fields).scene, pCVar4 != (CarRepair_o *)0x0)) {
        CarRepair__RemoveCar(pCVar4,__this,(MethodInfo *)0x0);
        return;
      }
      goto LAB_18052f909;
    }
    if (value == 6) {
      pCVar3 = (__this->fields).curStation;
      if (pCVar3 != (CarRepairStation_o *)0x0) {
        CarRepairStation__EndRepair(pCVar3,__this,(MethodInfo *)0x0);
      }
      pCVar24 = (__this->fields)._sys;
      if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
         (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
      CarRepair__SetCarPosState(pCVar4,__this,false,(MethodInfo *)0x0);
      pCVar24 = (__this->fields)._sys;
      if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
         (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
      CarRepair__RemoveCar(pCVar4,__this,(MethodInfo *)0x0);
LAB_18052f072:
      pCVar24 = (__this->fields)._sys;
      if (pCVar24 == (CarRepirSystem_o *)0x0) goto LAB_18052f909;
      fVar26 = DAT_1823665fc;
      goto LAB_18052f6ae;
    }
    if (value == 9) {
      pCVar24 = (__this->fields)._sys;
      if (((pCVar24 == (CarRepirSystem_o *)0x0) ||
          (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) ||
         (pUVar20 = CarRepair__GetCarObj(pCVar4,__this,-1,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052f909;
      pCVar21 = (CarRepairCarCtrl_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar20,Method_UnityEngine_GameObject_GetComponent<CarRepairCarCtrl>__);
      pCVar24 = (__this->fields)._sys;
      if (((pCVar24 == (CarRepirSystem_o *)0x0) ||
          (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) ||
         (pUVar6 = (pCVar4->fields).carOutPos, pUVar6 == (UnityEngine_Transform_o *)0x0))
      goto LAB_18052f909;
      local_48.x = 0.0;
      local_48.y = 0.0;
      local_48.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar18 == (code *)0x0) {
          uVar23 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cade8 = pcVar18;
      }
      (*DAT_1826cade8)(pUVar6,&local_48);
      if (pCVar21 == (CarRepairCarCtrl_o *)0x0) goto LAB_18052f909;
      local_38._0_4_ = local_48.x;
      local_38._4_4_ = local_48.y;
      local_30 = CONCAT44(local_30._4_4_,local_48.z);
      CarRepairCarCtrl__MoveTo
                (pCVar21,(UnityEngine_Vector3_o *)local_38,(UnityEngine_GameObject_o *)0x0,-1,
                 (MethodInfo *)0x0);
      pCVar3 = (__this->fields).nextStation;
      if ((pCVar3 != (CarRepairStation_o *)0x0) && ((__this->fields).curStation != pCVar3)) {
        CarRepairStation__EndRepair(pCVar3,__this,(MethodInfo *)0x0);
      }
      goto LAB_18052f072;
    }
    if (value == 10) {
      pCVar3 = (__this->fields).curStation;
      if (pCVar3 != (CarRepairStation_o *)0x0) {
        CarRepairStation__EndRepair(pCVar3,__this,(MethodInfo *)0x0);
      }
      if ((__this->fields).isInParking != false) {
        pCVar24 = (__this->fields)._sys;
        if ((pCVar24 == (CarRepirSystem_o *)0x0) ||
           (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) goto LAB_18052f909;
        CarRepair__SetCarPosState(pCVar4,__this,false,(MethodInfo *)0x0);
      }
      goto LAB_18052ef33;
    }
    if (value == 0xb) {
      pCVar24 = (__this->fields)._sys;
      if (((pCVar24 == (CarRepirSystem_o *)0x0) ||
          (pCVar4 = (pCVar24->fields).scene, pCVar4 == (CarRepair_o *)0x0)) ||
         (pSVar5 = (pCVar4->fields).carStationList,
         pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto LAB_18052f909;
      if ((uint)(pSVar5->fields)._size < 4) goto LAB_18052f974;
      pUVar20 = ((pSVar5->fields)._items)->m_Items[3];
      if (((pUVar20 == (UnityEngine_GameObject_o *)0x0) ||
          (lVar17 = UnityEngine_GameObject__get_transform(pUVar20,0), lVar17 == 0)) ||
         ((lVar17 = UnityEngine_Transform__Find(lVar17,STR_2_2705a28,0), lVar17 == 0 ||
          (lVar17 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar17,0),
          lVar17 == 0)))) goto LAB_18052f909;
      local_48.x = 0.0;
      local_48.y = 0.0;
      local_48.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar18 == (code *)0x0) {
          uVar23 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        goto LAB_18052f59e;
      }
      goto LAB_18052f5a5;
    }
    if (value != 0xc) {
      return;
    }
    pCVar3 = (__this->fields).curStation;
    if (pCVar3 != (CarRepairStation_o *)0x0) {
      CarRepairStation__EndRepair(pCVar3,__this,(MethodInfo *)0x0);
      (__this->fields).curStation = (CarRepairStation_o *)0x0;
      (__this->fields).nextStation = (CarRepairStation_o *)0x0;
    }
    value = 3;
  } while( true );
}


// ==== CarRepairCar$$Confirm @ 18052f990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar__Confirm(CarRepairCar_o *__this,MethodInfo *method)

{
  CarBaseConfig_o *pCVar1;
  System_String_o *pSVar2;
  System_Collections_Generic_List_CarTagConfig__o *pSVar3;
  CarRepirSystem_o *pCVar4;
  CarRepairUIPanel_o *__this_00;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c377c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf100 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf104 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c377c = '\x01';
  }
  (__this->fields).curTime = 0.0;
  pCVar1 = (__this->fields)._baseCfg;
  if (pCVar1 != (CarBaseConfig_o *)0x0) {
    pSVar2 = (pCVar1->fields).carRTime;
    lVar6 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x18) == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      *(undefined2 *)(lVar6 + 0x20) = 0x3b;
      if (pSVar2 != (System_String_o *)0x0) {
        lVar6 = System_String__SplitInternal(pSVar2,lVar6,0x7fffffff,0,0);
        pSVar3 = (__this->fields).tags;
        if ((pSVar3 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) && (lVar6 != 0)) {
          lVar8 = (longlong)(pSVar3->fields)._size + -1;
          if (*(uint *)(lVar6 + 0x18) <= (uint)lVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          uVar7 = *(undefined8 *)(lVar6 + 0x20 + lVar8 * 8);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar5 = System_Number__ParseInt32(uVar7,7);
          (__this->fields).totalTime = (float)iVar5;
          CarRepairCar__set_State(__this,3,(MethodInfo *)0x0);
          pCVar4 = (__this->fields)._sys;
          if ((pCVar4 != (CarRepirSystem_o *)0x0) &&
             (__this_00 = (pCVar4->fields).ui, __this_00 != (CarRepairUIPanel_o *)0x0)) {
            CarRepairUIPanel__UpdateCarUiState(__this_00,__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCar$$MoveEnd @ 18052fb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar__MoveEnd(CarRepairCar_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields)._state;
  if (iVar1 == 4) {
    CarRepairCar__set_State(__this,5,(MethodInfo *)0x0);
    return;
  }
  if (iVar1 == 7) {
    CarRepairCar__set_State(__this,8,(MethodInfo *)0x0);
    return;
  }
  if (iVar1 == 9) {
    CarRepairCar__set_State(__this,10,(MethodInfo *)0x0);
    return;
  }
  if (iVar1 == 0xb) {
    CarRepairCar__set_State(__this,0xc,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== CarRepairCar$$SetTags @ 18052fb60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar__SetTags(CarRepairCar_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  undefined4 uVar2;
  CarRepirSystem_o *pCVar3;
  System_Collections_Generic_List_CarTagConfig__o *pSVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  System_ValueTuple_List_CarTagConfig___List_CarTagConfig___List_CarTagConfig___o *pSVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  System_Collections_Generic_List_CarTagConfig__o *pSVar12;
  System_Collections_Generic_List_CarTagConfig__o *pSVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  System_ValueTuple_List_CarTagConfig___List_CarTagConfig___List_CarTagConfig___o local_48 [2];
  
  if (DAT_1826c3759 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf118 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf11c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3759 = '\x01';
  }
  lVar7 = FUN_18011e230(CarRepairCar_<>c__DisplayClass30_0_TypeInfo);
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 == (CarRepirSystem_o *)0x0) goto LAB_1805301dd;
  pSVar8 = CarRepirSystem__GetAllCanRepairTags(local_48,pCVar3,(MethodInfo *)0x0);
  pSVar12 = (pSVar8->fields).Item1;
  pSVar4 = (pSVar8->fields).Item2;
  pSVar13 = (pSVar8->fields).Item3;
  if ((lVar7 == 0) ||
     (*(System_Collections_Generic_List_CarTagConfig__o **)(lVar7 + 0x10) = pSVar12,
     fVar18 = DAT_182365e44, pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0))
  goto LAB_1805301dd;
  if ((pSVar12->fields)._size < 1) {
    if (pSVar13 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    iVar1 = (pSVar13->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar9;
    }
    uVar5 = (*DAT_1826cef00)(0,iVar1);
LAB_18052fc90:
    pSVar12 = (__this->fields).tags;
    if ((uint)(pSVar13->fields)._size <= uVar5) goto LAB_1805301d5;
    if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar12,((pSVar13->fields)._items)->m_Items[(int)uVar5],
               Method_System_Collections_Generic_List<CarTagConfig>_Add__);
    pSVar12 = pSVar13;
  }
  else {
    pCVar3 = (__this->fields)._sys;
    if (pCVar3 == (CarRepirSystem_o *)0x0) goto LAB_1805301dd;
    fVar16 = (pCVar3->fields).popularity * DAT_182365e44 + DAT_1823666e4;
    if (DAT_1826ce7a8 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ce7a8 = pcVar9;
    }
    fVar17 = (float)(*DAT_1826ce7a8)(0,fVar16 + DAT_1823665fc);
    if (fVar17 <= fVar16) {
      lVar10 = FUN_18011e230(CarRepairCar_<>c__DisplayClass30_1_TypeInfo);
      if (lVar10 == 0) goto LAB_1805301dd;
      *(longlong *)(lVar10 + 0x18) = lVar7;
      if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_1805301dd;
      uVar2 = *(undefined4 *)(*(longlong *)(lVar7 + 0x10) + 0x18);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cef00 = pcVar9;
      }
      uVar5 = (*DAT_1826cef00)(0,uVar2);
      *(uint *)(lVar10 + 0x10) = uVar5;
      pSVar12 = (__this->fields).tags;
      if ((*(longlong *)(lVar10 + 0x18) == 0) ||
         (lVar7 = *(longlong *)(*(longlong *)(lVar10 + 0x18) + 0x10), lVar7 == 0))
      goto LAB_1805301dd;
      if (*(uint *)(lVar7 + 0x18) <= uVar5) goto LAB_1805301d5;
      if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar12,*(undefined8 *)
                          (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar5 * 8),
                 Method_System_Collections_Generic_List<CarTagConfig>_Add__);
      lVar7 = FUN_18011e230(System_Predicate<CarTagConfig>_TypeInfo);
      puVar14 = Method_CarRepairCar_<>c__DisplayClass30_1_<SetTags>b__0__;
    }
    else {
      if (pSVar13 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      iVar6 = (pSVar13->fields)._size;
      if (0 < iVar6) {
        uVar5 = UnityEngine_Random__RandomRangeInt(0,iVar6,0);
        goto LAB_18052fc90;
      }
      lVar10 = FUN_18011e230(CarRepairCar_<>c__DisplayClass30_2_TypeInfo);
      if (lVar10 == 0) goto LAB_1805301dd;
      *(longlong *)(lVar10 + 0x18) = lVar7;
      if (*(longlong *)(lVar7 + 0x10) == 0) goto LAB_1805301dd;
      uVar5 = UnityEngine_Random__RandomRangeInt
                        (0,*(undefined4 *)(*(longlong *)(lVar7 + 0x10) + 0x18),0);
      *(uint *)(lVar10 + 0x10) = uVar5;
      pSVar12 = (__this->fields).tags;
      if ((*(longlong *)(lVar10 + 0x18) == 0) ||
         (lVar7 = *(longlong *)(*(longlong *)(lVar10 + 0x18) + 0x10), lVar7 == 0))
      goto LAB_1805301dd;
      if (*(uint *)(lVar7 + 0x18) <= uVar5) goto LAB_1805301d5;
      if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar12,*(undefined8 *)
                          (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar5 * 8),
                 Method_System_Collections_Generic_List<CarTagConfig>_Add__);
      lVar7 = FUN_18011e230(System_Predicate<CarTagConfig>_TypeInfo);
      puVar14 = Method_CarRepairCar_<>c__DisplayClass30_2_<SetTags>b__1__;
    }
    uVar11 = *puVar14;
    *(longlong *)(lVar7 + 0x20) = lVar10;
    *(undefined8 **)(lVar7 + 0x28) = puVar14;
    *(undefined8 *)(lVar7 + 0x10) = uVar11;
    if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    uVar11 = System_Collections_Generic_List<ulong>__Find
                       (pSVar4,lVar7,Method_System_Collections_Generic_List<CarTagConfig>_Find__);
    lVar7 = Method_System_Collections_Generic_List<CarTagConfig>_Remove__;
    puVar14 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_List<CarTagConfig>_Remove__ + 0x18) + 0xc0) +
               0x110);
    iVar6 = (*(code *)*puVar14)(pSVar4,uVar11,puVar14);
    if (-1 < iVar6) {
      puVar14 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar14)(pSVar4,iVar6,puVar14);
    }
    if ((*(longlong *)(lVar10 + 0x18) == 0) ||
       (pSVar12 = *(System_Collections_Generic_List_CarTagConfig__o **)
                   (*(longlong *)(lVar10 + 0x18) + 0x10),
       pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0)) goto LAB_1805301dd;
    uVar5 = *(uint *)(lVar10 + 0x10);
  }
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar12,uVar5,Method_System_Collections_Generic_List<CarTagConfig>_RemoveAt__);
  if (DAT_1826cf1f0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf1f0 = pcVar9;
  }
  fVar16 = (float)(*DAT_1826cf1f0)();
  if (DAT_182365e74 < fVar16) {
    return;
  }
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 == (CarRepirSystem_o *)0x0) goto LAB_1805301dd;
  fVar16 = (pCVar3->fields).popularity * fVar18 + DAT_182366690;
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826ce7a8 = pcVar9;
  }
  fVar17 = (float)(*DAT_1826ce7a8)(0,fVar16 + DAT_1823665fc);
  if (fVar17 <= fVar16) {
    if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    iVar6 = (pSVar4->fields)._size;
    if (iVar6 < 1) {
      return;
    }
LAB_18053003e:
    uVar5 = UnityEngine_Random__RandomRangeInt(0,iVar6,0);
    uVar15 = (ulonglong)(int)uVar5;
    pSVar12 = (__this->fields).tags;
    if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_1805301d5;
    if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar12,((pSVar4->fields)._items)->m_Items[uVar15],
               Method_System_Collections_Generic_List<CarTagConfig>_Add__);
    pSVar12 = pSVar4;
  }
  else {
    if (pSVar13 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    iVar6 = (pSVar13->fields)._size;
    if (iVar6 < 1) {
      if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      iVar6 = (pSVar4->fields)._size;
      goto LAB_18053003e;
    }
    uVar5 = UnityEngine_Random__RandomRangeInt(0,iVar6,0);
    uVar15 = (ulonglong)(int)uVar5;
    pSVar12 = (__this->fields).tags;
    if ((uint)(pSVar13->fields)._size <= uVar5) goto LAB_1805301d5;
    if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar12,((pSVar13->fields)._items)->m_Items[uVar15],
               Method_System_Collections_Generic_List<CarTagConfig>_Add__);
    pSVar12 = pSVar13;
  }
  System_Collections_Generic_List<SerieData>__RemoveAt
            (pSVar12,uVar15 & 0xffffffff,
             Method_System_Collections_Generic_List<CarTagConfig>_RemoveAt__);
  if (DAT_1826cf1f0 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
    if (pcVar9 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cf1f0 = pcVar9;
  }
  fVar16 = (float)(*DAT_1826cf1f0)();
  if (fVar18 < fVar16) {
    return;
  }
  pCVar3 = (__this->fields)._sys;
  if (pCVar3 != (CarRepirSystem_o *)0x0) {
    fVar16 = (pCVar3->fields).popularity * fVar18 + DAT_182366690;
    fVar18 = (float)UnityEngine_Random__Range(0,fVar16 + DAT_1823665fc,0);
    if (fVar18 <= fVar16) {
      if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      iVar6 = (pSVar4->fields)._size;
      if (iVar6 < 1) {
        return;
      }
    }
    else {
      if (pSVar13 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      iVar6 = (pSVar13->fields)._size;
      if (0 < iVar6) {
        uVar5 = UnityEngine_Random__RandomRangeInt(0,iVar6,0);
        pSVar12 = (__this->fields).tags;
        if ((uint)(pSVar13->fields)._size <= uVar5) goto LAB_1805301d5;
        if (pSVar12 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar12,((pSVar13->fields)._items)->m_Items[(int)uVar5],
                   Method_System_Collections_Generic_List<CarTagConfig>_Add__);
        goto LAB_18053015e;
      }
      if (pSVar4 == (System_Collections_Generic_List_CarTagConfig__o *)0x0) goto LAB_1805301dd;
      iVar6 = (pSVar4->fields)._size;
    }
    uVar5 = UnityEngine_Random__RandomRangeInt(0,iVar6,0);
    pSVar13 = (__this->fields).tags;
    if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_1805301d5:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (pSVar13 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar13,((pSVar4->fields)._items)->m_Items[(int)uVar5],
                 Method_System_Collections_Generic_List<CarTagConfig>_Add__);
      pSVar13 = pSVar4;
LAB_18053015e:
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar13,uVar5,Method_System_Collections_Generic_List<CarTagConfig>_RemoveAt__);
      return;
    }
  }
LAB_1805301dd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCar$$GetCarNum @ 180530270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CarRepairCar__GetCarNum(CarRepairCar_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  short sVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  int iVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c377b == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf108 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf10c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c377b = '\x01';
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cef00 = pcVar7;
  }
  sVar5 = (*DAT_1826cef00)(0,0x1a);
  if (DAT_1826ca2ed == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1064c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca2ed = '\x01';
  }
  if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) && ((char_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar8 = System_Char__ToString(sVar5 + 0x41,0);
  pSVar9 = (System_String_o *)System_String__Concat(STR___270c070,uVar8,STR___270cdd8,0);
  lVar4 = STR_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_270c9c8;
  iVar12 = 0;
  if (STR_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_270c9c8 == 0) {
LAB_180530625:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    uVar6 = *(undefined4 *)(lVar4 + 0x10);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cef00 = pcVar7;
    }
    uVar6 = (*DAT_1826cef00)(0,uVar6);
    pSVar10 = (System_String_o *)System_String__Substring(lVar4,uVar6,1);
    if (DAT_1826c7a10 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c7a10 = '\x01';
    }
    if (pSVar9 == (System_String_o *)0x0) {
LAB_1805305ab:
      if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields).m_stringLength == 0)) {
        pSVar9 = string_TypeInfo->static_fields->Empty;
      }
      else {
        pSVar9 = pSVar10;
      }
    }
    else {
      iVar1 = (pSVar9->fields).m_stringLength;
      if (iVar1 == 0) goto LAB_1805305ab;
      if ((pSVar10 != (System_String_o *)0x0) &&
         (iVar2 = (pSVar10->fields).m_stringLength, iVar2 != 0)) {
        pSVar11 = (System_String_o *)FUN_180125890(iVar2 + iVar1);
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
        cVar3 = DAT_1826c7aad;
        iVar2 = (pSVar9->fields).m_stringLength;
        if (pSVar11 == (System_String_o *)0x0) goto LAB_180530625;
        if ((pSVar11->fields).m_stringLength < iVar2) {
          uVar8 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar8,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar11->fields).m_firstChar,&(pSVar9->fields).m_firstChar,iVar2 * 2);
        if (cVar3 == '\0') {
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
        iVar2 = (pSVar10->fields).m_stringLength;
        if ((pSVar11->fields).m_stringLength - iVar1 < iVar2) {
          uVar8 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar8,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar11->fields).m_firstChar + iVar1,&(pSVar10->fields).m_firstChar,iVar2 * 2);
        pSVar9 = pSVar11;
      }
    }
    iVar12 = iVar12 + 1;
    if (4 < iVar12) {
      return pSVar9;
    }
  } while( true );
}


// ==== CarRepairCar$$IsFinishRepair @ 180530690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairCar__IsFinishRepair(CarRepairCar_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_CarTagConfig__bool__o *pSVar1;
  longlong lVar2;
  undefined8 *puVar3;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__Fields SVar4;
  longlong lVar5;
  char cVar6;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *pSVar7;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__Fields local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  
  if (DAT_1826c378c == '\0') {
    local_60.dictionary = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf110 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf114 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c378c = '\x01';
  }
  lVar5 = Method_System_Collections_Generic_Dictionary<CarTagConfig,_bool>_get_Values__;
  pSVar1 = (__this->fields).tagsStateDic;
  if (pSVar1 != (System_Collections_Generic_Dictionary_CarTagConfig__bool__o *)0x0) {
    pSVar7 = (pSVar1->fields).values;
    if (pSVar7 == (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0) {
      lVar2 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<CarTagConfig,_bool>_get_Values__ +
                   0x18) + 0xc0) + 0x78);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      pSVar7 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)
               FUN_18011e230(lVar2);
      puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x80);
      (*(code *)*puVar3)(pSVar7,pSVar1,puVar3);
      (pSVar1->fields).values = pSVar7;
      if (pSVar7 == (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)
      goto LAB_18053081c;
    }
    SVar4.dictionary = (pSVar7->fields).dictionary;
    local_50 = 0;
    local_60.dictionary = SVar4.dictionary;
    if (SVar4.dictionary != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      uStack_3c = ((SVar4.dictionary)->fields).version;
      lStack_58 = (ulonglong)uStack_3c << 0x20;
      local_50 = 0;
      local_60.dictionary._0_4_ = SUB84(SVar4.dictionary,0);
      local_60.dictionary._4_4_ = (undefined4)((ulonglong)SVar4.dictionary >> 0x20);
      local_48 = local_60.dictionary._0_4_;
      uStack_44 = local_60.dictionary._4_4_;
      uStack_40 = 0;
      local_38 = 0;
      do {
        cVar6 = FUN_180f57290(&local_48,
                              Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<CarTagConfig,_bool>_MoveNext__
                             );
        if (cVar6 == '\0') {
          return true;
        }
      } while ((char)local_38 != '\0');
      return false;
    }
  }
LAB_18053081c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCar$$.cctor @ 180530830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37a5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf120 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf124 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37a5 = '\x01';
  }
  CarRepairCar_TypeInfo->static_fields->_index = 1;
  return;
}


// ==== CarRepairCar.<>c$$.cctor @ 1805308b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairCar_<>c___cctor(MethodInfo *method)

{
  CarRepairCar___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c372f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c372f = '\x01';
  }
  pCVar1 = (CarRepairCar___c_o *)FUN_18011e230(CarRepairCar_<>c_TypeInfo);
  CarRepairCar_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CarRepairCar.<>c$$<set_State>b__27_0 @ 180530930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairCar_<>c__<set_State>b__27_0
               (CarRepairCar___c_o *__this,CarRepairWorker_o *e,MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  StaffJobConfig_o *pSVar2;
  System_Collections_Generic_Dictionary_int__string____o *pSVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3727 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5166c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3727 = '\x01';
  }
  if ((((e == (CarRepairWorker_o *)0x0) ||
       (pRVar1 = (e->fields).employeInfo, pRVar1 == (RecruitEmployeInfo_o *)0x0)) ||
      (pSVar2 = (pRVar1->fields).jobInfo, pSVar2 == (StaffJobConfig_o *)0x0)) ||
     (pSVar3 = (pSVar2->fields).jobAttDic,
     pSVar3 == (System_Collections_Generic_Dictionary_int__string____o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar4 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_string[]>_ContainsKey__ + 0x18) +
              0xc0) + 0x88);
  iVar5 = (*(code *)*puVar4)(pSVar3,0x6b,puVar4);
  return -1 < iVar5;
}


// ==== CarRepairCar.<>c__DisplayClass30_1$$<SetTags>b__0 @ 1805309f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairCar_<>c__DisplayClass30_1__<SetTags>b__0
               (CarRepairCar___c__DisplayClass30_1_o *__this,CarTagConfig_o *e,MethodInfo *method)

{
  uint uVar1;
  CarRepairCar___c__DisplayClass30_0_o *pCVar2;
  System_Collections_Generic_List_CarTagConfig__o *pSVar3;
  CarTagConfig_o *pCVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ab = '\x01';
  }
  if ((e != (CarTagConfig_o *)0x0) &&
     (pCVar2 = (__this->fields).CS___8__locals1,
     pCVar2 != (CarRepairCar___c__DisplayClass30_0_o *)0x0)) {
    pSVar3 = (pCVar2->fields).list1;
    uVar1 = (__this->fields).ranTagIndex;
    if (pSVar3 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pCVar4 != (CarTagConfig_o *)0x0) {
        return (e->fields).Repairid == (pCVar4->fields).Repairid;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairCar.<>c__DisplayClass30_2$$<SetTags>b__1 @ 180530ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairCar_<>c__DisplayClass30_2__<SetTags>b__1
               (CarRepairCar___c__DisplayClass30_2_o *__this,CarTagConfig_o *e,MethodInfo *method)

{
  uint uVar1;
  CarRepairCar___c__DisplayClass30_0_o *pCVar2;
  System_Collections_Generic_List_CarTagConfig__o *pSVar3;
  CarTagConfig_o *pCVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c378f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5230c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c378f = '\x01';
  }
  if ((e != (CarTagConfig_o *)0x0) &&
     (pCVar2 = (__this->fields).CS___8__locals2,
     pCVar2 != (CarRepairCar___c__DisplayClass30_0_o *)0x0)) {
    pSVar3 = (pCVar2->fields).list1;
    uVar1 = (__this->fields).ranTagIndex;
    if (pSVar3 != (System_Collections_Generic_List_CarTagConfig__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if (pCVar4 != (CarTagConfig_o *)0x0) {
        return (e->fields).Repairid == (pCVar4->fields).Repairid;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


