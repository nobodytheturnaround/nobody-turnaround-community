// ==== KITChopMove$$Init @ 18095a770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopMove__Init(KITChopMove_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  UnityEngine_Transform_o *pUVar2;
  Il2CppClass *pIVar3;
  UnityEngine_Collider_c *pUVar4;
  void *pvVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  UnityEngine_Collider_array *pUVar10;
  longlong lVar11;
  UnityEngine_Collider_o *pUVar12;
  UnityEngine_Collider_o *pUVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5063 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc74 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5063 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    (__this->fields).player = (pKVar1->fields).player;
    (__this->fields).isUpdate = true;
    pUVar2 = (__this->fields).VAMTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar9 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ca918 = pcVar9;
      }
      uVar7 = (*DAT_1826ca918)(pUVar2);
      pUVar10 = (UnityEngine_Collider_array *)FUN_18010dcc0(UnityEngine_Collider___TypeInfo,uVar7);
      (__this->fields).colliders = pUVar10;
      uVar15 = 0;
      while (pUVar2 = (__this->fields).VAMTrans, pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ca918 = pcVar9;
        }
        iVar8 = (*DAT_1826ca918)(pUVar2);
        if (iVar8 <= (int)uVar15) {
          return;
        }
        pUVar10 = (__this->fields).colliders;
        pUVar2 = (__this->fields).VAMTrans;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar9 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cac48 = pcVar9;
        }
        lVar11 = (*DAT_1826cac48)(pUVar2,uVar15);
        if (lVar11 == 0) break;
        pUVar12 = (UnityEngine_Collider_o *)UnityEngine_Component__GetComponent<Renderer>(lVar11);
        if (pUVar10 == (UnityEngine_Collider_array *)0x0) break;
        if (pUVar12 != (UnityEngine_Collider_o *)0x0) {
          pIVar3 = (((pUVar10->obj).klass)->_1).element_class;
          pUVar4 = pUVar12->klass;
          cVar6 = FUN_180110520(pIVar3);
          if (cVar6 == '\0') {
            if (((pUVar4->_2).bitflags2 & 8) == 0) goto LAB_18095a9fa;
            if ((((((pIVar3->_2).flags & 0x20) != 0) ||
                 (cVar6 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar6 == '\x13'))
                || (cVar6 == '\x1e')) &&
               ((pvVar5 = (pIVar3->_1).interopData, pvVar5 != (void *)0x0 &&
                (*(longlong *)((longlong)pvVar5 + 0x28) != 0)))) {
              lVar11 = FUN_180137c50(pUVar12);
              if (lVar11 != 0) goto LAB_18095a97b;
            }
            pUVar13 = (UnityEngine_Collider_o *)0x0;
            if (pIVar3 == DAT_1826be1d8) {
              pUVar13 = pUVar12;
            }
            if (pUVar13 == (UnityEngine_Collider_o *)0x0) {
LAB_18095a9fa:
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
          }
        }
LAB_18095a97b:
        if ((uint)pUVar10->max_length <= uVar15) {
          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
        pUVar10->m_Items[(int)uVar15] = pUVar12;
        uVar15 = uVar15 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopMove$$Update @ 18095aa20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopMove__Update(KITChopMove_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopPlayer_o *__this_00;
  UnityEngine_Vector3_array *v3;
  
  if ((__this->fields).isUpdate == false) {
    return;
  }
  if (DAT_1826c5044 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc80 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5044 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    if ((pKVar1->fields).enable == false) {
      return;
    }
    __this_00 = (__this->fields).player;
    if (__this_00 != (KITChopPlayer_o *)0x0) {
      v3 = KITChopPlayer__BoxColliderBertexPositionsArray(__this_00,(MethodInfo *)0x0);
      KITChopMove__IsContians(__this,v3,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopMove$$Loading @ 18095aae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopMove__Loading(KITChopMove_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  KITChopPlayer_o *__this_00;
  UnityEngine_Vector3_array *v3;
  
  if (DAT_1826c5044 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc80 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5044 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    if ((pKVar1->fields).enable == false) {
      return;
    }
    __this_00 = (__this->fields).player;
    if (__this_00 != (KITChopPlayer_o *)0x0) {
      v3 = KITChopPlayer__BoxColliderBertexPositionsArray(__this_00,(MethodInfo *)0x0);
      KITChopMove__IsContians(__this,v3,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopMove$$IsContians @ 18095ab90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopMove__IsContians(KITChopMove_o *__this,UnityEngine_Vector3_array *v3,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  KITChopPlayer_o *pKVar2;
  char cVar3;
  UnityEngine_Collider_array *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  if (DAT_1826c4fe0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4fe0 = '\x01';
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uVar9 = 0;
  pUVar4 = (__this->fields).colliders;
  do {
    if (pUVar4 == (UnityEngine_Collider_array *)0x0) {
LAB_18095adf3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pUVar4->max_length <= (int)uVar9) {
      pKVar2 = (__this->fields).player;
      if (pKVar2 != (KITChopPlayer_o *)0x0) {
        KITChopPlayer__touckFood(pKVar2,-1,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_18095adf3;
    }
    uVar8 = 0;
    if (v3 == (UnityEngine_Vector3_array *)0x0) goto LAB_18095adf3;
    for (; pUVar4 = (__this->fields).colliders, (int)uVar8 < (int)v3->max_length; uVar8 = uVar8 + 1)
    {
      if (pUVar4 == (UnityEngine_Collider_array *)0x0) goto LAB_18095adf3;
      if ((uint)pUVar4->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar1 = pUVar4->m_Items[(int)uVar9];
      if (pUVar1 == (UnityEngine_Collider_o *)0x0) goto LAB_18095adf3;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d2ff8 = pcVar5;
      }
      (*DAT_1826d2ff8)(pUVar1,&local_48);
      local_30 = local_48;
      uStack_28 = uStack_40;
      local_20 = local_38;
      if ((uint)v3->max_length <= uVar8) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce558 = pcVar5;
      }
      cVar3 = (*DAT_1826ce558)(&local_30);
      if (cVar3 != '\0') {
        pUVar4 = (__this->fields).colliders;
        if (pUVar4 != (UnityEngine_Collider_array *)0x0) {
          if ((uint)pUVar4->max_length <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if (((pUVar4->m_Items[(int)uVar9] != (UnityEngine_Collider_o *)0x0) &&
              (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                 (pUVar4->m_Items[(int)uVar9],0), lVar6 != 0)) &&
             (lVar6 = UnityEngine_Transform__GetChild(lVar6,0), lVar6 != 0)) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<KITVegeVo>__);
            pKVar2 = (__this->fields).player;
            if ((lVar6 != 0) && (pKVar2 != (KITChopPlayer_o *)0x0)) {
              KITChopPlayer__touckFood(pKVar2,*(int32_t *)(lVar6 + 0x18),(MethodInfo *)0x0);
              return true;
            }
          }
        }
        goto LAB_18095adf3;
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}


