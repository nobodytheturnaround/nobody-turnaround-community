// ==== RZMTBConveyorCtrl$$ResetConveyor @ 180a12860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBConveyorCtrl__ResetConveyor(RZMTBConveyorCtrl_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5520 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5520 = '\x01';
  }
  (__this->fields).count = 1;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ca918 = pcVar2;
    }
    iVar1 = (*DAT_1826ca918)(lVar3);
    while( true ) {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return;
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(__this);
      if (lVar3 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3);
      if (lVar3 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      uVar4 = (*DAT_1826cda70)(lVar3);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBConveyorCtrl$$Init @ 180a12aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBConveyorCtrl__Init(RZMTBConveyorCtrl_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Int32_array *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  RZMTBGameMgr_o *pRVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5544 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be6c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5544 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar7 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar1)(pSVar7,0,0,puVar1);
    (__this->fields).dicWeights = pSVar7;
    lVar8 = FUN_18010dcc0(int___TypeInfo,8);
    uVar14 = 0;
    pRVar10 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar10 != (RZMTBGameMgr_o *)0x0) {
      while (pSVar2 = (pRVar10->fields).weights, pSVar2 != (System_Int32_array *)0x0) {
        if ((int)pSVar2->max_length <= (int)uVar14) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
             && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
            if ((pPVar6->fields)._toolid == 0x138b) {
              lVar8 = FUN_18010dcc0(int___TypeInfo,8);
              System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                        (lVar8,
                         Field_<PrivateImplementationDetails>_641AC7BA1871214928847192A732A2FDA240F4E5
                         ,0);
            }
            if (lVar8 != 0) {
              uVar14 = *(uint *)(lVar8 + 0x18);
              if ((__this->fields).isWide == false) {
                if (uVar14 < 2) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x24) = 0;
                if (uVar14 < 5) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x30) = 0;
                if (uVar14 < 6) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x34) = 0;
                if (uVar14 < 8) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x3c) = 0;
              }
              else {
                if (uVar14 == 0) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x20) = 0;
                if (uVar14 < 3) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x28) = 0;
                if (uVar14 < 4) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x2c) = 0;
                if (uVar14 < 7) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                *(undefined4 *)(lVar8 + 0x38) = 0;
              }
              iVar12 = 0;
              uVar11 = 0;
              do {
                if ((int)uVar14 <= (int)uVar11) {
                  return;
                }
                iVar13 = 0;
                while( true ) {
                  uVar14 = *(uint *)(lVar8 + 0x18);
                  if (uVar14 <= uVar11) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if (*(int *)(lVar8 + 0x20 + (longlong)(int)uVar11 * 4) <= iVar13) break;
                  pSVar7 = (__this->fields).dicWeights;
                  if (pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                  goto LAB_180a12d8a;
                  puVar1 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18
                                ) + 0xc0) + 0x90);
                  (*(code *)*puVar1)(pSVar7,iVar12,uVar11,2,puVar1);
                  iVar12 = iVar12 + 1;
                  iVar13 = iVar13 + 1;
                }
                uVar11 = uVar11 + 1;
              } while( true );
            }
          }
          break;
        }
        if ((pRVar10 == (RZMTBGameMgr_o *)0x0) ||
           (pSVar2 = (pRVar10->fields).weights, pSVar2 == (System_Int32_array *)0x0)) break;
        if ((uint)pSVar2->max_length <= uVar14) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (lVar8 == 0) break;
        if (*(uint *)(lVar8 + 0x18) <= uVar14) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        *(int32_t *)(lVar8 + 0x20 + (longlong)(int)uVar14 * 4) = pSVar2->m_Items[(int)uVar14];
        uVar14 = uVar14 + 1;
        pRVar10 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar10 == (RZMTBGameMgr_o *)0x0) break;
      }
    }
  }
