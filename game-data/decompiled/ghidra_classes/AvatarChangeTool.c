// ==== AvatarChangeTool$$ChangeMainPlayerMaterial @ 180a54a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__ChangeMainPlayerMaterial
               (UnityEngine_GameObject_o *source,System_String_o *materialName,
               UnityEngine_GameObject_o *destination,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  uint16_t *puVar10;
  int iVar11;
  uint16_t *puVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5629 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5629 = '\x01';
  }
  if (source != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(source);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_man09_2735cd8,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Equality(lVar4,0,0);
      if (cVar2 != '\0') {
        return;
      }
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Equality(lVar4,0,0);
        if (cVar2 != '\0') {
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          Log__Error(STR________man09____27359e8,(MethodInfo *)0x0);
          return;
        }
        if ((lVar4 != 0) &&
           (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar4,
                               Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__),
           lVar5 != 0)) {
          if (DAT_1826ce748 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
            if (pcVar3 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ce748 = pcVar3;
          }
          lVar5 = (*DAT_1826ce748)(lVar5);
          if (lVar5 != 0) {
            if (*(int *)(lVar5 + 0x18) == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (*(longlong *)(lVar5 + 0x20) != 0) {
              pSVar6 = (System_String_o *)
                       UnityEngine_Object__get_name(*(longlong *)(lVar5 + 0x20),0);
              if (pSVar6 == materialName) {
                return;
              }
              if (((pSVar6 != (System_String_o *)0x0) && (materialName != (System_String_o *)0x0))
                 && (iVar11 = (pSVar6->fields).m_stringLength,
                    iVar11 == (materialName->fields).m_stringLength)) {
                puVar10 = &(pSVar6->fields).m_firstChar;
                puVar12 = &(materialName->fields).m_firstChar;
                for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
                  if (((*(longlong *)puVar10 != *(longlong *)puVar12) ||
                      (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar12 + 4))) ||
                     (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar12 + 8))) {
                    bVar1 = false;
                    goto LAB_180a54cb8;
                  }
                  puVar10 = puVar10 + 0xc;
                  puVar12 = puVar12 + 0xc;
                }
                if (0 < iVar11) {
                  lVar5 = (longlong)puVar12 - (longlong)puVar10;
                  do {
                    if (*(int *)puVar10 != *(int *)((longlong)puVar10 + lVar5)) break;
                    puVar10 = puVar10 + 2;
                    iVar11 = iVar11 + -2;
                  } while (0 < iVar11);
                }
                bVar1 = iVar11 < 1;
LAB_180a54cb8:
                if (bVar1) {
                  return;
                }
              }
              plVar7 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,1);
              uVar8 = System_String__Concat(STR_Material__2735f10,materialName,0);
              lVar5 = UnityEngine_Resources__Load<object>
                                (uVar8,Method_UnityEngine_Resources_Load<Material>__);
              if (plVar7 != (longlong *)0x0) {
                if ((lVar5 != 0) &&
                   (lVar9 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
                  uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((int)plVar7[3] == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                plVar7[4] = lVar5;
                lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar4,
                                   Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__
                                  );
                if (lVar4 != 0) {
                  UnityEngine_Renderer__set_sharedMaterials(lVar4,plVar7,0);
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


// ==== AvatarChangeTool$$NChangeClothesModel @ 180a54e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__NChangeClothesModel
               (UnityEngine_GameObject_o *source,UnityEngine_GameObject_o *destion,
               MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  UnityEngine_Transform_array *pUVar5;
  UnityEngine_GameObject_o *source_00;
  UnityEngine_GameObject_o *part;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c562b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c562b = '\x01';
  }
  AvatarChangeTool_TypeInfo->static_fields->hips = (UnityEngine_Transform_array *)0x0;
  if (source != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(source);
    if ((lVar3 != 0) &&
       (lVar4 = UnityEngine_Transform__Find(lVar3,STR_Bip001_2736710,0),
       lVar3 = Method_UnityEngine_Component_GetComponentsInChildren<Transform>__, lVar4 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 != 0) {
        pUVar5 = (UnityEngine_Transform_array *)
                 (**(code **)**(undefined8 **)(lVar3 + 0x30))
                           (lVar4,1,(undefined8 *)**(undefined8 **)(lVar3 + 0x30));
        AvatarChangeTool_TypeInfo->static_fields->hips = pUVar5;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(source);
        if (lVar3 != 0) {
          lVar3 = UnityEngine_Transform__Find(lVar3,STR_man09_2735cd8,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar1 = UnityEngine_Object__op_Equality(lVar3,0,0);
          if (cVar1 != '\0') {
            return;
          }
          if (lVar3 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            source_00 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
            if (destion != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar2 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cbf40 = pcVar2;
              }
              lVar3 = (*DAT_1826cbf40)(destion);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Transform__Find(lVar3,STR_man09_2735cd8,0);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar1 = UnityEngine_Object__op_Equality(lVar3,0,0);
                if (cVar1 == '\0') {
                  if (lVar3 == 0) goto LAB_180a55103;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar2 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cda70 = pcVar2;
                  }
                  part = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar3);
                  AvatarChangeTool__ChangeMesh(part,source_00,true,(MethodInfo *)0x0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180a55103:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AvatarChangeTool$$NChangeHeadModel @ 180a55180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__NChangeHeadModel
               (UnityEngine_GameObject_o *source,UnityEngine_GameObject_o *destion,
               MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  UnityEngine_Transform_array *pUVar4;
  UnityEngine_GameObject_o *source_00;
  UnityEngine_GameObject_o *destion_00;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5654 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5654 = '\x01';
  }
  AvatarChangeTool_TypeInfo->static_fields->hips = (UnityEngine_Transform_array *)0x0;
  if (source != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar1;
    }
    lVar2 = (*DAT_1826cbf40)(source);
    if (lVar2 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar2,STR_Bip001_2736710,0);
      lVar2 = Method_UnityEngine_Component_GetComponentsInChildren<Transform>__;
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar1 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar1;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
        if (lVar3 != 0) {
          pUVar4 = (UnityEngine_Transform_array *)
                   (**(code **)**(undefined8 **)(lVar2 + 0x30))(lVar3,1);
          AvatarChangeTool_TypeInfo->static_fields->hips = pUVar4;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar1 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar1;
          }
          lVar2 = (*DAT_1826cbf40)(source);
          if (lVar2 != 0) {
            lVar2 = UnityEngine_Transform__Find(lVar2,STR_head_27358d0);
            if (lVar2 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar1 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar1;
              }
              source_00 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
              if (destion != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar1 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cbf40 = pcVar1;
                }
                lVar2 = (*DAT_1826cbf40)(destion);
                if (lVar2 != 0) {
                  lVar2 = UnityEngine_Transform__Find(lVar2,STR_head_27358d0);
                  if (lVar2 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar1 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cda70 = pcVar1;
                    }
                    destion_00 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar2);
                    AvatarChangeTool__ChangeHeadMesh(destion_00,source_00,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AvatarChangeTool$$ChangeHeadMaterial @ 180a55480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__ChangeHeadMaterial
               (UnityEngine_GameObject_o *destion,UnityEngine_GameObject_o *source,
               MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5633 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac28 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5633 = '\x01';
  }
  if (destion != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (destion,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(lVar2,0,0);
    if (cVar1 != '\0') {
      return;
    }
    plVar3 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
    if (lVar2 != 0) {
      if (DAT_1826ce9f0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetSharedMaterialArray()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Renderer::GetSharedMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce9f0 = pcVar4;
      }
      lVar5 = (*DAT_1826ce9f0)(lVar2);
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x18) == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        lVar5 = *(longlong *)(lVar5 + 0x20);
        if (plVar3 != (longlong *)0x0) {
          if ((lVar5 != 0) &&
             (lVar6 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar3 + 0x40)), lVar6 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)plVar3[3] == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          plVar3[4] = lVar5;
          if (DAT_1826ce9f0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetSharedMaterialArray()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Renderer::GetSharedMaterialArray()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce9f0 = pcVar4;
          }
          lVar2 = (*DAT_1826ce9f0)(lVar2);
          if (lVar2 != 0) {
            if (*(uint *)(lVar2 + 0x18) < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            lVar2 = *(longlong *)(lVar2 + 0x28);
            if ((lVar2 != 0) &&
               (lVar5 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (*(uint *)(plVar3 + 3) < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            plVar3[5] = lVar2;
            if ((source != (UnityEngine_GameObject_o *)0x0) &&
               (lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (source,
                                   Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__
                                  ), lVar2 != 0)) {
              if (DAT_1826cef30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Renderer::SetMaterialArray(UnityEngine.Material[])"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cef30 = pcVar4;
              }
              (*DAT_1826cef30)(lVar2,plVar3);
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


// ==== AvatarChangeTool$$ChangeHeadMesh @ 180a55750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__ChangeHeadMesh
               (UnityEngine_GameObject_o *destion,UnityEngine_GameObject_o *source,
               MethodInfo *method)

{
  char cVar1;
  
  if (DAT_1826c561d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c561d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(destion,0);
  if (cVar1 == '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(source,0);
    if (cVar1 == '\0') {
      AvatarChangeTool__ChangeHeadMaterial(destion,source,(MethodInfo *)0x0);
      AvatarChangeTool__RefreshMeshBones(destion,source,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== AvatarChangeTool$$ChangeMesh @ 180a55840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__ChangeMesh
               (UnityEngine_GameObject_o *part,UnityEngine_GameObject_o *source,
               bool isincludeMaterial,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_1826c566e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c566e = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(part,0);
  if (cVar1 == '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(source,0);
    if (cVar1 == '\0') {
      if (part == (UnityEngine_GameObject_o *)0x0) goto LAB_180a55a30;
      lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                        (part,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Equality(lVar2,0);
      if (cVar1 != '\0') {
        return;
      }
      if (isincludeMaterial) {
        plVar3 = (longlong *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,1);
        if ((lVar2 == 0) || (lVar2 = UnityEngine_Renderer__get_sharedMaterials(lVar2,0), lVar2 == 0)
           ) {
LAB_180a55a30:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(int *)(lVar2 + 0x18) == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        lVar2 = *(longlong *)(lVar2 + 0x20);
        if (plVar3 == (longlong *)0x0) goto LAB_180a55a30;
        if ((lVar2 != 0) &&
           (lVar4 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((int)plVar3[3] == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        plVar3[4] = lVar2;
        if ((source == (UnityEngine_GameObject_o *)0x0) ||
           (lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                              (source,
                               Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__),
           lVar2 == 0)) goto LAB_180a55a30;
        UnityEngine_Renderer__set_sharedMaterials(lVar2,plVar3);
      }
      AvatarChangeTool__RefreshMeshBones(part,source,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== AvatarChangeTool$$RefreshMeshBones @ 180a55a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__RefreshMeshBones
               (UnityEngine_GameObject_o *destion,UnityEngine_GameObject_o *source,
               MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  UnityEngine_Transform_array *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  int iVar13;
  uint uVar14;
  longlong *plVar15;
  uint uVar16;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5676 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac64 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5676 = '\x01';
  }
  if (((destion != (UnityEngine_GameObject_o *)0x0) &&
      (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                         (destion,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__)
      , source != (UnityEngine_GameObject_o *)0x0)) &&
     (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (source,Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__),
     lVar6 != 0)) {
    if (DAT_1826ca9b0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_sharedMesh()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_sharedMesh()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ca9b0 = pcVar8;
    }
    uVar9 = (*DAT_1826ca9b0)(lVar6);
    if (lVar7 != 0) {
      if (DAT_1826cb3a8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.SkinnedMeshRenderer::set_sharedMesh(UnityEngine.Mesh)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::set_sharedMesh(UnityEngine.Mesh)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb3a8 = pcVar8;
      }
      (*DAT_1826cb3a8)(lVar7,uVar9);
      if (DAT_1826cb130 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_bones()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_bones()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb130 = pcVar8;
      }
      lVar7 = (*DAT_1826cb130)(lVar6);
      if (lVar7 == 0) {
        return;
      }
      if (DAT_1826cb130 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_bones()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_bones()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb130 = pcVar8;
      }
      lVar7 = (*DAT_1826cb130)(lVar6);
      if (lVar7 != 0) {
        if (*(longlong *)(lVar7 + 0x18) == 0) {
          return;
        }
        lVar7 = FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (lVar7,Method_System_Collections_Generic_List<Transform>__ctor__);
        if (DAT_1826cb130 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.SkinnedMeshRenderer::get_bones()");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.SkinnedMeshRenderer::get_bones()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cb130 = pcVar8;
        }
        lVar6 = (*DAT_1826cb130)(lVar6);
        uVar16 = 0;
        if (lVar6 != 0) {
          for (; (int)uVar16 < (int)*(uint *)(lVar6 + 0x18); uVar16 = uVar16 + 1) {
            if (*(uint *)(lVar6 + 0x18) <= uVar16) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            lVar2 = *(longlong *)(lVar6 + 0x20 + (longlong)(int)uVar16 * 8);
            pUVar3 = AvatarChangeTool_TypeInfo->static_fields->hips;
            uVar14 = 0;
            if (pUVar3 == (UnityEngine_Transform_array *)0x0) goto LAB_180a55dee;
            for (; uVar1 = (uint)pUVar3->max_length, (int)uVar14 < (int)uVar1; uVar14 = uVar14 + 1)
            {
              if (uVar1 <= uVar14) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pUVar4 = pUVar3->m_Items[(int)uVar14];
              if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
                 (lVar10 = UnityEngine_Object__get_name(pUVar4), lVar2 == 0)) goto LAB_180a55dee;
              lVar11 = UnityEngine_Object__get_name(lVar2);
              if (lVar10 == lVar11) {
LAB_180a55d5f:
                if (lVar7 == 0) goto LAB_180a55dee;
                System_Collections_Generic_List<lossItemInfo>__Add(lVar7,pUVar4);
                break;
              }
              if (((lVar10 != 0) && (lVar11 != 0)) &&
                 (iVar13 = *(int *)(lVar10 + 0x10), iVar13 == *(int *)(lVar11 + 0x10))) {
                plVar12 = (longlong *)(lVar10 + 0x14);
                plVar15 = (longlong *)(lVar11 + 0x14);
                for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
                  if (((*plVar12 != *plVar15) || (plVar12[1] != plVar15[1])) ||
                     (plVar12[2] != plVar15[2])) {
                    bVar5 = false;
                    goto LAB_180a55d50;
                  }
                  plVar12 = plVar12 + 3;
                  plVar15 = plVar15 + 3;
                }
                if (0 < iVar13) {
                  lVar10 = (longlong)plVar15 - (longlong)plVar12;
                  do {
                    if ((int)*plVar12 != *(int *)((longlong)plVar12 + lVar10)) break;
                    plVar12 = (longlong *)((longlong)plVar12 + 4);
                    iVar13 = iVar13 + -2;
                  } while (0 < iVar13);
                }
                bVar5 = iVar13 < 1;
LAB_180a55d50:
                if (bVar5) goto LAB_180a55d5f;
              }
            }
          }
          lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (source,
                             Method_UnityEngine_GameObject_GetComponent<SkinnedMeshRenderer>__);
          if ((lVar7 != 0) &&
             (uVar9 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                                (lVar7,Method_System_Collections_Generic_List<Transform>_ToArray__),
             lVar6 != 0)) {
            UnityEngine_SkinnedMeshRenderer__set_bones(lVar6,uVar9,0);
            return;
          }
        }
      }
    }
  }
LAB_180a55dee:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AvatarChangeTool$$ChangeModel @ 180a55e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AvatarChangeTool__ChangeModel
               (UnityEngine_GameObject_o *source,UnityEngine_GameObject_o *prefab,int32_t headindex,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  UnityEngine_Transform_array *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_GameObject_o *source_00;
  undefined8 uVar9;
  UnityEngine_GameObject_o *destion;
  undefined8 uVar10;
  int32_t local_78 [2];
  UnityEngine_GameObject_o *local_70;
  UnityEngine_GameObject_o *local_68;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c565c == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xac4c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c565c = '\x01';
  }
  AvatarChangeTool_TypeInfo->static_fields->hips = (UnityEngine_Transform_array *)0x0;
  if (source != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(source);
    if ((lVar4 != 0) &&
       (lVar5 = UnityEngine_Transform__Find(lVar4,STR_Bip001_2736710,0),
       lVar4 = Method_UnityEngine_Component_GetComponentsInChildren<Transform>__, lVar5 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 != 0) {
        pUVar6 = (UnityEngine_Transform_array *)
                 (**(code **)**(undefined8 **)(lVar4 + 0x30))(lVar5,1);
        AvatarChangeTool_TypeInfo->static_fields->hips = pUVar6;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(source);
        if ((lVar4 != 0) &&
           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_man09_2735cd8), lVar4 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          pUVar7 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
          local_70 = pUVar7;
          if (prefab != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar3;
            }
            lVar4 = (*DAT_1826cbf40)(prefab);
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Transform__Find(lVar4,STR_man09_2735cd8), lVar4 != 0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar3 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar3;
              }
              pUVar8 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
              local_68 = pUVar8;
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar3;
              }
              lVar4 = (*DAT_1826cbf40)(source);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar4 = UnityEngine_Transform__Find(lVar4,STR_head_27358d0);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar3 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar3;
              }
              source_00 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar3 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cbf40 = pcVar3;
              }
              lVar4 = (*DAT_1826cbf40)(prefab);
              local_78[0] = headindex;
              uVar9 = FUN_18011de60(int_TypeInfo,local_78);
              uVar9 = System_String__Concat(STR_head0_2736630,uVar9);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar4 = UnityEngine_Transform__Find(lVar4,uVar9);
              if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar3 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar3;
              }
              destion = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
              AvatarChangeTool__ChangeHeadMesh(destion,source_00,(MethodInfo *)0x0);
              AvatarChangeTool__ChangeMesh(pUVar8,pUVar7,true,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                uVar9 = STR_beibao2_2735880;
                if ((pFVar1->fields).StroyID == 1) {
                  uVar9 = STR_beibao_2736058;
                }
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar3;
                }
                lVar4 = (*DAT_1826cbf40)(source);
                if (lVar4 != 0) {
                  uVar10 = UnityEngine_Transform__Find(lVar4,uVar9);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  cVar2 = UnityEngine_Object__op_Equality(uVar10,0);
                  if (cVar2 != '\0') {
                    return;
                  }
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cbf40 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cbf40)(source);
                  if ((lVar4 != 0) && (lVar4 = UnityEngine_Transform__Find(lVar4,uVar9), lVar4 != 0)
                     ) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar3 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar3;
                    }
                    pUVar7 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar3 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cbf40 = pcVar3;
                    }
                    lVar4 = (*DAT_1826cbf40)(prefab);
                    if (lVar4 != 0) {
                      lVar4 = UnityEngine_Transform__Find(lVar4,uVar9);
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar2 = UnityEngine_Object__op_Inequality(lVar4,0);
                      if (cVar2 != '\0') {
                        if (lVar4 == 0) goto LAB_180a565dd;
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar3 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cda70 = pcVar3;
                        }
                        pUVar8 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
                        AvatarChangeTool__ChangeMesh(pUVar8,pUVar7,false,(MethodInfo *)0x0);
                      }
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cbf40 = pcVar3;
                      }
                      lVar4 = (*DAT_1826cbf40)(source);
                      if (lVar4 != 0) {
                        uVar9 = UnityEngine_Transform__Find(lVar4,STR_takeout_2735e58);
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar2 = UnityEngine_Object__op_Equality(uVar9,0);
                        if (cVar2 != '\0') {
                          return;
                        }
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar3 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cbf40 = pcVar3;
                        }
                        lVar4 = (*DAT_1826cbf40)(source);
                        if ((lVar4 != 0) &&
                           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_takeout_2735e58),
                           lVar4 != 0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar3 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cda70 = pcVar3;
                          }
                          pUVar7 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar3 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cbf40 = pcVar3;
                          }
                          lVar4 = (*DAT_1826cbf40)(prefab);
                          if ((lVar4 != 0) &&
                             (lVar4 = UnityEngine_Transform__Find(lVar4,STR_takeout_2735e58),
                             lVar4 != 0)) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar3 == (code *)0x0) {
                                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826cda70 = pcVar3;
                            }
                            pUVar8 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar4);
                            AvatarChangeTool__ChangeMesh(pUVar8,pUVar7,false,(MethodInfo *)0x0);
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
LAB_180a565dd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


