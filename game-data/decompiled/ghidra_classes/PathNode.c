// ==== PathNode$$OnDrawGizmos @ 180636f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathNode__OnDrawGizmos(PathNode_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_SphereCollider_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3e42 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38424 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e42 = '\x01';
  }
  pUVar2 = (UnityEngine_SphereCollider_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<SphereCollider>__);
  (__this->fields).collider = pUVar2;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    return;
  }
  local_38._0_4_ = (__this->fields).c.fields.r;
  local_38._4_4_ = (__this->fields).c.fields.g;
  uStack_30._0_4_ = (__this->fields).c.fields.b;
  uStack_30._4_4_ = (__this->fields).c.fields.a;
  if (DAT_1826cbf18 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Gizmos::set_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cbf18 = pcVar3;
  }
  (*DAT_1826cbf18)(&local_38);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if (lVar4 != 0) {
    local_48 = 0;
    local_40 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cade8 = pcVar3;
    }
    (*DAT_1826cade8)(lVar4,&local_48);
    pUVar2 = (__this->fields).collider;
    if (pUVar2 != (UnityEngine_SphereCollider_o *)0x0) {
      if (DAT_1826d2f98 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.SphereCollider::get_radius()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.SphereCollider::get_radius()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2f98 = pcVar3;
      }
      local_38 = local_48;
      uStack_30 = CONCAT44(uStack_30._4_4_,local_40);
      uVar6 = (*DAT_1826d2f98)(pUVar2);
      if (DAT_1826ccf30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Gizmos::DrawSphere_Injected(UnityEngine.Vector3&,System.Single)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Gizmos::DrawSphere_Injected(UnityEngine.Vector3&,System.Single)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccf30 = pcVar3;
      }
      (*DAT_1826ccf30)(&local_38,uVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PathNode$$.ctor @ 1806371c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PathNode___ctor(PathNode_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  System_Collections_Generic_List_PathNode__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3842c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e2b = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_PathNode__o *)
           FUN_18011e230(System_Collections_Generic_List<PathNode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<PathNode>__ctor__);
  (__this->fields).nodelist = pSVar4;
  fVar3 = _UNK_182366e0c;
  fVar2 = _UNK_182366e08;
  fVar1 = _UNK_182366e04;
  (__this->fields).c.fields.r = _DAT_182366e00;
  (__this->fields).c.fields.g = fVar1;
  (__this->fields).c.fields.b = fVar2;
  (__this->fields).c.fields.a = fVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


