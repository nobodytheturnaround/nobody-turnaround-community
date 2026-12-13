// ==== KITNpcControl$$Init @ 1809679f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITNpcControl__Init(KITNpcControl_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *pRVar1;
  
  if (DAT_1826c5021 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5021 = '\x01';
  }
  KITNpcControl__DestroyChild(__this,(__this->fields).CHOP,(MethodInfo *)0x0);
  KITNpcControl__DestroyChild(__this,(__this->fields).DISH,(MethodInfo *)0x0);
  KITNpcControl__DestroyChild(__this,(__this->fields).SAUTE,(MethodInfo *)0x0);
  KITNpcControl__DestroyChild(__this,(__this->fields).SPICES,(MethodInfo *)0x0);
  pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
    if (1 < (pRVar1->fields).WorkState - 2U) {
      KITNpcControl__CreateNPC(__this,(__this->fields).CHOP,(MethodInfo *)0x0);
    }
    pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
      if ((pRVar1->fields).WorkState != 4) {
        KITNpcControl__CreateNPC(__this,(__this->fields).DISH,(MethodInfo *)0x0);
      }
      pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
        if ((pRVar1->fields).WorkState != 1) {
          KITNpcControl__CreateNPC(__this,(__this->fields).SAUTE,(MethodInfo *)0x0);
        }
        pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
          if ((pRVar1->fields).WorkState == 3) {
            return;
          }
          KITNpcControl__CreateNPC(__this,(__this->fields).SPICES,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITNpcControl$$ResetNPC @ 180967b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITNpcControl__ResetNPC(KITNpcControl_o *__this,MethodInfo *method)

{
  KITNpcControl__DestroyChild(__this,(__this->fields).CHOP,(MethodInfo *)0x0);
  KITNpcControl__DestroyChild(__this,(__this->fields).DISH,(MethodInfo *)0x0);
  KITNpcControl__DestroyChild(__this,(__this->fields).SAUTE,(MethodInfo *)0x0);
  KITNpcControl__DestroyChild(__this,(__this->fields).SPICES,(MethodInfo *)0x0);
  return;
}


// ==== KITNpcControl$$DestroyChild @ 180967bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITNpcControl__DestroyChild
               (KITNpcControl_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5016 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5016 = '\x01';
  }
  iVar5 = 0;
  if (trans == (UnityEngine_Transform_o *)0x0) {
LAB_180967d37:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ca918 = pcVar2;
    }
    iVar1 = (*DAT_1826ca918)(trans);
    if (iVar1 <= iVar5) {
      return;
    }
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cac48 = pcVar2;
    }
    lVar3 = (*DAT_1826cac48)(trans);
    if (lVar3 == 0) goto LAB_180967d37;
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
    if (iVar1 != 0) {
      lVar3 = UnityEngine_Transform__GetChild(trans,iVar5,0);
      if (lVar3 == 0) goto LAB_180967d37;
      lVar3 = UnityEngine_Transform__GetChild(lVar3,0,0);
      if (lVar3 == 0) goto LAB_180967d37;
      uVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar3);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


// ==== KITNpcControl$$CreateNPC @ 180967d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITNpcControl__CreateNPC
               (KITNpcControl_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  int iVar8;
  UnityEngine_Vector3_Fields local_68;
  UnityEngine_Vector3_Fields local_58;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [48];
  
  fVar2 = DAT_1823666f4;
  fVar1 = DAT_182365e44;
  iVar8 = 0;
  if (trans == (UnityEngine_Transform_o *)0x0) {
LAB_180967f75:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(trans);
    if (iVar3 <= iVar8) {
      return;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    iVar3 = (*DAT_1826cef00)(0);
    if ((float)iVar3 / fVar2 < fVar1) {
      lVar5 = UnityEngine_Transform__GetChild(trans,iVar8,0);
      if (lVar5 == 0) goto LAB_180967f75;
      local_68.x = 0.0;
      local_68.y = 0.0;
      local_68.z = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb250 = pcVar4;
      }
      (*DAT_1826cb250)(lVar5,&local_68);
      lVar5 = UnityEngine_Transform__GetChild(trans,iVar8,0);
      if (lVar5 == 0) goto LAB_180967f75;
      puVar6 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(local_38,lVar5,0);
      local_58._0_8_ = *puVar6;
      local_58.z = *(float *)(puVar6 + 1);
      local_48.x = local_68.x;
      local_48.y = local_68.y;
      local_48.z = local_68.z;
      KITNpcControl__SetNpcObj
                (__this,(UnityEngine_Vector3_o *)&local_48,(UnityEngine_Vector3_o *)&local_58,
                 (MethodInfo *)0x0);
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


// ==== KITNpcControl$$SetNpcObj @ 180967f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITNpcControl__SetNpcObj
               (KITNpcControl_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Vector3_o *rotate,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c502a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c502a = '\x01';
  }
  pUVar2 = (__this->fields).Npcs;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    iVar1 = (int)pUVar2->max_length;
    if (1 < iVar1) {
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cef00 = pcVar6;
      }
      uVar5 = (*DAT_1826cef00)(0,iVar1);
    }
    pUVar2 = (__this->fields).Npcs;
    if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
      if ((uint)pUVar2->max_length <= uVar5) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar5];
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>
                        (pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar7 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar8 = (*DAT_1826cbf40)(lVar7);
        if (lVar8 != 0) {
          pUVar4 = (__this->fields).NPCTO;
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cb658 = pcVar6;
          }
          (*DAT_1826cb658)(lVar8,pUVar4,1);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar8 = (*DAT_1826cbf40)(lVar7);
          if (lVar8 != 0) {
            local_28._0_4_ = (pos->fields).x;
            local_28._4_4_ = (pos->fields).y;
            local_20 = CONCAT44(local_20._4_4_,(pos->fields).z);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ca9c0 = pcVar6;
            }
            (*DAT_1826ca9c0)(lVar8,&local_28);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            lVar7 = (*DAT_1826cbf40)(lVar7);
            if (lVar7 != 0) {
              local_28._0_4_ = (rotate->fields).x;
              local_28._4_4_ = (rotate->fields).y;
              local_20 = CONCAT44(local_20._4_4_,(rotate->fields).z);
              UnityEngine_Transform__set_localEulerAngles(lVar7,&local_28,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


