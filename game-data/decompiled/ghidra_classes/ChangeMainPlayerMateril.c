// ==== ChangeMainPlayerMateril$$Awake @ 181d36050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChangeMainPlayerMateril__Awake(ChangeMainPlayerMateril_o *__this,MethodInfo *method)

{
  UnityEngine_SkinnedMeshRenderer_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5892 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10274 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5892 = '\x01';
  }
  pUVar1 = (UnityEngine_SkinnedMeshRenderer_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<SkinnedMeshRenderer>__);
  (__this->fields).meshrender = pUVar1;
  return;
}


// ==== ChangeMainPlayerMateril$$GetMaterials @ 181d360d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_array *
ChangeMainPlayerMateril__GetMaterials
          (ChangeMainPlayerMateril_o *__this,System_String_o *materialname,MethodInfo *method)

{
  UnityEngine_SkinnedMeshRenderer_o *pUVar1;
  undefined8 uVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Material_array *pUVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d586d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10278 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1027c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d586d = '\x01';
  }
  uVar2 = System_String__Concat(STR_Material__2735f10,materialname,0);
  pUVar3 = (UnityEngine_Material_o *)
           UnityEngine_Resources__Load<object>(uVar2,Method_UnityEngine_Resources_Load<Material>__);
  pUVar4 = (UnityEngine_Material_array *)FUN_18010dcc0(UnityEngine_Material___TypeInfo,2);
  if (pUVar4 != (UnityEngine_Material_array *)0x0) {
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      lVar5 = FUN_18011e180(pUVar3,(((pUVar4->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
    }
    if ((int)pUVar4->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    pUVar4->m_Items[0] = pUVar3;
    pUVar1 = (__this->fields).meshrender;
    if (pUVar1 != (UnityEngine_SkinnedMeshRenderer_o *)0x0) {
      if (DAT_1826ce748 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
        if (pcVar6 == (code *)0x0) {
          uVar2 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar2,0);
        }
        DAT_1826ce748 = pcVar6;
      }
      lVar5 = (*DAT_1826ce748)(pUVar1);
      if (lVar5 != 0) {
        if (*(uint *)(lVar5 + 0x18) < 2) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        pUVar3 = *(UnityEngine_Material_o **)(lVar5 + 0x28);
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          lVar5 = FUN_18011e180(pUVar3,(((pUVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar2 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar2,0);
          }
        }
        if ((uint)pUVar4->max_length < 2) {
          uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar2,0);
        }
        pUVar4->m_Items[1] = pUVar3;
        return pUVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


