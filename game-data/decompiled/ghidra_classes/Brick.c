// ==== Brick$$SpawnBrick @ 1806eea30

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__SpawnBrick(Brick_o *__this,int32_t type,bool shadow,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  UnityEngine_Vector2_array_array *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  BrickPart_o *pBVar7;
  UnityEngine_Sprite_array *pUVar8;
  longlong *plVar9;
  undefined1 auVar10 [12];
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 *puVar15;
  code *pcVar16;
  undefined1 (*pauVar17) [16];
  undefined8 uVar18;
  UnityEngine_Sprite_o *pUVar19;
  uint uVar20;
  float fVar21;
  undefined1 auVar22 [12];
  undefined4 uVar23;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  uVar20 = 0;
  if (DAT_1826c41be == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2dc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41be = '\x01';
  }
  (__this->fields).brickType = type;
  (__this->fields).isShadow = shadow;
  if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Brick_TypeInfo);
  }
  uVar12 = DAT_182365f50;
  uVar11 = DAT_182365d78;
  pUVar5 = Brick_TypeInfo->static_fields->BRICK_POS;
  if (pUVar5 != (UnityEngine_Vector2_array_array *)0x0) {
    if ((uint)pUVar5->max_length <= (uint)type) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pUVar6 = pUVar5->m_Items[type];
    if (pUVar6 != (UnityEngine_Vector2_array *)0x0) {
      while( true ) {
        uVar4 = (uint)pUVar6->max_length;
        if ((int)uVar4 <= (int)uVar20) {
          Brick__UpdateCorner(__this,(MethodInfo *)0x0);
          return;
        }
        if (uVar4 <= uVar20) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        fVar1 = pUVar6->m_Items[(int)uVar20].fields.x;
        fVar2 = pUVar6->m_Items[(int)uVar20].fields.y;
        pBVar7 = (__this->fields).partPrefab;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar13 = UnityEngine_Object__Instantiate<object>
                           (pBVar7,Method_UnityEngine_Object_Instantiate<BrickPart>__);
        if ((lVar13 == 0) ||
           (lVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar13,0),
           lVar14 == 0)) break;
        UnityEngine_Transform__SetParent(lVar14,(__this->fields).partRegion,0);
        lVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar13,0);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar15 = (undefined8 *)UnityEngine_Vector3__get_one(local_b8,0);
        if (lVar14 == 0) break;
        local_c8 = *puVar15;
        local_c0 = *(undefined4 *)(puVar15 + 1);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar16 == (code *)0x0) {
            uVar18 = FUN_180116240(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cae70 = pcVar16;
        }
        (*DAT_1826cae70)(lVar14,&local_c8);
        pUVar8 = (__this->fields).sprites;
        if ((__this->fields).isShadow == false) {
          if (pUVar8 == (UnityEngine_Sprite_array *)0x0) break;
          if ((uint)pUVar8->max_length <= (uint)type) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pUVar19 = pUVar8->m_Items[type];
        }
        else {
          if (pUVar8 == (UnityEngine_Sprite_array *)0x0) break;
          if ((uint)pUVar8->max_length < 8) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          pUVar19 = pUVar8->m_Items[7];
        }
        if (*(longlong *)(lVar13 + 0x20) == 0) break;
        UnityEngine_UI_Image__set_sprite(*(longlong *)(lVar13 + 0x20),pUVar19,0);
        plVar9 = *(longlong **)(lVar13 + 0x20);
        if ((__this->fields).isShadow == false) {
          uVar23 = uVar12;
        }
        else {
          uVar23 = uVar11;
        }
        if (plVar9 == (longlong *)0x0) break;
        pauVar17 = (undefined1 (*) [16])
                   (**(code **)(*plVar9 + 0x290))(&local_98,plVar9,*(undefined8 *)(*plVar9 + 0x298))
        ;
        auVar3 = *pauVar17;
        auVar10._4_8_ = auVar3._8_8_;
        auVar10._0_4_ = auVar3._0_4_;
        auVar22._0_8_ = auVar10._0_8_ << 0x20;
        auVar22._8_4_ = auVar3._4_4_;
        local_a8._0_8_ = auVar22._4_8_;
        local_a8._8_4_ = auVar3._8_4_;
        local_a8._12_4_ = uVar23;
        (**(code **)(*plVar9 + 0x2a0))(plVar9,local_a8,*(undefined8 *)(*plVar9 + 0x2a8));
        if (*(longlong *)(lVar13 + 0x28) == 0) break;
        UnityEngine_GameObject__SetActive
                  (*(longlong *)(lVar13 + 0x28),(__this->fields).isShadow == false,0);
        lVar14 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar13,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Brick_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar21 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
        if (lVar14 == 0) break;
        local_d0 = 0;
        local_d8 = fVar21 * fVar1;
        local_d4 = fVar21 * fVar2;
        UnityEngine_RectTransform__set_anchoredPosition3D(lVar14,&local_d8,0);
        *(float *)(lVar13 + 0x18) = fVar1;
        *(float *)(lVar13 + 0x1c) = fVar2;
        if ((__this->fields).parts == (System_Collections_Generic_List_BrickPart__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add();
        uVar20 = uVar20 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$SpawnStaticBrick @ 1806eee80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__SpawnStaticBrick
               (Brick_o *__this,System_Collections_Generic_List_Vector2__o *positions,
               MethodInfo *method)

{
  uint uVar1;
  BrickPart_o *pBVar2;
  UnityEngine_Sprite_array *pUVar3;
  longlong *plVar4;
  System_Collections_Generic_List_BrickPart__o *pSVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  code *pcVar12;
  undefined8 uVar13;
  float fVar14;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined1 local_88 [16];
  System_Collections_Generic_List_Vector2__o *local_78;
  longlong lStack_70;
  undefined8 local_68;
  System_Collections_Generic_List_Vector2__o *local_58;
  longlong lStack_50;
  undefined8 local_48;
  
  if (DAT_1826c4188 == '\0') {
    local_58 = (System_Collections_Generic_List_Vector2__o *)0x0;
    lStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4188 = '\x01';
  }
  (__this->fields).brickType = 8;
  if (positions == (System_Collections_Generic_List_Vector2__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lStack_70 = (ulonglong)(uint)(positions->fields)._version << 0x20;
  local_68 = 0;
  lStack_50 = lStack_70;
  local_48 = 0;
  local_78 = positions;
  local_58 = positions;
  while( true ) {
    cVar8 = FUN_180016800(&local_58);
    if (cVar8 == '\0') {
      Brick__UpdateCorner(__this,(MethodInfo *)0x0);
      return;
    }
    pBVar2 = (__this->fields).partPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar9 = UnityEngine_Object__Instantiate<object>
                      (pBVar2,Method_UnityEngine_Object_Instantiate<BrickPart>__);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar9,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Transform__SetParent(lVar10,(__this->fields).partRegion,0);
    lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar9,0);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar11 = (undefined8 *)UnityEngine_Vector3__get_one(local_88,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_98 = *puVar11;
    local_90 = *(undefined4 *)(puVar11 + 1);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cae70 = pcVar12;
    }
    (*DAT_1826cae70)(lVar10,&local_98);
    pUVar3 = (__this->fields).sprites;
    uVar1 = (__this->fields).brickType;
    if (pUVar3 == (UnityEngine_Sprite_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pUVar3->max_length <= uVar1) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    if (*(longlong *)(lVar9 + 0x20) == 0) break;
    UnityEngine_UI_Image__set_sprite(*(longlong *)(lVar9 + 0x20),pUVar3->m_Items[(int)uVar1],0);
    plVar4 = *(longlong **)(lVar9 + 0x20);
    if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = _DAT_1823673c0;
    lStack_70 = _UNK_1823673c8;
    (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_78,*(undefined8 *)(*plVar4 + 0x2a8));
    if (*(longlong *)(lVar9 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(*(longlong *)(lVar9 + 0x28),0,0);
    lVar10 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar9,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(Brick_TypeInfo);
    }
    fVar14 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
    fVar6 = (float)local_48;
    fVar7 = local_48._4_4_;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_a0 = 0;
    local_a8 = fVar14 * (float)local_48;
    local_a4 = fVar14 * local_48._4_4_;
    UnityEngine_RectTransform__set_anchoredPosition3D(lVar10,&local_a8,0);
    *(float *)(lVar9 + 0x18) = fVar6;
    *(float *)(lVar9 + 0x1c) = fVar7;
    pSVar5 = (__this->fields).parts;
    if (pSVar5 == (System_Collections_Generic_List_BrickPart__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar5,lVar9);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$Start @ 1806ef240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__Start(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).falling = false;
  (__this->fields).lastMoveDownTime = 0.0;
  (__this->fields).lastMoveTime = 0.0;
  (__this->fields).speed = (__this->fields).normalSpeed;
  return;
}


// ==== Brick$$CheckAndFall @ 1806ef260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Brick__CheckAndFall(Brick_o *__this,MethodInfo *method)

{
  MainController_o *__this_00;
  bool bVar1;
  UnityEngine_Vector2_o delta;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4200 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd270 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4200 = '\x01';
  }
  if ((__this->fields).falling == false) {
    if (0.0 < (__this->fields).botLeft.fields.y + (__this->fields).brickPos.fields.y) {
      if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MainController_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(MainController_TypeInfo);
      }
      __this_00 = MainController_TypeInfo->static_fields->instance;
      if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      delta = UnityEngine_Vector2__get_down((MethodInfo *)0x0);
      if (__this_00 == (MainController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar1 = MainController__CanMove(__this_00,__this,delta,(MethodInfo *)0x0);
      if (bVar1) {
        (__this->fields).falling = true;
        (__this->fields).speed = 0.005;
        return true;
      }
    }
  }
  return false;
}


// ==== Brick$$Update @ 1806ef390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__Update(Brick_o *__this,MethodInfo *method)

{
  MainController_o *pMVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  code *pcVar7;
  UnityEngine_Vector2_o UVar8;
  System_Collections_IEnumerator_o *pSVar9;
  undefined8 uVar10;
  MainController_c *pMVar11;
  int iVar12;
  bool *pbVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  iVar12 = 0;
  if (DAT_1826c41f0 == '\0') {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd308 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd30c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f0 = '\x01';
  }
  if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MainController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MainController_TypeInfo);
  }
  pMVar1 = MainController_TypeInfo->static_fields->instance;
  if (pMVar1 == (MainController_o *)0x0) {
LAB_1806efa15:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pMVar1->fields).gameState == 0) && ((__this->fields).isShadow == false)) {
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cb4a8 = pcVar7;
    }
    fVar15 = (float)(*DAT_1826cb4a8)();
    fVar16 = (__this->fields).speed;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar5 = DAT_182365e44;
    fVar4 = DAT_182365d78;
    fVar3 = DAT_182365d18;
    fVar2 = DAT_182365cd4;
    iVar14 = (int)(fVar15 / fVar16);
    if (iVar14 < 1) {
      iVar14 = 1;
    }
    pMVar11 = MainController_TypeInfo;
    do {
      if (((__this->fields).movable != false) || ((__this->fields).falling != false)) {
        if ((__this->fields).botLeft.fields.y + (__this->fields).brickPos.fields.y <= 0.0) {
LAB_1806ef5c4:
          if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pbVar13 = &(__this->fields).falling;
          dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
          fVar16 = fVar5;
          if (*pbVar13 != false) {
            fVar16 = fVar2;
          }
          if ((double)fVar16 < dVar17 - (__this->fields).lastMoveTime) {
            if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((MainController_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(MainController_TypeInfo);
            }
            pMVar1 = MainController_TypeInfo->static_fields->instance;
            if (pMVar1 != (MainController_o *)0x0) {
              (pMVar1->fields).holdable = false;
              if (*pbVar13 == false) {
                pSVar9 = Brick__ShowStopHighlight(__this,(MethodInfo *)0x0);
                UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar9,0);
                return;
              }
              Brick__OnStoppedFall(__this,(MethodInfo *)0x0);
              return;
            }
            goto LAB_1806efa15;
          }
        }
        else {
          if ((((pMVar11->_2).bitflags2 & 2) != 0) && ((pMVar11->_2).cctor_finished == 0)) {
            FUN_180125050(pMVar11);
            pMVar11 = MainController_TypeInfo;
          }
          pMVar1 = pMVar11->static_fields->instance;
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UVar8 = UnityEngine_Vector2__get_down((MethodInfo *)0x0);
          if (pMVar1 == (MainController_o *)0x0) goto LAB_1806efa15;
          bVar6 = MainController__CanMove(pMVar1,__this,UVar8,(MethodInfo *)0x0);
          if (!bVar6) goto LAB_1806ef5c4;
          if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
          if ((double)(__this->fields).speed < dVar17 - (__this->fields).lastMoveDownTime) {
            Brick__MoveDown(__this,(MethodInfo *)0x0);
            if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
            (__this->fields).lastMoveDownTime = dVar17;
          }
        }
        pMVar11 = MainController_TypeInfo;
      }
      if ((__this->fields).movable != false) {
        if ((__this->fields).leftPress != false) {
          if ((__this->fields).leftFirst == false) {
            if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
            if ((double)(__this->fields).leftSpeed < dVar17 - (__this->fields).lastMoveLeftTime) {
              pMVar11 = MainController_TypeInfo;
              goto LAB_1806ef6f2;
            }
          }
          else {
LAB_1806ef6f2:
            if ((__this->fields).botLeft.fields.x + (__this->fields).brickPos.fields.x <= 0.0)
            goto LAB_1806ef7d4;
            if ((((pMVar11->_2).bitflags2 & 2) != 0) && ((pMVar11->_2).cctor_finished == 0)) {
              FUN_180125050(pMVar11);
              pMVar11 = MainController_TypeInfo;
            }
            pMVar1 = pMVar11->static_fields->instance;
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UVar8 = UnityEngine_Vector2__get_left((MethodInfo *)0x0);
            if (pMVar1 == (MainController_o *)0x0) goto LAB_1806efa15;
            bVar6 = MainController__CanMove(pMVar1,__this,UVar8,(MethodInfo *)0x0);
            if (bVar6) {
              if ((__this->fields).leftFirst == false) {
                fVar16 = fVar3;
              }
              else {
                fVar16 = fVar4;
              }
              (__this->fields).leftSpeed = fVar16;
              (__this->fields).leftFirst = false;
              Brick__MoveLeft(__this,(MethodInfo *)0x0);
              if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
              (__this->fields).lastMoveLeftTime = dVar17;
            }
          }
          pMVar11 = MainController_TypeInfo;
        }
LAB_1806ef7d4:
        if ((__this->fields).rightPress != false) {
          if ((__this->fields).rightFirst == false) {
            if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
            if ((double)(__this->fields).rightSpeed < dVar17 - (__this->fields).lastMoveRightTime) {
              pMVar11 = MainController_TypeInfo;
              goto LAB_1806ef830;
            }
          }
          else {
LAB_1806ef830:
            fVar16 = (__this->fields).brickPos.fields.x;
            fVar15 = (__this->fields).topRight.fields.x;
            if ((((pMVar11->_2).bitflags2 & 2) != 0) && ((pMVar11->_2).cctor_finished == 0)) {
              FUN_180125050(pMVar11);
              pMVar11 = MainController_TypeInfo;
            }
            if ((float)(pMVar11->static_fields->NUM_COL + -1) <= fVar15 + fVar16)
            goto LAB_1806ef949;
            if ((((pMVar11->_2).bitflags2 & 2) != 0) && ((pMVar11->_2).cctor_finished == 0)) {
              FUN_180125050(pMVar11);
              pMVar11 = MainController_TypeInfo;
            }
            pMVar1 = pMVar11->static_fields->instance;
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UVar8 = UnityEngine_Vector2__get_right((MethodInfo *)0x0);
            if (pMVar1 == (MainController_o *)0x0) goto LAB_1806efa15;
            bVar6 = MainController__CanMove(pMVar1,__this,UVar8,(MethodInfo *)0x0);
            if (bVar6) {
              if ((__this->fields).rightFirst == false) {
                fVar16 = fVar3;
              }
              else {
                fVar16 = fVar4;
              }
              (__this->fields).rightSpeed = fVar16;
              (__this->fields).rightFirst = false;
              Brick__MoveRight(__this,(MethodInfo *)0x0);
              if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              dVar17 = CUtils__GetCurrentTime((MethodInfo *)0x0);
              (__this->fields).lastMoveRightTime = dVar17;
            }
          }
          pMVar11 = MainController_TypeInfo;
        }
      }
LAB_1806ef949:
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar14);
  }
  return;
}


// ==== Brick$$OnStoppedFall @ 1806efa20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__OnStoppedFall(Brick_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MainController_o *__this_00;
  bool bVar2;
  int32_t iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41da == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41da = '\x01';
  }
  (__this->fields).falling = false;
  if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MainController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MainController_TypeInfo);
  }
  __this_00 = MainController_TypeInfo->static_fields->instance;
  if (__this_00 == (MainController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  piVar1 = &(__this_00->fields).numFalling;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar3 = MainController__CheckAndFallBricks(__this_00,(MethodInfo *)0x0);
    if (iVar3 == 0) {
      bVar2 = MainController__CheckAndClear(__this_00,(MethodInfo *)0x0);
      if (!bVar2) {
        MainController__CheckLiftUp(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== Brick$$ShowStopHighlight @ 1806efb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * Brick__ShowStopHighlight(Brick_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f3 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(Brick_<ShowStopHighlight>d__40_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== Brick$$DestroyAllPart @ 1806efb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__DestroyAllPart(Brick_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_BrickPart__o *pSVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd278 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd27c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e2 = '\x01';
  }
  pSVar3 = (__this->fields).parts;
  if (pSVar3 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
    uVar7 = (pSVar3->fields)._size - 1;
    if (-1 < (int)uVar7) {
      lVar8 = (longlong)(int)uVar7 * 8 + 0x20;
      do {
        pSVar3 = (__this->fields).parts;
        if (pSVar3 == (System_Collections_Generic_List_BrickPart__o *)0x0) goto LAB_1806efd0c;
        if ((uint)(pSVar3->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar8 + -0x20);
        if (lVar4 == 0) goto LAB_1806efd0c;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        (*DAT_1826cda70)(lVar4);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy();
        lVar8 = lVar8 + -8;
        uVar7 = uVar7 - 1;
      } while (-1 < (int)uVar7);
    }
    pSVar3 = (__this->fields).parts;
    if (pSVar3 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
LAB_1806efd0c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$MoveLeft @ 1806efd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__MoveLeft(Brick_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  double dVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c421d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c421d = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__Play(__this_00,0,DAT_182365f50,(MethodInfo *)0x0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = CUtils__GetCurrentTime((MethodInfo *)0x0);
  (__this->fields).lastMoveTime = dVar1;
  (__this->fields).brickPos.fields.x = (__this->fields).brickPos.fields.x - DAT_182365f50;
  Brick__UpdateBrickPos(__this,(MethodInfo *)0x0);
  return;
}


// ==== Brick$$MoveRight @ 1806efe10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__MoveRight(Brick_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  double dVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ed = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__Play(__this_00,0,DAT_182365f50,(MethodInfo *)0x0);
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = CUtils__GetCurrentTime((MethodInfo *)0x0);
  (__this->fields).lastMoveTime = dVar1;
  (__this->fields).brickPos.fields.x = (__this->fields).brickPos.fields.x + DAT_182365f50;
  Brick__UpdateBrickPos(__this,(MethodInfo *)0x0);
  return;
}


// ==== Brick$$MoveFlash @ 1806efef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__MoveFlash(Brick_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4193 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd298 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd29c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4193 = '\x01';
  }
  if ((__this->fields).flashed == false) {
    (__this->fields).flashed = true;
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    Sound__Play(__this_00,3,DAT_182365f50,(MethodInfo *)0x0);
    (__this->fields).speed = 0.0005;
  }
  return;
}


// ==== Brick$$StartMoveFast @ 1806effa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__StartMoveFast(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).speed = (__this->fields).normalSpeed * DAT_182365cd4;
  return;
}


// ==== Brick$$StopMoveFast @ 1806effc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__StopMoveFast(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).speed = (__this->fields).normalSpeed;
  return;
}


// ==== Brick$$StartMoveLeft @ 1806effd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__StartMoveLeft(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).leftPress = true;
  return;
}


// ==== Brick$$StopMoveLeft @ 1806effe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__StopMoveLeft(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).leftPress = false;
  (__this->fields).leftFirst = true;
  return;
}


// ==== Brick$$StartMoveRight @ 1806efff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__StartMoveRight(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).rightPress = true;
  return;
}


// ==== Brick$$StopMoveRight @ 1806f0000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__StopMoveRight(Brick_o *__this,MethodInfo *method)

{
  (__this->fields).rightPress = false;
  (__this->fields).rightFirst = true;
  return;
}


// ==== Brick$$RemovePart @ 1806f0010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__RemovePart(Brick_o *__this,int32_t row,MethodInfo *method)

{
  System_Collections_Generic_List_BrickPart__o **ppSVar1;
  System_Collections_Generic_List_BrickPart__o *pSVar2;
  BrickPart_o *pBVar3;
  UnityEngine_UI_Image_o *pUVar4;
  MainController_o *__this_00;
  char cVar5;
  System_Collections_Generic_List_BrickPart__o **ppSVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  float fVar11;
  longlong lVar12;
  System_Collections_Generic_List_BrickPart__o **local_88;
  float local_80;
  System_Collections_Generic_List_BrickPart__o **local_78;
  float local_70;
  System_Collections_Generic_List_BrickPart__o *local_60;
  longlong lStack_58;
  undefined8 local_50;
  System_Collections_Generic_List_BrickPart__o *local_48;
  longlong lStack_40;
  longlong local_38;
  
  iVar10 = 0;
  if (DAT_1826c41b7 == '\0') {
    local_60 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b7 = '\x01';
  }
  ppSVar6 = (System_Collections_Generic_List_BrickPart__o **)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(ppSVar6);
  ppSVar1 = &(__this->fields).parts;
  pSVar2 = *ppSVar1;
  local_88 = ppSVar6;
  local_78 = ppSVar1;
  if (pSVar2 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
    lStack_58 = (ulonglong)(uint)(pSVar2->fields)._version << 0x20;
    local_50 = 0;
    lStack_40 = lStack_58;
    local_38 = 0;
    local_60 = pSVar2;
    local_48 = pSVar2;
    while (cVar5 = FUN_180c27ae0(&local_48,
                                 Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                ), cVar5 != '\0') {
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((float)row == (__this->fields).brickPos.fields.y + *(float *)(local_38 + 0x1c)) {
        if (ppSVar6 == (System_Collections_Generic_List_BrickPart__o **)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(ppSVar6,iVar10);
      }
      iVar10 = iVar10 + 1;
    }
    if (ppSVar6 != (System_Collections_Generic_List_BrickPart__o **)0x0) {
      fVar11 = (float)((int)(((UnityEngine_Vector2_o *)(ppSVar6 + 3))->fields).x + -1);
      if (-1 < (int)fVar11) {
        lVar12 = (longlong)(int)fVar11 * 4 + 0x20;
        do {
          pSVar2 = *ppSVar1;
          if ((uint)(((UnityEngine_Vector2_o *)(ppSVar6 + 3))->fields).x <= (uint)fVar11) {
LAB_1806f0407:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (pSVar2 == (System_Collections_Generic_List_BrickPart__o *)0x0) goto LAB_1806f03a8;
          if ((uint)(pSVar2->fields)._size <=
              *(uint *)(lVar12 + (longlong)*(UnityEngine_Vector2_Fields *)(ppSVar6 + 2)))
          goto LAB_1806f0407;
          pBVar3 = ((pSVar2->fields)._items)->m_Items
                   [(int)*(uint *)(lVar12 + (longlong)*(UnityEngine_Vector2_Fields *)(ppSVar6 + 2))]
          ;
          if ((pBVar3 == (BrickPart_o *)0x0) ||
             (pUVar4 = (pBVar3->fields).image, pUVar4 == (UnityEngine_UI_Image_o *)0x0))
          goto LAB_1806f03a8;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(pUVar4);
          if (lVar8 == 0) goto LAB_1806f03a8;
          local_78 = (System_Collections_Generic_List_BrickPart__o **)0x0;
          local_70 = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cade8 = pcVar7;
          }
          (*DAT_1826cade8)(lVar8,&local_78);
          local_88 = local_78;
          local_80 = local_70;
          Brick__ShowDestroyEffect(__this,(UnityEngine_Vector3_o *)&local_88,(MethodInfo *)0x0);
          pSVar2 = *ppSVar1;
          if ((uint)(((UnityEngine_Vector2_o *)(ppSVar6 + 3))->fields).x <= (uint)fVar11)
          goto LAB_1806f0407;
          if (pSVar2 == (System_Collections_Generic_List_BrickPart__o *)0x0) goto LAB_1806f03a8;
          if ((uint)(pSVar2->fields)._size <=
              *(uint *)(lVar12 + (longlong)*(UnityEngine_Vector2_Fields *)(ppSVar6 + 2)))
          goto LAB_1806f0407;
          pBVar3 = ((pSVar2->fields)._items)->m_Items
                   [(int)*(uint *)(lVar12 + (longlong)*(UnityEngine_Vector2_Fields *)(ppSVar6 + 2))]
          ;
          if (pBVar3 == (BrickPart_o *)0x0) goto LAB_1806f03a8;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          uVar9 = (*DAT_1826cda70)(pBVar3);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar9,0);
          if ((uint)(((UnityEngine_Vector2_o *)(ppSVar6 + 3))->fields).x <= (uint)fVar11)
          goto LAB_1806f0407;
          if (*ppSVar1 == (System_Collections_Generic_List_BrickPart__o *)0x0) goto LAB_1806f03a8;
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (*ppSVar1,*(undefined4 *)
                               (lVar12 + (longlong)*(UnityEngine_Vector2_Fields *)(ppSVar6 + 2)));
          lVar12 = lVar12 + -4;
          fVar11 = (float)((int)fVar11 + -1);
        } while (-1 < (int)fVar11);
      }
      if (*ppSVar1 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
        if (((*ppSVar1)->fields)._size == 0) {
          if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((MainController_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(MainController_TypeInfo);
          }
          __this_00 = MainController_TypeInfo->static_fields->instance;
          if (__this_00 == (MainController_o *)0x0) goto LAB_1806f03a8;
          MainController__RemoveBrick(__this_00,__this,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_1806f03a8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$ShowDestroyEffect @ 1806f0410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__ShowDestroyEffect(Brick_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Sprite_array *pUVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 local_38;
  float local_30;
  Il2CppMethodPointer local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41c3 == '\0') {
    local_28 = (Il2CppMethodPointer)0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c3 = '\x01';
  }
  pUVar2 = (__this->fields).destroyPartPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = UnityEngine_Object__Instantiate<object>
                    (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar4 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(lVar4);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    if (lVar7 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cabe8 = pcVar5;
      }
      uVar8 = (*DAT_1826cabe8)(lVar7);
      if (lVar6 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cb658 = pcVar5;
        }
        (*DAT_1826cb658)(lVar6,uVar8,1);
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(lVar4);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar9 = (undefined8 *)UnityEngine_Vector3__get_one(&local_28,0);
        if (lVar6 != 0) {
          local_38 = *puVar9;
          local_30 = *(float *)(puVar9 + 1);
          if (DAT_1826cae70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cae70 = pcVar5;
          }
          (*DAT_1826cae70)(lVar6,&local_38);
          lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_GameObject_GetComponent<Image>__);
          pUVar3 = (__this->fields).sprites;
          if (pUVar3 != (UnityEngine_Sprite_array *)0x0) {
            uVar1 = (__this->fields).brickType;
            if ((uint)pUVar3->max_length <= uVar1) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (lVar6 != 0) {
              UnityEngine_UI_Image__set_sprite(lVar6,pUVar3->m_Items[(int)uVar1],0);
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar4 = (*DAT_1826cbf40)(lVar4);
              if (lVar4 != 0) {
                local_38._0_4_ = (pos->fields).x;
                local_38._4_4_ = (pos->fields).y;
                local_30 = (pos->fields).z;
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cb220 = pcVar5;
                }
                (*DAT_1826cb220)(lVar4,&local_38);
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


// ==== Brick$$Rotate @ 1806f07f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__Rotate(Brick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  MainController_o *pMVar6;
  Sound_o *__this_00;
  UnityEngine_Vector2_array *pUVar7;
  System_Collections_Generic_List_BrickPart__o *pSVar8;
  uint uVar9;
  int *piVar10;
  longlong lVar11;
  bool bVar12;
  char cVar13;
  longlong lVar14;
  longlong lVar15;
  UnityEngine_Vector2_o delta;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  int local_138 [4];
  int *local_128;
  undefined8 local_118;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined8 local_108;
  float local_f8;
  System_Collections_Generic_List_BrickPart__o *local_f0;
  longlong lStack_e8;
  longlong local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  longlong local_d0;
  int *local_c8;
  UnityEngine_Vector2_o *local_c0;
  System_Collections_Generic_List_BrickPart__o **local_b8;
  
  uVar17 = 0;
  if (DAT_1826c421c == '\0') {
    local_f0 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_e8 = 0;
    local_e0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c421c = '\x01';
  }
  local_128 = local_138;
  if ((__this->fields).movable == false) {
    return;
  }
  local_c8 = local_128;
  if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MainController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MainController_TypeInfo);
  }
  pMVar6 = MainController_TypeInfo->static_fields->instance;
  if (pMVar6 != (MainController_o *)0x0) {
    bVar12 = MainController__CanRotate(pMVar6,__this,(MethodInfo *)0x0);
    if (!bVar12) {
      return;
    }
    __this_00 = Sound_TypeInfo->static_fields->instance;
    if (__this_00 != (Sound_o *)0x0) {
      Sound__Play(__this_00,1,DAT_182365f50,(MethodInfo *)0x0);
      lVar14 = FUN_18011e230(System_Collections_Generic_List<Vector2>_TypeInfo);
      FUN_180012850(lVar14);
      pUVar1 = &(__this->fields).brickPos;
      fVar2 = (pUVar1->fields).x;
      local_f8 = (__this->fields).brickPos.fields.y;
      local_d0 = lVar14;
      local_c0 = pUVar1;
      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      dVar21 = CUtils__GetCurrentTime((MethodInfo *)0x0);
      (__this->fields).lastMoveTime = dVar21;
      if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050(Brick_TypeInfo);
      }
      uVar9 = DAT_182367740;
      pUVar7 = Brick_TypeInfo->static_fields->ROTATE_POINTS;
      uVar5 = (__this->fields).brickType;
      if (pUVar7 != (UnityEngine_Vector2_array *)0x0) {
        if ((uint)pUVar7->max_length <= uVar5) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        fVar22 = pUVar7->m_Items[(int)uVar5].fields.x;
        fVar20 = pUVar7->m_Items[(int)uVar5].fields.y;
        local_b8 = &(__this->fields).parts;
        pSVar8 = *local_b8;
        if (pSVar8 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
          uStack_110 = 0;
          uStack_10c = (pSVar8->fields)._version;
          local_108 = 0;
          lStack_e8 = (ulonglong)uStack_10c << 0x20;
          local_e0 = 0;
          local_118 = pSVar8;
          local_f0 = pSVar8;
          while (cVar13 = FUN_180c27ae0(&local_f0), lVar11 = local_e0, piVar10 = local_128,
                cVar13 != '\0') {
            if (local_e0 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_d8 = *(undefined4 *)(local_e0 + 0x18);
            uStack_d4 = *(undefined4 *)(local_e0 + 0x1c);
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180012930(lVar14,*(undefined8 *)(local_e0 + 0x18));
            fVar3 = *(float *)(lVar11 + 0x18);
            fVar19 = *(float *)(lVar11 + 0x1c);
            if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            *(float *)(lVar11 + 0x18) = fVar22 + (fVar19 - fVar20);
            *(float *)(lVar11 + 0x1c) = fVar20 + (float)((uint)(fVar3 - fVar22) ^ uVar9);
            lVar15 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            fVar3 = *(float *)(lVar11 + 0x18);
            if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Brick_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(Brick_TypeInfo);
            }
            fVar19 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_118 = (System_Collections_Generic_List_BrickPart__o *)
                        CONCAT44(fVar19 * *(float *)(lVar11 + 0x1c),fVar19 * fVar3);
            uStack_110 = 0;
            UnityEngine_RectTransform__set_anchoredPosition3D(lVar15,&local_118,0);
          }
          iVar18 = 0;
          *local_128 = 0x133;
          if (*piVar10 == 0x133) {
            iVar18 = -1;
          }
          Brick__UpdateCorner(__this,(MethodInfo *)0x0);
          fVar22 = (pUVar1->fields).x;
          fVar20 = fVar22 + (__this->fields).botLeft.fields.x;
          if (fVar20 < 0.0) {
            fVar22 = fVar22 - fVar20;
            (pUVar1->fields).x = fVar22;
          }
          fVar20 = (__this->fields).topRight.fields.x;
          if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((MainController_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if ((float)(MainController_TypeInfo->static_fields->NUM_COL + -1) < fVar22 + fVar20) {
            fVar22 = (pUVar1->fields).x;
            (pUVar1->fields).x =
                 fVar22 - ((fVar22 + (__this->fields).topRight.fields.x) - _DAT_182366588);
          }
          if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((MainController_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pMVar6 = MainController_TypeInfo->static_fields->instance;
          if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          delta = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
          if (pMVar6 != (MainController_o *)0x0) {
            bVar12 = MainController__CanMove(pMVar6,__this,delta,(MethodInfo *)0x0);
            if (!bVar12) {
              (pUVar1->fields).x = fVar2;
              (__this->fields).brickPos.fields.y = local_f8;
              pSVar8 = *local_b8;
              if (pSVar8 == (System_Collections_Generic_List_BrickPart__o *)0x0) goto LAB_1806f0e9f;
              uStack_110 = 0;
              uStack_10c = (pSVar8->fields)._version;
              local_108 = 0;
              lStack_e8 = (ulonglong)uStack_10c << 0x20;
              local_e0 = 0;
              local_118 = pSVar8;
              local_f0 = pSVar8;
              while (cVar13 = FUN_180c27ae0(&local_f0), lVar11 = local_e0, cVar13 != '\0') {
                if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(uint *)(lVar14 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                uVar4 = *(undefined4 *)
                         (*(longlong *)(lVar14 + 0x10) + 0x24 + (longlong)(int)uVar17 * 8);
                if (local_e0 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                *(undefined4 *)(local_e0 + 0x18) =
                     *(undefined4 *)
                      (*(longlong *)(lVar14 + 0x10) + 0x20 + (longlong)(int)uVar17 * 8);
                *(undefined4 *)(local_e0 + 0x1c) = uVar4;
                lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                   (local_e0,
                                    Method_UnityEngine_Component_GetComponent<RectTransform>__);
                fVar2 = *(float *)(lVar11 + 0x18);
                if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Brick_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(Brick_TypeInfo);
                }
                fVar22 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_118 = (System_Collections_Generic_List_BrickPart__o *)
                            CONCAT44(fVar22 * *(float *)(lVar11 + 0x1c),fVar22 * fVar2);
                uStack_110 = 0;
                UnityEngine_RectTransform__set_anchoredPosition3D(lVar15,&local_118,0);
                uVar17 = uVar17 + 1;
              }
              local_128[(longlong)iVar18 + 1] = 0x26a;
              Brick__UpdateCorner(__this,(MethodInfo *)0x0);
            }
            Brick__UpdateBrickPos(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1806f0e9f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$UpdateCorner @ 1806f0ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__UpdateCorner(Brick_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float *pfVar2;
  float fVar3;
  System_Collections_Generic_List_BrickPart__o *pSVar4;
  BrickPart_o *pBVar5;
  char cVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c4197 == '\0') {
    local_50 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd300 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd304 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4197 = '\x01';
  }
  pSVar4 = (__this->fields).parts;
  if (pSVar4 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
    if ((pSVar4->fields)._size == 0) {
LAB_1806f10d5:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pBVar5 = ((pSVar4->fields)._items)->m_Items[0];
    if (pBVar5 != (BrickPart_o *)0x0) {
      fVar3 = (pBVar5->fields).pos.fields.y;
      (__this->fields).botLeft.fields.x = (pBVar5->fields).pos.fields.x;
      (__this->fields).botLeft.fields.y = fVar3;
      if ((pSVar4->fields)._size == 0) goto LAB_1806f10d5;
      pBVar5 = ((pSVar4->fields)._items)->m_Items[0];
      if (pBVar5 != (BrickPart_o *)0x0) {
        fVar3 = (pBVar5->fields).pos.fields.y;
        (__this->fields).topRight.fields.x = (pBVar5->fields).pos.fields.x;
        (__this->fields).topRight.fields.y = fVar3;
        uStack_2c = (pSVar4->fields)._version;
        lStack_48 = (ulonglong)uStack_2c << 0x20;
        local_40 = 0;
        local_50._0_4_ = SUB84(pSVar4,0);
        local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
        local_38 = (undefined4)local_50;
        uStack_34 = local_50._4_4_;
        uStack_30 = 0;
        local_28 = 0;
        local_50 = pSVar4;
        while( true ) {
          cVar6 = FUN_180c27ae0(&local_38);
          if (cVar6 == '\0') {
            Brick__UpdateBorder(__this,(MethodInfo *)0x0);
            return;
          }
          if (local_28 == 0) break;
          if (*(float *)(local_28 + 0x18) < (__this->fields).botLeft.fields.x) {
            (__this->fields).botLeft.fields.x = *(float *)(local_28 + 0x18);
          }
          if (*(float *)(local_28 + 0x1c) < (__this->fields).botLeft.fields.y) {
            (__this->fields).botLeft.fields.y = *(float *)(local_28 + 0x1c);
          }
          fVar3 = *(float *)(local_28 + 0x18);
          pUVar1 = &(__this->fields).topRight;
          if ((pUVar1->fields).x <= fVar3 && fVar3 != (pUVar1->fields).x) {
            (__this->fields).topRight.fields.x = fVar3;
          }
          fVar3 = *(float *)(local_28 + 0x1c);
          pfVar2 = &(__this->fields).topRight.fields.y;
          if (*pfVar2 <= fVar3 && fVar3 != *pfVar2) {
            (__this->fields).topRight.fields.y = fVar3;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$UpdateBorder @ 1806f10e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__UpdateBorder(Brick_o *__this,MethodInfo *method)

{
  uint uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  System_Collections_Generic_List_BrickPart__o *pSVar5;
  UnityEngine_Vector2_array *pUVar6;
  UnityEngine_GameObject_array *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Vector3_array *pUVar9;
  UnityEngine_Vector2_o side;
  UnityEngine_Vector2_o side2;
  UnityEngine_Vector2_o side2_00;
  UnityEngine_Vector2_o side1;
  BrickPart_o *pBVar10;
  char cVar11;
  bool bVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  code *pcVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  float fVar21;
  UnityEngine_Vector2_o local_res8;
  int local_res18;
  int local_138 [4];
  System_Collections_Generic_List_BrickPart__o *local_128;
  longlong lStack_120;
  undefined8 local_118;
  int *local_110;
  System_Collections_Generic_List_BrickPart__o *local_108;
  longlong lStack_100;
  BrickPart_o *local_f8;
  undefined8 local_e8;
  float local_e0;
  undefined8 local_d8;
  float local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined1 local_b8 [16];
  int *local_a8;
  System_Collections_Generic_List_GameObject__o **local_a0;
  float local_98;
  float fStack_94;
  float local_90;
  int local_88;
  System_Collections_Generic_List_BrickPart__o **local_80;
  
  if (DAT_1826c41cd == '\0') {
    local_108 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_100 = 0;
    local_f8 = (BrickPart_o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 54000 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2f4 + DAT_1826bf490)
                  ,&local_108);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41cd = '\x01';
  }
  local_110 = local_138;
  if (((__this->fields).isShadow != false) || ((__this->fields).brickType == 8)) {
    return;
  }
  local_a0 = &(__this->fields).borders;
  pSVar5 = (System_Collections_Generic_List_BrickPart__o *)*local_a0;
  local_a8 = local_110;
  if (pSVar5 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
    lStack_100 = (ulonglong)(uint)(pSVar5->fields)._version << 0x20;
    local_f8 = (BrickPart_o *)0x0;
    lStack_120 = lStack_100;
    local_118 = 0;
    local_128 = pSVar5;
    local_108 = pSVar5;
    while (cVar11 = FUN_180c27ae0(&local_128,
                                  Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                 ), cVar11 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(local_118,0);
    }
    local_138[0] = 0x4a;
    local_res18 = -1;
    if (*local_a0 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      FUN_180002ab0();
      local_80 = &(__this->fields).parts;
      pSVar5 = *local_80;
      if (pSVar5 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
        lStack_120 = (ulonglong)(uint)(pSVar5->fields)._version << 0x20;
        local_118 = 0;
        lStack_100 = lStack_120;
        local_f8 = (BrickPart_o *)0x0;
        local_128 = pSVar5;
        local_108 = pSVar5;
        while( true ) {
          uVar19 = 0;
          cVar11 = FUN_180c27ae0(&local_108,
                                 Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                );
          pBVar10 = local_f8;
          if (cVar11 == '\0') break;
          while( true ) {
            pUVar6 = (__this->fields).TOP_LEFT_BOT_RIGHT;
            if (pUVar6 == (UnityEngine_Vector2_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            uVar1 = (uint)pUVar6->max_length;
            if ((int)uVar1 <= (int)uVar19) break;
            if (uVar1 <= uVar19) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            side.fields.y = pUVar6->m_Items[(int)uVar19].fields.y;
            side.fields.x = pUVar6->m_Items[(int)uVar19].fields.x;
            bVar12 = Brick__HasPart(__this,pBVar10,side,(MethodInfo *)0x0);
            if (!bVar12) {
              pUVar7 = (__this->fields).borderPrefabs;
              if (pUVar7 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)pUVar7->max_length <= uVar19) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              pUVar8 = pUVar7->m_Items[(int)uVar19];
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar14 = UnityEngine_Object__Instantiate<object>
                                 (pUVar8,Method_UnityEngine_Object_Instantiate<GameObject>__);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_Transform__SetParent(lVar15,(__this->fields).frameRegion,0);
              lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar16 = (undefined8 *)UnityEngine_Vector3__get_one(local_b8,0);
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_e8 = *puVar16;
              local_e0 = *(float *)(puVar16 + 1);
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar17 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar17 == (code *)0x0) {
                  uVar18 = FUN_180116240(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cae70 = pcVar17;
              }
              (*DAT_1826cae70)(lVar15,&local_e8);
              lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar14,Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                 );
              if (pBVar10 == (BrickPart_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              fVar2 = (pBVar10->fields).pos.fields.x;
              if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Brick_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(Brick_TypeInfo);
              }
              fVar21 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
              pUVar9 = (__this->fields).BORDER_POSITIONS;
              if (pUVar9 == (UnityEngine_Vector3_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)pUVar9->max_length <= uVar19) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              local_d8._0_4_ = pUVar9->m_Items[(int)uVar19].fields.x;
              local_d8._4_4_ = pUVar9->m_Items[(int)uVar19].fields.y;
              local_d0 = pUVar9->m_Items[(int)uVar19].fields.z;
              local_c8 = local_d8;
              local_c0 = local_d0;
              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_98 = (float)(undefined4)local_d8 + fVar2 * fVar21;
              fStack_94 = (float)local_d8._4_4_ + (pBVar10->fields).pos.fields.y * fVar21;
              local_90 = local_d0 + 0.0;
              UnityEngine_RectTransform__set_anchoredPosition3D(lVar15,&local_98,0);
              if (*local_a0 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              System_Collections_Generic_List<lossItemInfo>__Add
                        (*local_a0,lVar14,Method_System_Collections_Generic_List<GameObject>_Add__);
            }
            uVar19 = uVar19 + 1;
          }
        }
        *local_110 = 0x145;
        iVar20 = 0;
        if (*local_110 == 0x145) {
          iVar20 = local_res18;
        }
        local_res18 = iVar20;
        pSVar5 = *local_80;
        local_88 = local_res18;
        if (pSVar5 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
          lStack_120 = (ulonglong)(uint)(pSVar5->fields)._version << 0x20;
          local_118 = 0;
          lStack_100 = lStack_120;
          local_f8 = (BrickPart_o *)0x0;
          local_128 = pSVar5;
          local_108 = pSVar5;
          while( true ) {
            uVar19 = 0;
            cVar11 = FUN_180c27ae0(&local_108,
                                   Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                  );
            pBVar10 = local_f8;
            if (cVar11 == '\0') break;
            while( true ) {
              pUVar6 = (__this->fields).TOP_LEFT_BOT_RIGHT;
              if (pUVar6 == (UnityEngine_Vector2_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar1 = (uint)pUVar6->max_length;
              if ((int)uVar1 <= (int)uVar19) break;
              if (uVar1 <= uVar19) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              local_98 = pUVar6->m_Items[(int)uVar19].fields.x;
              fStack_94 = pUVar6->m_Items[(int)uVar19].fields.y;
              uVar13 = uVar19 + 1 & 0x80000003;
              if ((int)uVar13 < 0) {
                uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
              }
              if (uVar1 <= uVar13) {
                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar18,0);
              }
              side2.fields.y = pUVar6->m_Items[(int)uVar13].fields.y;
              side2.fields.x = pUVar6->m_Items[(int)uVar13].fields.x;
              side1.fields.y = fStack_94;
              side1.fields.x = local_98;
              bVar12 = Brick__HasOutCorner(__this,pBVar10,side1,side2,(MethodInfo *)0x0);
              if (bVar12) {
                pUVar7 = (__this->fields).cornerPrefabs;
                if (pUVar7 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uint)pUVar7->max_length <= uVar19 + 4) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                pUVar8 = pUVar7->m_Items[(longlong)(int)uVar19 + 4];
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                lVar14 = UnityEngine_Object__Instantiate<object>
                                   (pUVar8,Method_UnityEngine_Object_Instantiate<GameObject>__);
                if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                UnityEngine_Transform__SetParent(lVar15,(__this->fields).frameRegion,0);
                lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar16 = (undefined8 *)UnityEngine_Vector3__get_one(&local_128,0);
                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_c8 = *puVar16;
                local_c0 = *(float *)(puVar16 + 1);
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar17 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar17 == (code *)0x0) {
                    uVar18 = FUN_180116240(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar18,0);
                  }
                  DAT_1826cae70 = pcVar17;
                }
                (*DAT_1826cae70)(lVar15,&local_c8);
                lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (lVar14,
                                    Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                if (pBVar10 == (BrickPart_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                fVar2 = (pBVar10->fields).pos.fields.x;
                if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Brick_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(Brick_TypeInfo);
                }
                fVar21 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
                pUVar9 = (__this->fields).CORNER_POSITIONS;
                if (pUVar9 == (UnityEngine_Vector3_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uint)pUVar9->max_length <= uVar19) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                local_d8._0_4_ = pUVar9->m_Items[(int)uVar19].fields.x;
                local_d8._4_4_ = pUVar9->m_Items[(int)uVar19].fields.y;
                local_d0 = pUVar9->m_Items[(int)uVar19].fields.z;
                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_e8 = CONCAT44((pBVar10->fields).pos.fields.y * fVar21 + (float)local_d8._4_4_,
                                    fVar2 * fVar21 + (float)(undefined4)local_d8);
                local_e0 = local_d0 + 0.0;
                UnityEngine_RectTransform__set_anchoredPosition3D(lVar15,&local_e8,0);
                if (*local_a0 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                System_Collections_Generic_List<lossItemInfo>__Add
                          (*local_a0,lVar14,Method_System_Collections_Generic_List<GameObject>_Add__
                          );
              }
              uVar19 = uVar19 + 1;
            }
          }
          iVar20 = local_res18 + 1;
          local_110[(longlong)local_88 + 1] = 0x253;
          if (((iVar20 != -1) && (local_110[iVar20] == 0x253)) && (-1 < iVar20)) {
            iVar20 = local_res18;
          }
          local_res18 = iVar20;
          pSVar5 = *local_80;
          if (pSVar5 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
            lStack_120 = (ulonglong)(uint)(pSVar5->fields)._version << 0x20;
            local_118 = 0;
            lStack_100 = lStack_120;
            local_f8 = (BrickPart_o *)0x0;
            local_128 = pSVar5;
            local_108 = pSVar5;
            do {
              uVar19 = 0;
              cVar11 = FUN_180c27ae0(&local_108,
                                     Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                    );
              pBVar10 = local_f8;
              if (cVar11 == '\0') {
                local_110[(longlong)local_res18 + 1] = 0x35a;
                return;
              }
              while( true ) {
                pUVar6 = (__this->fields).TOP_LEFT_BOT_RIGHT;
                if (pUVar6 == (UnityEngine_Vector2_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                uVar1 = (uint)pUVar6->max_length;
                if ((int)uVar1 <= (int)uVar19) break;
                if (uVar1 <= uVar19) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                local_res8.fields.y = pUVar6->m_Items[(int)uVar19].fields.y;
                local_res8.fields.x = pUVar6->m_Items[(int)uVar19].fields.x;
                uVar13 = uVar19 + 1 & 0x80000003;
                if ((int)uVar13 < 0) {
                  uVar13 = (uVar13 - 1 | 0xfffffffc) + 1;
                }
                if (uVar1 <= uVar13) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                side2_00.fields.y = pUVar6->m_Items[(int)uVar13].fields.y;
                side2_00.fields.x = pUVar6->m_Items[(int)uVar13].fields.x;
                bVar12 = Brick__HasInCorner(__this,pBVar10,local_res8,side2_00,(MethodInfo *)0x0);
                if (bVar12) {
                  pUVar7 = (__this->fields).cornerPrefabs;
                  if (pUVar7 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((uint)pUVar7->max_length <= uVar19) {
                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  pUVar8 = pUVar7->m_Items[(int)uVar19];
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  lVar14 = UnityEngine_Object__Instantiate<object>
                                     (pUVar8,Method_UnityEngine_Object_Instantiate<GameObject>__);
                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
                  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  UnityEngine_Transform__SetParent(lVar15,(__this->fields).frameRegion,0);
                  lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  puVar16 = (undefined8 *)UnityEngine_Vector3__get_one(&local_128,0);
                  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  local_d8 = *puVar16;
                  local_d0 = *(float *)(puVar16 + 1);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar17 == (code *)0x0) {
                      uVar18 = FUN_180116240(
                                            "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar18,0);
                    }
                    DAT_1826cae70 = pcVar17;
                  }
                  (*DAT_1826cae70)(lVar15,&local_d8);
                  lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar14,
                                      Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
                  if (pBVar10 == (BrickPart_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  fVar2 = (pBVar10->fields).pos.fields.x;
                  if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Brick_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050(Brick_TypeInfo);
                  }
                  fVar21 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
                  pUVar9 = (__this->fields).CORNER_POSITIONS;
                  if (pUVar9 == (UnityEngine_Vector3_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  if ((uint)pUVar9->max_length <= uVar19) {
                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  uVar3 = pUVar9->m_Items[(int)uVar19].fields.x;
                  uVar4 = pUVar9->m_Items[(int)uVar19].fields.y;
                  local_c0 = pUVar9->m_Items[(int)uVar19].fields.z;
                  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  local_e8 = CONCAT44((float)uVar4 + (pBVar10->fields).pos.fields.y * fVar21,
                                      (float)uVar3 + fVar2 * fVar21);
                  local_e0 = local_c0 + 0.0;
                  UnityEngine_RectTransform__set_anchoredPosition3D(lVar15,&local_e8,0);
                  if (*local_a0 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (*local_a0,lVar14,
                             Method_System_Collections_Generic_List<GameObject>_Add__);
                }
                uVar19 = uVar19 + 1;
              }
            } while( true );
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$HasPart @ 1806f1e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Brick__HasPart(Brick_o *__this,BrickPart_o *p,UnityEngine_Vector2_o side,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_BrickPart__o *pSVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  char cVar7;
  bool bVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  int local_e8 [4];
  undefined4 local_d8;
  undefined8 local_d0;
  longlong lStack_c8;
  undefined8 local_c0;
  UnityEngine_Vector2_o local_b8;
  int *local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  longlong local_90;
  
  local_b8.fields = side.fields;
  if (DAT_1826c4202 == '\0') {
    local_d0 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_c8 = 0;
    local_c0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd288 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd28c + DAT_1826bf490),&local_d0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4202 = '\x01';
  }
  fVar3 = DAT_182365c3c;
  bVar9 = false;
  local_a8 = local_e8;
  local_d8 = 0xffffffff;
  pSVar2 = (__this->fields).parts;
  if (pSVar2 == (System_Collections_Generic_List_BrickPart__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_94 = (pSVar2->fields)._version;
  lStack_c8 = (ulonglong)uStack_94 << 0x20;
  local_c0 = 0;
  local_d0._0_4_ = SUB84(pSVar2,0);
  local_d0._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_a0 = (undefined4)local_d0;
  uStack_9c = local_d0._4_4_;
  uStack_98 = 0;
  local_90 = 0;
  fVar5 = local_b8.fields.y;
  fVar4 = local_b8.fields.x;
  local_d0 = pSVar2;
  do {
    do {
      cVar7 = FUN_180c27ae0(&local_a0,
                            Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__)
      ;
      if (cVar7 == '\0') {
        local_e8[0] = 0x55;
        goto LAB_1806f2070;
      }
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar6 = local_90;
      cVar7 = UnityEngine_Object__op_Inequality(local_90,p,0);
    } while (cVar7 == '\0');
    if (p == (BrickPart_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar10 = (p->fields).pos.fields.x;
    fVar1 = (p->fields).pos.fields.y;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar11 = (fVar4 + fVar10) - *(float *)(lVar6 + 0x18);
    fVar10 = (fVar5 + fVar1) - *(float *)(lVar6 + 0x1c);
  } while (fVar3 <= fVar10 * fVar10 + fVar11 * fVar11);
  bVar9 = true;
  local_e8[0] = 0x57;
LAB_1806f2070:
  bVar8 = false;
  if (local_e8[0] == 0x57) {
    bVar8 = bVar9;
  }
  return bVar8;
}


// ==== Brick$$HasOutCorner @ 1806f20e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Brick__HasOutCorner(Brick_o *__this,BrickPart_o *p,UnityEngine_Vector2_o side1,
                        UnityEngine_Vector2_o side2,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Brick__HasPart(__this,p,side1,(MethodInfo *)0x0);
  if (bVar1) {
    return false;
  }
  bVar1 = Brick__HasPart(__this,p,side2,(MethodInfo *)0x0);
  return !bVar1;
}


// ==== Brick$$HasInCorner @ 1806f2140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Brick__HasInCorner(Brick_o *__this,BrickPart_o *p,UnityEngine_Vector2_o side1,
                       UnityEngine_Vector2_o side2,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Brick__HasPart(__this,p,side1,(MethodInfo *)0x0);
  if (bVar1) {
    bVar1 = Brick__HasPart(__this,p,side2,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}


// ==== Brick$$GetCenter @ 1806f21a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Brick__GetCenter(Brick_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector2_array *pUVar2;
  UnityEngine_Vector2_Fields UVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd280 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e1 = '\x01';
  }
  if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Brick_TypeInfo);
  }
  pUVar2 = Brick_TypeInfo->static_fields->CENTER_POINTS;
  if (pUVar2 == (UnityEngine_Vector2_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (__this->fields).brickType;
  if ((uint)pUVar2->max_length <= uVar1) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  UVar3.y = pUVar2->m_Items[(int)uVar1].fields.y;
  UVar3.x = pUVar2->m_Items[(int)uVar1].fields.x;
  return (UnityEngine_Vector2_o)UVar3;
}


// ==== Brick$$MoveDown @ 1806f2280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__MoveDown(Brick_o *__this,MethodInfo *method)

{
  double dVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4211 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd290 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd294 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4211 = '\x01';
  }
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = CUtils__GetCurrentTime((MethodInfo *)0x0);
  (__this->fields).lastMoveTime = dVar1;
  (__this->fields).brickPos.fields.y = (__this->fields).brickPos.fields.y - DAT_182365f50;
  Brick__UpdateBrickPos(__this,(MethodInfo *)0x0);
  return;
}


// ==== Brick$$UpdateBrickPos @ 1806f2330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__UpdateBrickPos(Brick_o *__this,MethodInfo *method)

{
  MainController_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d7 = '\x01';
  }
  Brick__UpdateAnchoredPos(__this,(MethodInfo *)0x0);
  if ((__this->fields).falling != false) {
    return;
  }
  if ((((MainController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((MainController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(MainController_TypeInfo);
  }
  __this_00 = MainController_TypeInfo->static_fields->instance;
  if (__this_00 == (MainController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  MainController__UpdateShadow(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== Brick$$UpdateAnchoredPos @ 1806f2400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick__UpdateAnchoredPos(Brick_o *__this,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c41ec == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd2ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ec = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  fVar1 = (__this->fields).brickPos.fields.x;
  if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(Brick_TypeInfo);
  }
  fVar3 = (float)Brick_TypeInfo->static_fields->BRICK_SIZE;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = CONCAT44(fVar3 * (__this->fields).brickPos.fields.y,fVar3 * fVar1);
  local_30 = local_30 & 0xffffffff00000000;
  UnityEngine_RectTransform__set_anchoredPosition3D(lVar2,&local_38,0);
  return;
}


// ==== Brick$$.ctor @ 1806f2510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick___ctor(Brick_o *__this,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  System_Collections_Generic_List_BrickPart__o *pSVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  UnityEngine_Vector2_array *pUVar5;
  UnityEngine_Vector3_array *pUVar6;
  undefined8 uVar7;
  float fVar8;
  float local_28;
  float fStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c4173 == '\0') {
    local_28 = 0.0;
    fStack_24 = 0.0;
    local_20 = 0;
    uStack_1c = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd318 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd31c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4173 = '\x01';
  }
  (__this->fields).leftFirst = true;
  (__this->fields).rightFirst = true;
  pSVar3 = (System_Collections_Generic_List_BrickPart__o *)
           FUN_18011e230(System_Collections_Generic_List<BrickPart>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<BrickPart>__ctor__);
  (__this->fields).parts = pSVar3;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).borders = pSVar4;
  pUVar5 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
  if (pUVar5 != (UnityEngine_Vector2_array *)0x0) {
    uVar1 = (uint)pUVar5->max_length;
    if (uVar1 == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar5->m_Items[0].fields.x = 0.0;
    pUVar5->m_Items[0].fields.y = 1.0;
    if (uVar1 < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar5->m_Items[1].fields.x = -1.0;
    pUVar5->m_Items[1].fields.y = 0.0;
    if (uVar1 < 3) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar5->m_Items[2].fields.x = 0.0;
    pUVar5->m_Items[2].fields.y = -1.0;
    if (uVar1 < 4) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar5->m_Items[3].fields.x = 1.0;
    pUVar5->m_Items[3].fields.y = 0.0;
    (__this->fields).TOP_LEFT_BOT_RIGHT = pUVar5;
    pUVar6 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,4);
    if ((((Brick_TypeInfo->_2).bitflags2 & 2) != 0) && ((Brick_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar8 = (float)(Brick_TypeInfo->static_fields->BRICK_SIZE -
                   Brick_TypeInfo->static_fields->BORDER_SIZE);
    if (pUVar6 != (UnityEngine_Vector3_array *)0x0) {
      local_28 = 0.0;
      local_20 = 0;
      uVar1 = (uint)pUVar6->max_length;
      if (uVar1 == 0) {
        fStack_24 = fVar8;
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      lVar2 = (ulonglong)(uint)fVar8 << 0x20;
      pUVar6->m_Items[0].fields.x = (float)(int)lVar2;
      pUVar6->m_Items[0].fields.y = (float)(int)((ulonglong)lVar2 >> 0x20);
      pUVar6->m_Items[0].fields.z = 0.0;
      local_28 = 0.0;
      fStack_24 = 0.0;
      local_20 = 0;
      if (uVar1 < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar6->m_Items[1].fields.x = 0.0;
      pUVar6->m_Items[1].fields.y = 0.0;
      pUVar6->m_Items[1].fields.z = 0.0;
      local_28 = 0.0;
      fStack_24 = 0.0;
      local_20 = 0;
      if (uVar1 < 3) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar6->m_Items[2].fields.x = 0.0;
      pUVar6->m_Items[2].fields.y = 0.0;
      pUVar6->m_Items[2].fields.z = 0.0;
      local_28 = (float)(Brick_TypeInfo->static_fields->BRICK_SIZE -
                        Brick_TypeInfo->static_fields->BORDER_SIZE);
      fStack_24 = 0.0;
      local_20 = 0;
      if (uVar1 < 4) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar6->m_Items[3].fields.x = (float)(int)(ulonglong)(uint)local_28;
      pUVar6->m_Items[3].fields.y = (float)(int)((ulonglong)(uint)local_28 >> 0x20);
      pUVar6->m_Items[3].fields.z = 0.0;
      (__this->fields).BORDER_POSITIONS = pUVar6;
      pUVar6 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,4);
      fVar8 = (float)(Brick_TypeInfo->static_fields->BRICK_SIZE -
                     Brick_TypeInfo->static_fields->BORDER_SIZE);
      if (pUVar6 != (UnityEngine_Vector3_array *)0x0) {
        local_28 = 0.0;
        local_20 = 0;
        uVar1 = (uint)pUVar6->max_length;
        if (uVar1 == 0) {
          fStack_24 = fVar8;
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        lVar2 = (ulonglong)(uint)fVar8 << 0x20;
        pUVar6->m_Items[0].fields.x = (float)(int)lVar2;
        pUVar6->m_Items[0].fields.y = (float)(int)((ulonglong)lVar2 >> 0x20);
        pUVar6->m_Items[0].fields.z = 0.0;
        local_28 = 0.0;
        fStack_24 = 0.0;
        local_20 = 0;
        if (uVar1 < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar6->m_Items[1].fields.x = 0.0;
        pUVar6->m_Items[1].fields.y = 0.0;
        pUVar6->m_Items[1].fields.z = 0.0;
        local_28 = (float)(Brick_TypeInfo->static_fields->BRICK_SIZE -
                          Brick_TypeInfo->static_fields->BORDER_SIZE);
        fStack_24 = 0.0;
        local_20 = 0;
        if (uVar1 < 3) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar6->m_Items[2].fields.x = (float)(int)(ulonglong)(uint)local_28;
        pUVar6->m_Items[2].fields.y = (float)(int)((ulonglong)(uint)local_28 >> 0x20);
        pUVar6->m_Items[2].fields.z = 0.0;
        local_28 = (float)(Brick_TypeInfo->static_fields->BRICK_SIZE -
                          Brick_TypeInfo->static_fields->BORDER_SIZE);
        local_20 = 0;
        fStack_24 = local_28;
        if (uVar1 < 4) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar6->m_Items[3].fields.x = local_28;
        pUVar6->m_Items[3].fields.y = local_28;
        pUVar6->m_Items[3].fields.z = 0.0;
        (__this->fields).CORNER_POSITIONS = pUVar6;
        UnityEngine_Component___ctor(__this,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick$$.cctor @ 1806f2960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick___cctor(MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Vector2_array_array *pUVar2;
  UnityEngine_Vector2_array *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c419e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd310 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c419e = '\x01';
  }
  pUVar2 = (UnityEngine_Vector2_array_array *)FUN_18010dcc0(UnityEngine_Vector2_____TypeInfo,7);
  pUVar3 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
  if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
    uVar1 = (uint)pUVar3->max_length;
    if (uVar1 == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3->m_Items[0].fields.x = 0.0;
    pUVar3->m_Items[0].fields.y = -1.0;
    if (uVar1 < 2) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3->m_Items[1].fields.x = 0.0;
    pUVar3->m_Items[1].fields.y = 0.0;
    if (uVar1 < 3) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3->m_Items[2].fields.x = 0.0;
    pUVar3->m_Items[2].fields.y = 1.0;
    if (uVar1 < 4) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar3->m_Items[3].fields.x = 1.0;
    pUVar3->m_Items[3].fields.y = -1.0;
    if (pUVar2 != (UnityEngine_Vector2_array_array *)0x0) {
      lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pUVar2->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar2->m_Items[0] = pUVar3;
      pUVar3 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
      if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
        uVar1 = (uint)pUVar3->max_length;
        if (uVar1 == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar3->m_Items[0].fields.x = 0.0;
        pUVar3->m_Items[0].fields.y = -1.0;
        if (uVar1 < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar3->m_Items[1].fields.x = 0.0;
        pUVar3->m_Items[1].fields.y = 0.0;
        if (uVar1 < 3) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar3->m_Items[2].fields.x = 0.0;
        pUVar3->m_Items[2].fields.y = 1.0;
        if (uVar1 < 4) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar3->m_Items[3].fields.x = -1.0;
        pUVar3->m_Items[3].fields.y = -1.0;
        lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((uint)pUVar2->max_length < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar2->m_Items[1] = pUVar3;
        pUVar3 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
        if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
          uVar1 = (uint)pUVar3->max_length;
          if (uVar1 == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar3->m_Items[0].fields.x = -1.0;
          pUVar3->m_Items[0].fields.y = 0.0;
          if (uVar1 < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar3->m_Items[1].fields.x = 0.0;
          pUVar3->m_Items[1].fields.y = 0.0;
          if (uVar1 < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar3->m_Items[2].fields.x = 0.0;
          pUVar3->m_Items[2].fields.y = -1.0;
          if (uVar1 < 4) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar3->m_Items[3].fields.x = 1.0;
          pUVar3->m_Items[3].fields.y = -1.0;
          lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if ((uint)pUVar2->max_length < 3) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar2->m_Items[2] = pUVar3;
          pUVar3 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
          if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
            uVar1 = (uint)pUVar3->max_length;
            if (uVar1 == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pUVar3->m_Items[0].fields = (UnityEngine_Vector2_Fields)0x3f800000;
            if (uVar1 < 2) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pUVar3->m_Items[1].fields.x = 0.0;
            pUVar3->m_Items[1].fields.y = 0.0;
            if (uVar1 < 3) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pUVar3->m_Items[2].fields.x = 0.0;
            pUVar3->m_Items[2].fields.y = -1.0;
            if (uVar1 < 4) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pUVar3->m_Items[3].fields.x = -1.0;
            pUVar3->m_Items[3].fields.y = -1.0;
            lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if ((uint)pUVar2->max_length < 4) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pUVar2->m_Items[3] = pUVar3;
            pUVar3 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
            if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
              uVar1 = (uint)pUVar3->max_length;
              if (uVar1 == 0) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar3->m_Items[0].fields.x = -1.0;
              pUVar3->m_Items[0].fields.y = 0.0;
              if (uVar1 < 2) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar3->m_Items[1].fields.x = 0.0;
              pUVar3->m_Items[1].fields.y = 0.0;
              if (uVar1 < 3) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar3->m_Items[2].fields.x = 1.0;
              pUVar3->m_Items[2].fields.y = 0.0;
              if (uVar1 < 4) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar3->m_Items[3].fields.x = 0.0;
              pUVar3->m_Items[3].fields.y = -1.0;
              lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
              if (lVar4 == 0) {
                uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if ((uint)pUVar2->max_length < 5) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar2->m_Items[4] = pUVar3;
              pUVar3 = (UnityEngine_Vector2_array *)FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
              if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
                uVar1 = (uint)pUVar3->max_length;
                if (uVar1 == 0) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar3->m_Items[0].fields.x = 0.0;
                pUVar3->m_Items[0].fields.y = -1.0;
                if (uVar1 < 2) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar3->m_Items[1].fields.x = 0.0;
                pUVar3->m_Items[1].fields.y = 0.0;
                if (uVar1 < 3) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar3->m_Items[2].fields.x = 0.0;
                pUVar3->m_Items[2].fields.y = 1.0;
                if (uVar1 < 4) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar3->m_Items[3].fields.x = 0.0;
                pUVar3->m_Items[3].fields.y = 2.0;
                lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
                if (lVar4 == 0) {
                  uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                if ((uint)pUVar2->max_length < 6) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar2->m_Items[5] = pUVar3;
                pUVar3 = (UnityEngine_Vector2_array *)
                         FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,4);
                if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
                  uVar1 = (uint)pUVar3->max_length;
                  if (uVar1 == 0) {
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  pUVar3->m_Items[0].fields = (UnityEngine_Vector2_Fields)0x0;
                  if (uVar1 < 2) {
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  pUVar3->m_Items[1].fields.x = 1.0;
                  pUVar3->m_Items[1].fields.y = 0.0;
                  if (uVar1 < 3) {
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  pUVar3->m_Items[2].fields.x = 1.0;
                  pUVar3->m_Items[2].fields.y = 1.0;
                  if (uVar1 < 4) {
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  pUVar3->m_Items[3].fields.x = 0.0;
                  pUVar3->m_Items[3].fields.y = 1.0;
                  lVar4 = FUN_18011e180(pUVar3,(((pUVar2->obj).klass)->_1).element_class);
                  if (lVar4 == 0) {
                    uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  if ((uint)pUVar2->max_length < 7) {
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  pUVar2->m_Items[6] = pUVar3;
                  Brick_TypeInfo->static_fields->BRICK_POS = pUVar2;
                  pUVar3 = (UnityEngine_Vector2_array *)
                           FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,7);
                  if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
                    uVar1 = (uint)pUVar3->max_length;
                    if (uVar1 == 0) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[0].fields = (UnityEngine_Vector2_Fields)0x0;
                    if (uVar1 < 2) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[1].fields.x = 0.0;
                    pUVar3->m_Items[1].fields.y = 0.0;
                    if (uVar1 < 3) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[2].fields.x = 0.0;
                    pUVar3->m_Items[2].fields.y = 0.0;
                    if (uVar1 < 4) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[3].fields.x = 0.0;
                    pUVar3->m_Items[3].fields.y = 0.0;
                    if (uVar1 < 5) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[4].fields.x = 0.0;
                    pUVar3->m_Items[4].fields.y = 0.0;
                    if (uVar1 < 6) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[5].fields.x = 0.5;
                    pUVar3->m_Items[5].fields.y = 0.5;
                    if (uVar1 < 7) {
                      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar5,0);
                    }
                    pUVar3->m_Items[6].fields.x = 0.5;
                    pUVar3->m_Items[6].fields.y = 0.5;
                    Brick_TypeInfo->static_fields->ROTATE_POINTS = pUVar3;
                    pUVar3 = (UnityEngine_Vector2_array *)
                             FUN_18010dcc0(UnityEngine_Vector2___TypeInfo,7);
                    if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
                      uVar1 = (uint)pUVar3->max_length;
                      if (uVar1 == 0) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[0].fields.x = 1.0;
                      pUVar3->m_Items[0].fields.y = 0.5;
                      if (uVar1 < 2) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[1].fields.x = 0.0;
                      pUVar3->m_Items[1].fields.y = 0.5;
                      if (uVar1 < 3) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[2].fields.x = 0.5;
                      pUVar3->m_Items[2].fields.y = 0.0;
                      if (uVar1 < 4) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[3].fields.x = 0.5;
                      pUVar3->m_Items[3].fields.y = 0.0;
                      if (uVar1 < 5) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[4].fields.x = 0.5;
                      pUVar3->m_Items[4].fields.y = 0.0;
                      if (uVar1 < 6) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[5].fields.x = 0.5;
                      pUVar3->m_Items[5].fields.y = 1.0;
                      if (uVar1 < 7) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar3->m_Items[6].fields.x = 1.0;
                      pUVar3->m_Items[6].fields.y = 1.0;
                      Brick_TypeInfo->static_fields->CENTER_POINTS = pUVar3;
                      Brick_TypeInfo->static_fields->BRICK_SIZE = 0x28;
                      Brick_TypeInfo->static_fields->BORDER_SIZE = 2;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Brick.<ShowStopHighlight>d__40$$MoveNext @ 180864c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Brick_<ShowStopHighlight>d__40__MoveNext
               (Brick__ShowStopHighlight_d__40_o *__this,MethodInfo *method)

{
  Brick__ShowStopHighlight_d__40_Fields *pBVar1;
  uint uVar2;
  Brick_o *pBVar3;
  UnityEngine_Sprite_array *pUVar4;
  longlong *plVar5;
  FrameWork_TimerCallback_o *__this_00;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  System_Collections_Generic_List_BrickPart__o *local_98;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined8 local_88;
  System_Collections_Generic_List_BrickPart__o *local_80;
  longlong lStack_78;
  longlong local_70;
  Brick_o *local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  Brick_o *local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826c4aed == '\0') {
    local_80 = (System_Collections_Generic_List_BrickPart__o *)0x0;
    lStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50564 + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aed = '\x01';
  }
  pBVar1 = &__this->fields;
  pBVar3 = (__this->fields).__4__this;
  local_58 = pBVar3;
  if (pBVar1->__1__state == 0) {
    pBVar1->__1__state = -1;
    if (pBVar3 != (Brick_o *)0x0) {
      (pBVar3->fields).movable = false;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pBVar3);
      if (lVar8 != 0) {
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cc9b8 = pcVar7;
        }
        cVar6 = (*DAT_1826cc9b8)(lVar8);
        if (cVar6 == '\0') {
          return false;
        }
        local_98 = (pBVar3->fields).parts;
        if (local_98 != (System_Collections_Generic_List_BrickPart__o *)0x0) {
          uStack_90 = 0;
          uStack_8c = (local_98->fields)._version;
          local_88 = 0;
          lStack_78 = (ulonglong)uStack_8c << 0x20;
          local_70 = 0;
          local_80 = local_98;
          while( true ) {
            cVar6 = FUN_180c27ae0(&local_80,
                                  Method_System_Collections_Generic_List_Enumerator<BrickPart>_MoveNext__
                                 );
            lVar8 = local_70;
            if (cVar6 == '\0') {
              pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(undefined4 *)&pIVar10[1].klass = 0x3e4ccccd;
              (__this->fields).__2__current = pIVar10;
              pBVar1->__1__state = 1;
              return true;
            }
            if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pUVar4 = (pBVar3->fields).sprites;
            if (pUVar4 == (UnityEngine_Sprite_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pUVar4->max_length < 8) break;
            if (*(longlong *)(local_70 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_UI_Image__set_sprite(*(longlong *)(local_70 + 0x20),pUVar4->m_Items[7],0);
            plVar5 = *(longlong **)(lVar8 + 0x20);
            if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar9 = (longlong *)
                     (**(code **)(*plVar5 + 0x290))
                               (&local_98,plVar5,*(undefined8 *)(*plVar5 + 0x298));
            local_68 = (Brick_o *)*plVar9;
            uStack_50 = (undefined4)plVar9[1];
            _uStack_50 = CONCAT44(0x3f19999a,uStack_50);
            _uStack_60 = CONCAT44(0x3f19999a,uStack_50);
            local_58 = local_68;
            (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_68);
          }
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
    }
LAB_180865005:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pBVar1->__1__state == 1) {
    pBVar1->__1__state = -1;
    if ((pBVar3 == (Brick_o *)0x0) ||
       (local_98 = (pBVar3->fields).parts,
       local_98 == (System_Collections_Generic_List_BrickPart__o *)0x0)) goto LAB_180865005;
    uStack_90 = 0;
    uStack_8c = (local_98->fields)._version;
    local_88 = 0;
    lStack_78 = (ulonglong)uStack_8c << 0x20;
    local_70 = 0;
    local_80 = local_98;
    while (cVar6 = FUN_180c27ae0(&local_80), lVar8 = local_70, cVar6 != '\0') {
      if (local_70 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar4 = (pBVar3->fields).sprites;
      uVar2 = (pBVar3->fields).brickType;
      if (pUVar4 == (UnityEngine_Sprite_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)pUVar4->max_length <= uVar2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if (*(longlong *)(local_70 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(*(longlong *)(local_70 + 0x20),pUVar4->m_Items[(int)uVar2],0)
      ;
      plVar5 = *(longlong **)(lVar8 + 0x20);
      if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar9 = (longlong *)
               (**(code **)(*plVar5 + 0x290))(&local_98,plVar5,*(undefined8 *)(*plVar5 + 0x298));
      local_68 = (Brick_o *)*plVar9;
      _uStack_60 = CONCAT44(0x3f800000,(int)plVar9[1]);
      (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_68);
    }
    __this_00 = (FrameWork_TimerCallback_o *)(pBVar3->fields).onStopped;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
  }
  return false;
}


// ==== Brick.<ShowStopHighlight>d__40$$System.Collections.IEnumerator.Reset @ 1808650a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Brick_<ShowStopHighlight>d__40__System_Collections_IEnumerator_Reset
               (Brick__ShowStopHighlight_d__40_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4ac4 == '\0') {
    FUN_18011c880(0xa0ad);
    DAT_1826c4ac4 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_Brick_<ShowStopHighlight>d__40_System_Collections_IEnumerator_Reset__);
}


