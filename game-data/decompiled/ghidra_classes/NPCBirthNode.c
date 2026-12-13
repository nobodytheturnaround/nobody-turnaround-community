// ==== NPCBirthNode$$Start @ 1804f7480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthNode__Start(NPCBirthNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  float local_18;
  float local_14;
  float local_10;
  
  (__this->fields).lastxscale = (__this->fields).XScale;
  (__this->fields).lastyscale = (__this->fields).YScale;
  (__this->fields).lastzscale = (__this->fields).ZScale;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  local_18 = (__this->fields).XScale;
  local_14 = (__this->fields).YScale;
  local_10 = (__this->fields).ZScale;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(lVar2,&local_18);
  return;
}


// ==== NPCBirthNode$$CheckNode @ 1804f7560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthNode__CheckNode(NPCBirthNode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_PathNode__o *pSVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826c3644 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34074 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3644 = '\x01';
  }
  pSVar2 = (__this->fields).containnodelist;
  if (pSVar2 != (System_Collections_Generic_List_PathNode__o *)0x0) {
    iVar9 = (pSVar2->fields)._size;
    if (0 < iVar9) {
      System_Array__Clear((pSVar2->fields)._items,0,iVar9,0);
      (pSVar2->fields)._size = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
    if (lVar5 != 0) {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d2ff8 = pcVar6;
      }
      (*DAT_1826d2ff8)(lVar5,&local_48);
      uVar8 = STR_NodeParent_2710a68;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = local_38;
      if (DAT_1826cc5b8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::Find(System.String)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::Find(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cc5b8 = pcVar6;
      }
      lVar5 = (*DAT_1826cc5b8)(uVar8);
      if (lVar5 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar5 = (*DAT_1826cbf40)(lVar5);
        iVar9 = 0;
        if (lVar5 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ca918 = pcVar6;
            }
            iVar4 = (*DAT_1826ca918)(lVar5);
            if (iVar4 <= iVar9) {
              return;
            }
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cac48 = pcVar6;
            }
            lVar7 = (*DAT_1826cac48)(lVar5,iVar9);
            if (lVar7 == 0) break;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cdc30 = pcVar6;
            }
            lVar7 = (*DAT_1826cdc30)(lVar7);
            if (lVar7 == 0) break;
            local_58 = 0;
            local_50 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar6;
            }
            (*DAT_1826cade8)(lVar7,&local_58);
            local_48 = local_58;
            uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
            if (DAT_1826ce558 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ce558 = pcVar6;
            }
            cVar3 = (*DAT_1826ce558)(&local_28);
            if (cVar3 != '\0') {
              pSVar2 = (__this->fields).containnodelist;
              lVar7 = UnityEngine_Transform__GetChild(lVar5,iVar9,0);
              if (lVar7 == 0) break;
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar7,Method_UnityEngine_Component_GetComponent<PathNode>__);
              if (pSVar2 == (System_Collections_Generic_List_PathNode__o *)0x0) break;
              System_Collections_Generic_List<lossItemInfo>__Add(pSVar2);
            }
            iVar9 = iVar9 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCBirthNode$$OnDrawGizmos @ 1804f7930

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthNode__OnDrawGizmos(NPCBirthNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c36dc == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3407c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36dc = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826cb208 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb208 = pcVar1;
    }
    (*DAT_1826cb208)(lVar2,&local_58);
    local_38 = CONCAT44(_UNK_182367624,_DAT_182367620);
    uStack_30 = CONCAT44(_UNK_18236762c,_UNK_182367628);
    if (DAT_1826cbf18 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf18 = pcVar1;
    }
    (*DAT_1826cbf18)(&local_38);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar2 = (*DAT_1826cdc30)(__this);
    if (lVar2 != 0) {
      lVar2 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar2,Method_UnityEngine_Component_GetComponent<MeshFilter>__);
      if (lVar2 != 0) {
        if (DAT_1826ce808 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.MeshFilter::get_sharedMesh()");
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.MeshFilter::get_sharedMesh()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ce808 = pcVar1;
        }
        uVar3 = (*DAT_1826ce808)(lVar2);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar1 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826cdc30 = pcVar1;
        }
        lVar2 = (*DAT_1826cdc30)(__this);
        if (lVar2 != 0) {
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cade8 = pcVar1;
          }
          (*DAT_1826cade8)(lVar2,&local_58);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar1 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cdc30 = pcVar1;
          }
          lVar2 = (*DAT_1826cdc30)(__this);
          if (lVar2 != 0) {
            local_38 = 0;
            uStack_30 = 0;
            if (DAT_1826cb1e0 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                            );
              if (pcVar1 == (code *)0x0) {
                uVar3 = FUN_180116240(
                                     "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cb1e0 = pcVar1;
            }
            (*DAT_1826cb1e0)(lVar2,&local_38);
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar1 == (code *)0x0) {
                uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cdc30 = pcVar1;
            }
            lVar2 = (*DAT_1826cdc30)(__this);
            if (lVar2 != 0) {
              local_68 = 0;
              local_60 = 0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cb208 = pcVar1;
              }
              (*DAT_1826cb208)(lVar2,&local_68);
              local_48 = local_68;
              local_40 = local_60;
              local_28 = local_38;
              uStack_20 = uStack_30;
              local_38 = local_58;
              uStack_30 = CONCAT44(uStack_30._4_4_,local_50);
              if (DAT_1826cc3c0 == (code *)0x0) {
                pcVar1 = (code *)FUN_180117fa0(
                                              "UnityEngine.Gizmos::DrawWireMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                              );
                if (pcVar1 == (code *)0x0) {
                  uVar3 = FUN_180116240(
                                       "UnityEngine.Gizmos::DrawWireMesh_Injected(UnityEngine.Mesh,System.Int32,UnityEngine.Vector3&,UnityEngine.Quaternion&,UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar3,0);
                }
                DAT_1826cc3c0 = pcVar1;
              }
              (*DAT_1826cc3c0)(uVar3,0xffffffff,&local_38,&local_28,&local_48);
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


// ==== NPCBirthNode$$Update @ 1804f7dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthNode__Update(NPCBirthNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  (__this->fields).lastxscale = (__this->fields).XScale;
  (__this->fields).lastyscale = (__this->fields).YScale;
  (__this->fields).lastzscale = (__this->fields).ZScale;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(lVar2);
  NPCBirthNode__CheckNode(__this,(MethodInfo *)0x0);
  return;
}


// ==== NPCBirthNode$$.ctor @ 1804f7ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthNode___ctor(NPCBirthNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PathNode__o *pSVar1;
  System_Collections_Generic_List_BirthInfo__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3709 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34084 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3709 = '\x01';
  }
  (__this->fields).XScale = 1.0;
  (__this->fields).YScale = 1.0;
  (__this->fields).ZScale = 1.0;
  (__this->fields).BitrhTime = string_TypeInfo->static_fields->Empty;
  pSVar1 = (System_Collections_Generic_List_PathNode__o *)
           FUN_18011e230(System_Collections_Generic_List<PathNode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<PathNode>__ctor__);
  (__this->fields).containnodelist = pSVar1;
  (__this->fields).lastxscale = 1.0;
  (__this->fields).lastyscale = 1.0;
  (__this->fields).lastzscale = 1.0;
  pSVar2 = (System_Collections_Generic_List_BirthInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BirthInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<BirthInfo>__ctor__);
  (__this->fields).birthinfolist = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