LAB_180a12d8a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBConveyorCtrl$$DebugIntList @ 180a12e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
RZMTBConveyorCtrl__DebugIntList
          (RZMTBConveyorCtrl_o *__this,System_Int32_array *list,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  System_Object_array *pSVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  System_String_o *pSVar12;
  uint uVar13;
  int32_t local_res10 [2];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  System_Object_array *local_30;
  
  if (DAT_1826c5546 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be5c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5546 = '\x01';
  }
  uVar13 = 0;
  pSVar12 = STR__270fd88;
  if (list != (System_Int32_array *)0x0) {
    while( true ) {
      uVar1 = (uint)list->max_length;
      if ((int)uVar1 <= (int)uVar13) {
        return pSVar12;
      }
      if (uVar1 <= uVar13) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      local_res10[0] = list->m_Items[(int)uVar13];
      uVar7 = FUN_18011de60(int_TypeInfo,local_res10);
      lVar6 = STR__0___26de070;
      if (DAT_1826cd70c == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cd70c = '\x01';
      }
      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(System_ParamsArray_TypeInfo);
      }
      pSVar4 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
      if (DAT_1826c7ae1 == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7ae1 = '\x01';
      }
      if (lVar6 == 0) {
        uVar7 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
        System_ArgumentNullException___ctor(uVar7,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,Method_System_String_FormatHelper__);
      }
      if ((pSVar4 == (System_Object_array *)0x0) ||
         (lVar8 = System_Text_StringBuilderCache__Acquire
                            (*(int *)(lVar6 + 0x10) + (int)pSVar4->max_length * 8,0), lVar8 == 0))
      break;
      local_40 = 0;
      local_38 = 0;
      local_48 = uVar7;
      local_30 = pSVar4;
      plVar9 = (longlong *)System_Text_StringBuilder__AppendFormatHelper(lVar8,0,lVar6,&local_48,0);
      if (plVar9 == (longlong *)0x0) break;
      pSVar10 = (System_String_o *)(**(code **)(*plVar9 + 0x160))(plVar9);
      System_Text_StringBuilderCache__Release(plVar9);
      if (DAT_1826c7a10 == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      if (pSVar12 == (System_String_o *)0x0) {
LAB_180a131e8:
        if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields).m_stringLength == 0)) {
          pSVar12 = string_TypeInfo->static_fields->Empty;
          goto LAB_180a13212;
        }
        uVar13 = uVar13 + 1;
        pSVar12 = pSVar10;
      }
      else {
        iVar2 = (pSVar12->fields).m_stringLength;
        if (iVar2 == 0) goto LAB_180a131e8;
        if ((pSVar10 == (System_String_o *)0x0) ||
           (iVar3 = (pSVar10->fields).m_stringLength, iVar3 == 0)) {
LAB_180a13212:
          uVar13 = uVar13 + 1;
        }
        else {
          pSVar11 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
          if (DAT_1826c7aad == '\0') {
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_68);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          cVar5 = DAT_1826c7aad;
          iVar3 = (pSVar12->fields).m_stringLength;
          if (pSVar11 == (System_String_o *)0x0) break;
          if ((pSVar11->fields).m_stringLength < iVar3) {
            uVar7 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar7,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar11->fields).m_firstChar,&(pSVar12->fields).m_firstChar,iVar3 * 2,0);
          if (cVar5 == '\0') {
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                          &local_68);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7aad = '\x01';
          }
          iVar3 = (pSVar10->fields).m_stringLength;
          if ((pSVar11->fields).m_stringLength - iVar2 < iVar3) {
            uVar7 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
            System_IndexOutOfRangeException___ctor(uVar7,0);
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,Method_System_String_FillStringChecked__);
          }
          System_Buffer__Memcpy
                    (&(pSVar11->fields).m_firstChar + iVar2,&(pSVar10->fields).m_firstChar,iVar3 * 2
                     ,0);
          uVar13 = uVar13 + 1;
          pSVar12 = pSVar11;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBConveyorCtrl$$GuideConveyor @ 180a132e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBConveyorCtrl__GuideConveyor
               (RZMTBConveyorCtrl_o *__this,float movespeed,int32_t cnt,MethodInfo *method)

