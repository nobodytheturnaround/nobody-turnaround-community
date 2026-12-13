// ==== RefenerceSprite$$.ctor @ 1805d3d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefenerceSprite___ctor(RefenerceSprite_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_Sprite__o *pSVar2;
  UnityEngine_Sprite_array *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d914 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a7b = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Sprite__o *)
           FUN_18011e230(System_Collections_Generic_List<Sprite>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_List_Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(Method_System_Collections_Generic_List<Sprite>__ctor__ + 0x18) + 0xc0) +
           8);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  pUVar3 = (UnityEngine_Sprite_array *)FUN_18010dcc0(lVar1,2);
  (pSVar2->fields)._items = pUVar3;
  (__this->fields).refSpriteList = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


