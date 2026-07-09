#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0021B968
// Address: 0x21b968 - 0x21bc60
void sub_0021B968_0x21b968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021B968_0x21b968");
#endif

    switch (ctx->pc) {
        case 0x21b9b0u: goto label_21b9b0;
        case 0x21b9ccu: goto label_21b9cc;
        case 0x21b9f8u: goto label_21b9f8;
        case 0x21ba10u: goto label_21ba10;
        case 0x21ba20u: goto label_21ba20;
        case 0x21ba5cu: goto label_21ba5c;
        case 0x21ba74u: goto label_21ba74;
        case 0x21ba90u: goto label_21ba90;
        case 0x21baacu: goto label_21baac;
        case 0x21baf0u: goto label_21baf0;
        case 0x21bb74u: goto label_21bb74;
        case 0x21bb84u: goto label_21bb84;
        case 0x21bb94u: goto label_21bb94;
        case 0x21bbc8u: goto label_21bbc8;
        case 0x21bbe8u: goto label_21bbe8;
        case 0x21bbfcu: goto label_21bbfc;
        case 0x21bc24u: goto label_21bc24;
        default: break;
    }

    ctx->pc = 0x21b968u;

    // 0x21b968: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x21b968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x21b96c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x21b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x21b970: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21b970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b974: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x21b974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x21b978: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x21b978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x21b97c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x21b97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x21b980: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x21b980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x21b984: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x21b984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x21b988: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x21b988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x21b98c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x21b98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x21b990: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x21b990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x21b994: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x21b994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x21b998: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x21b998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x21b99c: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x21b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x21b9a0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x21b9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x21b9a4: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x21b9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x21b9a8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x21B9A8u;
    SET_GPR_U32(ctx, 31, 0x21B9B0u);
    ctx->pc = 0x21B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9A8u;
    // 0x21b9ac: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x21B9A8u, 0x21B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9B0u;
label_21b9b0:
    // 0x21b9b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21b9b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21b9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b9b8: 0x24a5f838  addiu       $a1, $a1, -0x7C8
    ctx->pc = 0x21b9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965304));
    // 0x21b9bc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x21b9bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x21b9c0: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x21b9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x21b9c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21B9C4u;
    SET_GPR_U32(ctx, 31, 0x21B9CCu);
    ctx->pc = 0x21B9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9C4u;
    // 0x21b9c8: 0x27a8004c  addiu       $t0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21B9C4u, 0x21B9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9CCu;
label_21b9cc:
    // 0x21b9cc: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x21b9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21b9d0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21b9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21b9d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21b9d8: 0x1443008e  bne         $v0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x21B9D8u;
    {
        const bool branch_taken_0x21b9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21B9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B9D8u;
        // 0x21b9dc: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b9d8) {
            ctx->pc = 0x21BC14u;
            goto label_21bc14;
        }
    }
    ctx->pc = 0x21B9E0u;
    // 0x21b9e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x21b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x21b9e4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x21b9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21b9e8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x21b9e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x21b9ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21b9ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b9f0: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x21B9F0u;
    SET_GPR_U32(ctx, 31, 0x21B9F8u);
    ctx->pc = 0x21B9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B9F0u;
    // 0x21b9f4: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x21B9F0u, 0x21B9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B9F8u;
label_21b9f8:
    // 0x21b9f8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21b9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21b9fc: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x21b9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x21ba00: 0x24a5f880  addiu       $a1, $a1, -0x780
    ctx->pc = 0x21ba00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965376));
    // 0x21ba04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ba04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BA08u;
    SET_GPR_U32(ctx, 31, 0x21BA10u);
    ctx->pc = 0x21BA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA08u;
    // 0x21ba0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BA08u, 0x21BA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA10u;
