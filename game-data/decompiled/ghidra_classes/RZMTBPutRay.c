// ==== RZMTBPutRay$$OnInit @ 180a1fe70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPutRay__OnInit(RZMTBPutRay_o *__this,MethodInfo *method)

{
  if ((__this->fields).isGround == false) {
    (__this->fields).Cube = (UnityEngine_GameObject_o *)0x0;
  }
  return;
}


// ==== RZMTBPutRay$$OnTriggerEnter @ 180a1fe80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPutRay__OnTriggerEnter
               (RZMTBPutRay_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c553e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c07c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c553e = '\x01';
  }
  if ((__this->fields).isGround == false) {
    if (other == (UnityEngine_Collider_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    uVar3 = (*DAT_1826cda70)(other);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    uVar4 = (*DAT_1826cda70)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Inequality(uVar3,uVar4,0);
    if (cVar1 != '\0') {
      uVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (other,Method_UnityEngine_Component_GetComponent<MTBCubeVo>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Inequality(uVar3,0,0);
      if (cVar1 == '\0') {
        uVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (other,Method_UnityEngine_Component_GetComponent<RZMTBPutRay>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar1 = UnityEngine_Object__op_Inequality(uVar3,0,0);
        if (cVar1 == '\0') {
          uVar3 = UnityEngine_Component__GetComponent<Renderer>
                            (other,Method_UnityEngine_Component_GetComponent<RZMTBBoxVo>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar1 = UnityEngine_Object__op_Inequality(uVar3,0,0);
          if (cVar1 == '\0') {
            return;
          }
        }
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      pUVar5 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(other);
      (__this->fields).Cube = pUVar5;
    }
  }
  return;
}


// ==== RZMTBPutRay$$OnTriggerExit @ 180a200f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBPutRay__OnTriggerExit
               (RZMTBPutRay_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  bool bVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c084 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f6 = '\x01';
  }
  if ((__this->fields).isGround == false) {
    pUVar1 = (__this->fields).Cube;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar3 != '\0') {
      if (other != (UnityEngine_Collider_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(other);
        if (lVar5 != 0) {
          lVar5 = UnityEngine_Object__get_name(lVar5,0);
          pUVar1 = (__this->fields).Cube;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            lVar6 = UnityEngine_Object__get_name(pUVar1,0);
            if (lVar5 != lVar6) {
              if (lVar5 == 0) {
                return;
              }
              if (lVar6 == 0) {
                return;
              }
              iVar9 = *(int *)(lVar5 + 0x10);
              if (iVar9 != *(int *)(lVar6 + 0x10)) {
                return;
              }
              plVar7 = (longlong *)(lVar5 + 0x14);
              plVar10 = (longlong *)(lVar6 + 0x14);
              for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
                if (((*plVar7 != *plVar10) || (plVar7[1] != plVar10[1])) ||
                   (plVar7[2] != plVar10[2])) {
                  bVar2 = false;
                  goto LAB_180a20278;
                }
                plVar7 = plVar7 + 3;
                plVar10 = plVar10 + 3;
              }
              if (0 < iVar9) {
                lVar5 = (longlong)plVar10 - (longlong)plVar7;
                do {
                  if ((int)*plVar7 != *(int *)(lVar5 + (longlong)plVar7)) break;
                  plVar7 = (longlong *)((longlong)plVar7 + 4);
                  iVar9 = iVar9 + -2;
                } while (0 < iVar9);
              }
              bVar2 = iVar9 < 1;
LAB_180a20278:
              if (!bVar2) {
                return;
              }
            }
            (__this->fields).Cube = (UnityEngine_GameObject_o *)0x0;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