{
  int32_t *piVar1;
  RZMTBGameMgr_o *pRVar2;
  UnityEngine_GameObject_array *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  MTBCubeVo_o *__this_00;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  int32_t local_88 [4];
  undefined8 local_78;
  float local_70;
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
  
  if (DAT_1826c5567 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be64 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5567 = '\x01';
  }
  pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
     (pUVar3 = (pRVar2->fields).BObjs, pUVar3 != (UnityEngine_GameObject_array *)0x0)) {
    if ((uint)pUVar3->max_length <= (uint)cnt) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar4 = pUVar3->m_Items[cnt];
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar6 = UnityEngine_Object__Instantiate<object>
                      (pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar6 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar8 = (*DAT_1826cbf40)(lVar6);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      uVar9 = (*DAT_1826cdc30)(__this);
      if (lVar8 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb658 = pcVar7;
        }
        (*DAT_1826cb658)(lVar8,uVar9,1);
        __this_00 = (MTBCubeVo_o *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
        cVar5 = UnityEngine_Object__op_Inequality(__this_00,0,0);
        if (cVar5 != '\0') {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cbf40 = pcVar7;
          }
          lVar8 = (*DAT_1826cbf40)(lVar6);
          if ((__this_00 == (MTBCubeVo_o *)0x0) || (lVar8 == 0)) goto LAB_180a13853;
          local_78._0_4_ = (__this_00->fields).Pos.fields.x;
          local_78._4_4_ = (__this_00->fields).Pos.fields.y;
          local_70 = (__this_00->fields).Pos.fields.z;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ca9c0 = pcVar7;
          }
          (*DAT_1826ca9c0)(lVar8,&local_78);
          uVar10 = UnityEngine_Object__get_name(lVar6,0);
          local_88[0] = (__this->fields).ConveyorID;
          uVar11 = FUN_18011de60(int_TypeInfo,local_88);
          local_88[0] = (__this->fields).count;
          FUN_18011de60(int_TypeInfo,local_88);
          uVar9 = STR__0____1___2___26dda80;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181695030(&local_68,uVar10,uVar11);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar9 = System_String__FormatHelper(0,uVar9,&local_48);
          UnityEngine_Object__set_name(lVar6,uVar9,0);
          piVar1 = &(__this->fields).count;
          *piVar1 = *piVar1 + 1;
        }
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar6,1);
        if (__this_00 != (MTBCubeVo_o *)0x0) {
          MTBCubeVo__InitToConveyor
                    (__this_00,movespeed,(__this->fields).ConveyorID + -1,(MethodInfo *)0x0);
          pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
            pUVar4 = (pRVar2->fields).m_cubeTipObj;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar8 = UnityEngine_Object__Instantiate<object>
                              (pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (lVar8 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar7;
              }
              lVar12 = (*DAT_1826cbf40)(lVar8);
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar7;
              }
              uVar9 = (*DAT_1826cbf40)(lVar6);
              if (lVar12 != 0) {
                if (DAT_1826cb658 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cb658 = pcVar7;
                }
                (*DAT_1826cb658)(lVar12,uVar9,1);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar7;
                }
                lVar6 = (*DAT_1826cbf40)(lVar8);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar13 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
                if (lVar6 != 0) {
                  local_78 = *puVar13;
                  local_70 = *(float *)(puVar13 + 1);
                  if (DAT_1826ca9c0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ca9c0 = pcVar7;
                  }
                  (*DAT_1826ca9c0)(lVar6,&local_78);
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cbf40 = pcVar7;
                  }
                  lVar6 = (*DAT_1826cbf40)(lVar8);
                  if (lVar6 != 0) {
                    local_78 = CONCAT44(DAT_182365e9c,0x3eaaaa3b);
                    local_70 = 0.33333;
                    if (DAT_1826cae70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cae70 = pcVar7;
                    }
                    (*DAT_1826cae70)(lVar6,&local_78);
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
LAB_180a13853:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBConveyorCtrl$$RandomRangeConveyor @ 180a13980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZMTBConveyorCtrl__RandomRangeConveyor(RZMTBConveyorCtrl_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  undefined4 uVar4;
  int32_t iVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e9 = '\x01';
  }
  pSVar3 = (__this->fields).dicWeights;
  if (pSVar3 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    iVar1 = (pSVar3->fields).count;
    iVar2 = (pSVar3->fields).freeCount;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    uVar4 = (*DAT_1826cef00)(0,iVar1 - iVar2);
    pSVar3 = (__this->fields).dicWeights;
    if (pSVar3 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      iVar5 = FUN_18000aba0(pSVar3,uVar4);
      return iVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBConveyorCtrl$$SetStop @ 180a13a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBConveyorCtrl__SetStop(RZMTBConveyorCtrl_o *__this,bool _stop,MethodInfo *method)

{
  (__this->fields).isStop = _stop;
  return;
}


// ==== RZMTBConveyorCtrl$$ConveyorCreateBox @ 180a13a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBConveyorCtrl__ConveyorCreateBox
               (RZMTBConveyorCtrl_o *__this,float movespeed,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  RZMTBGameMgr_o *pRVar5;
  UnityEngine_GameObject_array *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  char cVar8;
  undefined4 uVar9;
  uint uVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  MTBCubeVo_o *__this_00;
  undefined8 uVar15;
  undefined8 uVar16;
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
  
  if (DAT_1826c5572 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be54 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5572 = '\x01';
  }
  if ((__this->fields).isStop != false) {
    return;
  }
  if (DAT_1826c54e9 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be74 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54e9 = '\x01';
  }
  pSVar4 = (__this->fields).dicWeights;
  if (pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    iVar2 = (pSVar4->fields).count;
    iVar3 = (pSVar4->fields).freeCount;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar11 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cef00 = pcVar11;
    }
    uVar9 = (*DAT_1826cef00)(0,iVar2 - iVar3);
    pSVar4 = (__this->fields).dicWeights;
    if (pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      uVar10 = FUN_18000aba0(pSVar4,uVar9);
      pRVar5 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if ((pRVar5 != (RZMTBGameMgr_o *)0x0) &&
         (pUVar6 = (pRVar5->fields).BObjs, pUVar6 != (UnityEngine_GameObject_array *)0x0)) {
        if ((uint)pUVar6->max_length <= uVar10) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pUVar7 = pUVar6->m_Items[(int)uVar10];
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar12 = UnityEngine_Object__Instantiate<object>
                           (pUVar7,Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (lVar12 != 0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar13 = (*DAT_1826cbf40)(lVar12);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          uVar14 = (*DAT_1826cdc30)(__this);
          if (lVar13 != 0) {
            UnityEngine_Transform__SetParent(lVar13,uVar14,0);
            __this_00 = (MTBCubeVo_o *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_GameObject_GetComponent<MTBCubeVo>__);
            cVar8 = UnityEngine_Object__op_Inequality(__this_00,0,0);
            if (cVar8 != '\0') {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar11 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cbf40 = pcVar11;
              }
              lVar13 = (*DAT_1826cbf40)(lVar12);
              if ((__this_00 == (MTBCubeVo_o *)0x0) || (lVar13 == 0)) goto LAB_180a13e5b;
              local_68._0_4_ = (__this_00->fields).Pos.fields.x;
              local_68._4_4_ = (__this_00->fields).Pos.fields.y;
              uStack_60 = CONCAT44(uStack_60._4_4_,(__this_00->fields).Pos.fields.z);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ca9c0 = pcVar11;
              }
              (*DAT_1826ca9c0)(lVar13,&local_68);
              uVar15 = UnityEngine_Object__get_name(lVar12,0);
              local_res8[0] = (__this->fields).ConveyorID;
              uVar16 = FUN_18011de60(int_TypeInfo,local_res8);
              local_res8[0] = (__this->fields).count;
              FUN_18011de60(int_TypeInfo,local_res8);
              uVar14 = STR__0____1___2___26dda80;
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181695030(&local_68,uVar15,uVar16);
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar14 = System_String__FormatHelper(0,uVar14,&local_48);
              UnityEngine_Object__set_name(lVar12,uVar14,0);
              piVar1 = &(__this->fields).count;
              *piVar1 = *piVar1 + 1;
            }
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ccce0 = pcVar11;
            }
            (*DAT_1826ccce0)(lVar12,1);
            if (__this_00 != (MTBCubeVo_o *)0x0) {
              MTBCubeVo__InitToConveyor
                        (__this_00,movespeed,(__this->fields).ConveyorID + -1,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180a13e5b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