label_21ba10:
    // 0x21ba10: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x21ba10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21ba14: 0x27be0010  addiu       $fp, $sp, 0x10
    ctx->pc = 0x21ba14u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21ba18: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x21ba18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x21ba1c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x21ba1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_21ba20:
    // 0x21ba20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21ba24: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x21ba24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21ba28: 0x3c030014  lui         $v1, 0x14
    ctx->pc = 0x21ba28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20 << 16));
    // 0x21ba2c: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x21ba2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ba30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21ba30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21ba34: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x21ba34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21ba38: 0x2465f8b8  addiu       $a1, $v1, -0x748
    ctx->pc = 0x21ba38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965432));
    // 0x21ba3c: 0xafb00058  sw          $s0, 0x58($sp)
    ctx->pc = 0x21ba3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 16));
    // 0x21ba40: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x21ba40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba44: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x21ba44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x21ba48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21ba48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba4c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x21ba4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x21ba50: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x21ba50u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x21ba54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BA54u;
    SET_GPR_U32(ctx, 31, 0x21BA5Cu);
    ctx->pc = 0x21BA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA54u;
    // 0x21ba58: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BA54u, 0x21BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA5Cu;
label_21ba5c:
    // 0x21ba5c: 0x97a40020  lhu         $a0, 0x20($sp)
    ctx->pc = 0x21ba5cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba60: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21ba60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21ba64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21ba68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba6c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x21BA6Cu;
    SET_GPR_U32(ctx, 31, 0x21BA74u);
    ctx->pc = 0x21BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BA6Cu;
    // 0x21ba70: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x21BA6Cu, 0x21BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BA74u;
label_21ba74:
    // 0x21ba74: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x21ba74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba78: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x21ba78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ba7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x21BA7Cu;
    {
        const bool branch_taken_0x21ba7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba7c) {
            ctx->pc = 0x21BAC8u;
            goto label_21bac8;
        }
    }
    ctx->pc = 0x21BA84u;
    // 0x21ba84: 0x3c140014  lui         $s4, 0x14
    ctx->pc = 0x21ba84u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)20 << 16));
    // 0x21ba88: 0x26b20004  addiu       $s2, $s5, 0x4
    ctx->pc = 0x21ba88u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x21ba8c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x21ba8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_21ba90:
    // 0x21ba90: 0xa7b00014  sh          $s0, 0x14($sp)
    ctx->pc = 0x21ba90u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 16));
    // 0x21ba94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21ba94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba98: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21ba98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ba9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21baa0: 0x2685f968  addiu       $a1, $s4, -0x698
    ctx->pc = 0x21baa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294965608));
    // 0x21baa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BAA4u;
    SET_GPR_U32(ctx, 31, 0x21BAACu);
    ctx->pc = 0x21BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BAA4u;
    // 0x21baa8: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BAA4u, 0x21BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAACu;
label_21baac:
    // 0x21baac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x21baacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x21bab0: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x21bab0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bab4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21bab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bab8: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x21bab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x21babc: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x21babcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21bac0: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x21BAC0u;
    {
        const bool branch_taken_0x21bac0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAC0u;
        // 0x21bac4: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bac0) {
            ctx->pc = 0x21BA90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21ba90;
        }
    }
    ctx->pc = 0x21BAC8u;
label_21bac8:
    // 0x21bac8: 0x16600045  bnez        $s3, . + 4 + (0x45 << 2)
    ctx->pc = 0x21BAC8u;
    {
        const bool branch_taken_0x21bac8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x21bac8) {
            ctx->pc = 0x21BBE0u;
            goto label_21bbe0;
        }
    }
    ctx->pc = 0x21BAD0u;
    // 0x21bad0: 0x97b20000  lhu         $s2, 0x0($sp)
    ctx->pc = 0x21bad0u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bad4: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x21BAD4u;
    {
        const bool branch_taken_0x21bad4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAD4u;
        // 0x21bad8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bad4) {
            ctx->pc = 0x21BBE0u;
            goto label_21bbe0;
        }
    }
    ctx->pc = 0x21BADCu;
    // 0x21badc: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x21badcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bae0: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x21bae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21bae4: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x21BAE4u;
    {
        const bool branch_taken_0x21bae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAE4u;
        // 0x21bae8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bae4) {
            ctx->pc = 0x21BBE0u;
            goto label_21bbe0;
        }
    }
    ctx->pc = 0x21BAECu;
    // 0x21baec: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x21baecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_21baf0:
    // 0x21baf0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x21baf0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21baf4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x21baf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21baf8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x21BAF8u;
    {
        const bool branch_taken_0x21baf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BAF8u;
        // 0x21bafc: 0x1018c0  sll         $v1, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21baf8) {
            ctx->pc = 0x21BB9Cu;
            goto label_21bb9c;
        }
    }
    ctx->pc = 0x21BB00u;
    // 0x21bb00: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x21bb00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21bb04: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x21bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x21bb08: 0x2a38821  addu        $s1, $s5, $v1
    ctx->pc = 0x21bb08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x21bb0c: 0x2a28021  addu        $s0, $s5, $v0
    ctx->pc = 0x21bb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x21bb10: 0x16440003  bne         $s2, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21BB10u;
    {
        const bool branch_taken_0x21bb10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x21BB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB10u;
        // 0x21bb14: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb10) {
            ctx->pc = 0x21BB20u;
            goto label_21bb20;
        }
    }
    ctx->pc = 0x21BB18u;
    // 0x21bb18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21BB18u;
    {
        const bool branch_taken_0x21bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB18u;
        // 0x21bb1c: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb18) {
            ctx->pc = 0x21BB34u;
            goto label_21bb34;
        }
    }
    ctx->pc = 0x21BB20u;
