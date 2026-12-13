// ==== RectHollowedOut$$Start @ 1805d2e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RectHollowedOut__Start(RectHollowedOut_o *__this,MethodInfo *method)

{
  bool bVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  UnityEngine_Material_o *pUVar6;
  undefined8 uVar7;
  int iVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a80 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d70c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a80 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar3;
  }
  lVar4 = (*DAT_1826cdc30)(__this);
  if ((lVar4 == 0) ||
     (plVar5 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
     plVar5 == (longlong *)0x0)) {
LAB_1805d2fe3:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar6 = (UnityEngine_Material_o *)
           (**(code **)(*plVar5 + 0x330))(plVar5,*(undefined8 *)(*plVar5 + 0x338));
  (__this->fields).super.material = pUVar6;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar6,0,0);
  if (cVar2 != '\0') {
    pUVar6 = (__this->fields).super.material;
    if (pUVar6 == (UnityEngine_Material_o *)0x0) goto LAB_1805d2fe3;
    lVar4 = UnityEngine_Object__get_name(pUVar6,0);
    if (lVar4 != STR_RectGuide_26fbb78) {
      if (((lVar4 != 0) && (STR_RectGuide_26fbb78 != 0)) &&
         (iVar8 = *(int *)(lVar4 + 0x10), iVar8 == *(int *)(STR_RectGuide_26fbb78 + 0x10))) {
        plVar5 = (longlong *)(lVar4 + 0x14);
        plVar9 = (longlong *)(STR_RectGuide_26fbb78 + 0x14);
        for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
          if (((*plVar5 != *plVar9) || (plVar5[1] != plVar9[1])) || (plVar5[2] != plVar9[2])) {
            bVar1 = false;
            goto LAB_1805d2fd0;
          }
          plVar5 = plVar5 + 3;
          plVar9 = plVar9 + 3;
        }
        if (0 < iVar8) {
          lVar4 = (longlong)plVar9 - (longlong)plVar5;
          do {
            if ((int)*plVar5 != *(int *)(lVar4 + (longlong)plVar5)) break;
            plVar5 = (longlong *)((longlong)plVar5 + 4);
            iVar8 = iVar8 + -2;
          } while (0 < iVar8);
        }
        bVar1 = iVar8 < 1;
LAB_1805d2fd0:
        if (bVar1) {
          return;
        }
      }
      uVar7 = thunk_FUN_18011e230(System_Exception_TypeInfo);
      System_Exception___ctor(uVar7,STR________________26fbc10,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,Method_RectHollowedOut_Start__);
    }
  }
  return;
}


// ==== RectHollowedOut$$hollowedOut @ 1805d3040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RectHollowedOut__hollowedOut(RectHollowedOut_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_array *pUVar1;
  UnityEngine_Material_o *pUVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ae0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d71c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae0 = '\x01';
  }
  hollowedOutBase__hollowedOut((hollowedOutBase_o *)__this,(MethodInfo *)0x0);
  fVar3 = DAT_182365e44;
  pUVar1 = (__this->fields).super.targetCorners;
  if (pUVar1 != (UnityEngine_Vector3_array *)0x0) {
    if ((uint)pUVar1->max_length < 4) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    fVar5 = (pUVar1->m_Items[3].fields.x - pUVar1->m_Items[0].fields.x) * DAT_182365e44;
    (__this->fields).width = fVar5;
    if ((uint)pUVar1->max_length < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    (__this->fields).height = (pUVar1->m_Items[1].fields.y - pUVar1->m_Items[0].fields.y) * fVar3;
    pUVar2 = (__this->fields).super.material;
    if (pUVar2 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(pUVar2,STR__SliderX_26fbe68,fVar5,0);
      pUVar2 = (__this->fields).super.material;
      if (pUVar2 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(pUVar2,STR__SliderY_26fbc38,(__this->fields).height,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RectHollowedOut$$Update @ 1805d3160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RectHollowedOut__Update(RectHollowedOut_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d714 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aac = '\x01';
  }
  pUVar1 = (__this->fields).super.target;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    (*(__this->klass->vtable)._5_hollowedOut.methodPtr)
              (__this,(__this->klass->vtable)._5_hollowedOut.method);
  }
  return;
}


// ==== RectHollowedOut$$.ctor @ 1805d3220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RectHollowedOut___ctor(RectHollowedOut_o *__this,MethodInfo *method)

{
  hollowedOutBase___ctor((hollowedOutBase_o *)__this,(MethodInfo *)0x0);
  return;
}