label_21bb20:
    // 0x21bb20: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x21bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x21bb24: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x21bb24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21bb28: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x21bb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x21bb2c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x21bb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x21bb30: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x21bb30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_21bb34:
    // 0x21bb34: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x21bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x21bb38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x21bb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21bb3c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x21bb3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x21bb40: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x21BB40u;
    {
        const bool branch_taken_0x21bb40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB40u;
        // 0x21bb44: 0x2951021  addu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb40) {
            ctx->pc = 0x21BBA8u;
            goto label_21bba8;
        }
    }
    ctx->pc = 0x21BB48u;
    // 0x21bb48: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x21bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21bb4c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x21bb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21bb50: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x21BB50u;
    {
        const bool branch_taken_0x21bb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x21BB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB50u;
        // 0x21bb54: 0x2951021  addu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb50) {
            ctx->pc = 0x21BBA8u;
            goto label_21bba8;
        }
    }
    ctx->pc = 0x21BB58u;
    // 0x21bb58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x21bb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21bb5c: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21BB5Cu;
    {
        const bool branch_taken_0x21bb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x21BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB5Cu;
        // 0x21bb60: 0x2951021  addu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb5c) {
            ctx->pc = 0x21BBA8u;
            goto label_21bba8;
        }
    }
    ctx->pc = 0x21BB64u;
    // 0x21bb64: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x21bb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21bb68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb6c: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x21BB6Cu;
    SET_GPR_U32(ctx, 31, 0x21BB74u);
    ctx->pc = 0x21BB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB6Cu;
    // 0x21bb70: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x21BB6Cu, 0x21BB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB74u;
label_21bb74:
    // 0x21bb74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21bb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21bb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb7c: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x21BB7Cu;
    SET_GPR_U32(ctx, 31, 0x21BB84u);
    ctx->pc = 0x21BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB7Cu;
    // 0x21bb80: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x21BB7Cu, 0x21BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB84u;
label_21bb84:
    // 0x21bb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x21bb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb88: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x21bb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb8c: 0xc1f1e60  jal         func_7C7980
    ctx->pc = 0x21BB8Cu;
    SET_GPR_U32(ctx, 31, 0x21BB94u);
    ctx->pc = 0x21BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB8Cu;
    // 0x21bb90: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7980u, 0x21BB8Cu, 0x21BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB94u;
label_21bb94:
    // 0x21bb94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21BB94u;
    {
        const bool branch_taken_0x21bb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB94u;
        // 0x21bb98: 0x2951021  addu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb94) {
            ctx->pc = 0x21BBA8u;
            goto label_21bba8;
        }
    }
    ctx->pc = 0x21BB9Cu;
label_21bb9c:
    // 0x21bb9c: 0x10a0c0  sll         $s4, $s0, 3
    ctx->pc = 0x21bb9cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x21bba0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x21bba0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21bba4: 0x2951021  addu        $v0, $s4, $s5
    ctx->pc = 0x21bba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 21)));
label_21bba8:
    // 0x21bba8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x21bba8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bbac: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x21bbacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bbb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bbb4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21bbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21bbb8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x21bbb8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x21bbbc: 0x2445f9a8  addiu       $a1, $v0, -0x658
    ctx->pc = 0x21bbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965672));
    // 0x21bbc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BBC0u;
    SET_GPR_U32(ctx, 31, 0x21BBC8u);
    ctx->pc = 0x21BBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBC0u;
    // 0x21bbc4: 0x2c0802d  daddu       $s0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BBC0u, 0x21BBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBC8u;
label_21bbc8:
    // 0x21bbc8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21BBC8u;
    {
        const bool branch_taken_0x21bbc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BBC8u;
        // 0x21bbcc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bbc8) {
            ctx->pc = 0x21BBE0u;
            goto label_21bbe0;
        }
    }
    ctx->pc = 0x21BBD0u;
    // 0x21bbd0: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x21bbd0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21bbd4: 0x2c3102b  sltu        $v0, $s6, $v1
    ctx->pc = 0x21bbd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21bbd8: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x21BBD8u;
    {
        const bool branch_taken_0x21bbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BBD8u;
        // 0x21bbdc: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bbd8) {
            ctx->pc = 0x21BAF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21baf0;
        }
    }
    ctx->pc = 0x21BBE0u;
label_21bbe0:
    // 0x21bbe0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x21BBE0u;
    SET_GPR_U32(ctx, 31, 0x21BBE8u);
    ctx->pc = 0x21BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBE0u;
    // 0x21bbe4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x21BBE0u, 0x21BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBE8u;
label_21bbe8:
    // 0x21bbe8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21bbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21bbec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21BBECu;
    {
        const bool branch_taken_0x21bbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BBECu;
        // 0x21bbf0: 0x8fb00058  lw          $s0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bbec) {
            ctx->pc = 0x21BC00u;
            goto label_21bc00;
        }
    }
    ctx->pc = 0x21BBF4u;
    // 0x21bbf4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x21BBF4u;
    SET_GPR_U32(ctx, 31, 0x21BBFCu);
    ctx->pc = 0x21BBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BBF4u;
    // 0x21bbf8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x21BBF4u, 0x21BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BBFCu;
label_21bbfc:
    // 0x21bbfc: 0x8fb00058  lw          $s0, 0x58($sp)
    ctx->pc = 0x21bbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_21bc00:
    // 0x21bc00: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x21bc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x21bc04: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x21BC04u;
    {
        const bool branch_taken_0x21bc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC04u;
        // 0x21bc08: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bc04) {
            ctx->pc = 0x21BA20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21ba20;
        }
    }
    ctx->pc = 0x21BC0Cu;
    // 0x21bc0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21BC0Cu;
    {
        const bool branch_taken_0x21bc0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC0Cu;
        // 0x21bc10: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bc0c) {
            ctx->pc = 0x21BC2Cu;
            goto label_21bc2c;
        }
    }
    ctx->pc = 0x21BC14u;
label_21bc14:
    // 0x21bc14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21bc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bc18: 0x24a5f9d8  addiu       $a1, $a1, -0x628
    ctx->pc = 0x21bc18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965720));
    // 0x21bc1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21BC1Cu;
    SET_GPR_U32(ctx, 31, 0x21BC24u);
    ctx->pc = 0x21BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BC1Cu;
    // 0x21bc20: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21BC1Cu, 0x21BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BC24u;
label_21bc24:
    // 0x21bc24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x21bc24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bc28: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x21bc28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_21bc2c:
    // 0x21bc2c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x21bc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21bc30: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x21bc30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21bc34: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x21bc34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21bc38: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x21bc38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21bc3c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x21bc3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21bc40: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x21bc40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21bc44: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x21bc44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21bc48: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x21bc48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21bc4c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x21bc4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21bc50: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x21bc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x21BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC54u;
        // 0x21bc58: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BC5Cu;
    // 0x21bc5c: 0x0  nop
    ctx->pc = 0x21bc5cu;
    // NOP
}
