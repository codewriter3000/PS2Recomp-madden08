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

// Function: FUN_001f7980
// Address: 0x1f7980 - 0x1f7c70
void FUN_001f7980_0x1f7980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f7980_0x1f7980");
#endif

    switch (ctx->pc) {
        case 0x1f79c4u: goto label_1f79c4;
        case 0x1f7a08u: goto label_1f7a08;
        case 0x1f7a1cu: goto label_1f7a1c;
        case 0x1f7a34u: goto label_1f7a34;
        case 0x1f7a48u: goto label_1f7a48;
        case 0x1f7a60u: goto label_1f7a60;
        case 0x1f7a78u: goto label_1f7a78;
        case 0x1f7a98u: goto label_1f7a98;
        case 0x1f7b04u: goto label_1f7b04;
        case 0x1f7b28u: goto label_1f7b28;
        case 0x1f7bdcu: goto label_1f7bdc;
        case 0x1f7bf4u: goto label_1f7bf4;
        case 0x1f7c08u: goto label_1f7c08;
        case 0x1f7c1cu: goto label_1f7c1c;
        case 0x1f7c38u: goto label_1f7c38;
        case 0x1f7c40u: goto label_1f7c40;
        default: break;
    }

    ctx->pc = 0x1f7980u;

    // 0x1f7980: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1f7980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1f7984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f7984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7988: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1f7988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1f798c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f798cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f7990: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1f7990u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7994: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1f7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1f7998: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f799c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f799cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79a0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1f79a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1f79a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f79a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79a8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1f79a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1f79ac: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1f79acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1f79b0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1f79b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1f79b4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1f79b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1f79b8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f79b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f79bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F79BCu;
    SET_GPR_U32(ctx, 31, 0x1F79C4u);
    ctx->pc = 0x1F79C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79BCu;
    // 0x1f79c0: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F79BCu, 0x1F79C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79C4u;
label_1f79c4:
    // 0x1f79c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f79c8: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1f79c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f79cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f79ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f79d0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1f79d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x1f79d4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f79d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f79d8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1f79d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1f79dc: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1f79dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1f79e0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1f79e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1f79e4: 0x12800096  beqz        $s4, . + 4 + (0x96 << 2)
    ctx->pc = 0x1F79E4u;
    {
        const bool branch_taken_0x1f79e4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79E4u;
        // 0x1f79e8: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f79e4) {
            ctx->pc = 0x1F7C40u;
            goto label_1f7c40;
        }
    }
    ctx->pc = 0x1F79ECu;
    // 0x1f79ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1f79ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1f79f0: 0x148880  sll         $s1, $s4, 2
    ctx->pc = 0x1f79f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1f79f4: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1f79f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1f79f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f79f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f79fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a00: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1F7A00u;
    SET_GPR_U32(ctx, 31, 0x1F7A08u);
    ctx->pc = 0x1F7A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A00u;
    // 0x1f7a04: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1F7A00u, 0x1F7A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A08u;
label_1f7a08:
    // 0x1f7a08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1f7a08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f7a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a14: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1F7A14u;
    SET_GPR_U32(ctx, 31, 0x1F7A1Cu);
    ctx->pc = 0x1F7A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A14u;
    // 0x1f7a18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1F7A14u, 0x1F7A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A1Cu;
label_1f7a1c:
    // 0x1f7a1c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1f7a1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f7a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f7a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a28: 0x240601ff  addiu       $a2, $zero, 0x1FF
    ctx->pc = 0x1f7a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f7a2c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F7A2Cu;
    SET_GPR_U32(ctx, 31, 0x1F7A34u);
    ctx->pc = 0x1F7A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A2Cu;
    // 0x1f7a30: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F7A2Cu, 0x1F7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A34u;
label_1f7a34:
    // 0x1f7a34: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f7a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1f7a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a3c: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x1f7a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1f7a40: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1F7A40u;
    SET_GPR_U32(ctx, 31, 0x1F7A48u);
    ctx->pc = 0x1F7A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A40u;
    // 0x1f7a44: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1F7A40u, 0x1F7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A48u;
label_1f7a48:
    // 0x1f7a48: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f7a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f7a4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f7a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f7a50: 0x24a51a68  addiu       $a1, $a1, 0x1A68
    ctx->pc = 0x1f7a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6760));
    // 0x1f7a54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7A58u;
    SET_GPR_U32(ctx, 31, 0x1F7A60u);
    ctx->pc = 0x1F7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A58u;
    // 0x1f7a5c: 0x240703f1  addiu       $a3, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7A58u, 0x1F7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A60u;
label_1f7a60:
    // 0x1f7a60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f7a60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a64: 0x1640004c  bnez        $s2, . + 4 + (0x4C << 2)
    ctx->pc = 0x1F7A64u;
    {
        const bool branch_taken_0x1f7a64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A64u;
        // 0x1f7a68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a64) {
            ctx->pc = 0x1F7B98u;
            goto label_1f7b98;
        }
    }
    ctx->pc = 0x1F7A6Cu;
    // 0x1f7a6c: 0x241101ff  addiu       $s1, $zero, 0x1FF
    ctx->pc = 0x1f7a6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f7a70: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1f7a70u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
    // 0x1f7a74: 0x0  nop
    ctx->pc = 0x1f7a74u;
    // NOP
label_1f7a78:
    // 0x1f7a78: 0x26e51aa8  addiu       $a1, $s7, 0x1AA8
    ctx->pc = 0x1f7a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 6824));
    // 0x1f7a7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f7a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a80: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1f7a80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1f7a84: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1f7a84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1f7a88: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1f7a88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1f7a8c: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x1f7a8cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1f7a90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7A90u;
    SET_GPR_U32(ctx, 31, 0x1F7A98u);
    ctx->pc = 0x1F7A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A90u;
    // 0x1f7a94: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7A90u, 0x1F7A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A98u;
label_1f7a98:
    // 0x1f7a98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f7a98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a9c: 0x1640003e  bnez        $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F7A9Cu;
    {
        const bool branch_taken_0x1f7a9c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A9Cu;
        // 0x1f7aa0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a9c) {
            ctx->pc = 0x1F7B98u;
            goto label_1f7b98;
        }
    }
    ctx->pc = 0x1F7AA4u;
    // 0x1f7aa4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1f7aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1f7aa8: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x1f7aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1f7aac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f7aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f7ab0: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1f7ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1f7ab4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1f7ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1f7ab8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1f7ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f7abc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7ABCu;
    {
        const bool branch_taken_0x1f7abc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F7AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7ABCu;
        // 0x1f7ac0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7abc) {
            ctx->pc = 0x1F7AD8u;
            goto label_1f7ad8;
        }
    }
    ctx->pc = 0x1F7AC4u;
    // 0x1f7ac4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7ac4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7ac8: 0x0  nop
    ctx->pc = 0x1f7ac8u;
    // NOP
    // 0x1f7acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7ad0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7AD0u;
    {
        const bool branch_taken_0x1f7ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7ad0) {
            ctx->pc = 0x1F7AF0u;
            goto label_1f7af0;
        }
    }
    ctx->pc = 0x1F7AD8u;
label_1f7ad8:
    // 0x1f7ad8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f7ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f7adc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f7adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f7ae0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f7ae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f7ae4: 0x0  nop
    ctx->pc = 0x1f7ae4u;
    // NOP
    // 0x1f7ae8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1f7ae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1f7aec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1f7aecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1f7af0:
    // 0x1f7af0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1f7af0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x1f7af4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1f7af4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f7af8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f7af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7afc: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F7AFCu;
    SET_GPR_U32(ctx, 31, 0x1F7B04u);
    ctx->pc = 0x1F7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7AFCu;
    // 0x1f7b00: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F7AFCu, 0x1F7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B04u;
label_1f7b04:
    // 0x1f7b04: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1f7b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7b08: 0x12800019  beqz        $s4, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F7B08u;
    {
        const bool branch_taken_0x1f7b08 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B08u;
        // 0x1f7b0c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b08) {
            ctx->pc = 0x1F7B70u;
            goto label_1f7b70;
        }
    }
    ctx->pc = 0x1F7B10u;
    // 0x1f7b10: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1f7b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f7b14: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7B14u;
    {
        const bool branch_taken_0x1f7b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1F7B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B14u;
        // 0x1f7b18: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b14) {
            ctx->pc = 0x1F7B28u;
            goto label_1f7b28;
        }
    }
    ctx->pc = 0x1F7B1Cu;
    // 0x1f7b1c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1F7B1Cu;
    {
        const bool branch_taken_0x1f7b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B1Cu;
        // 0x1f7b20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b1c) {
            ctx->pc = 0x1F7B70u;
            goto label_1f7b70;
        }
    }
    ctx->pc = 0x1F7B24u;
    // 0x1f7b24: 0x0  nop
    ctx->pc = 0x1f7b24u;
    // NOP
label_1f7b28:
    // 0x1f7b28: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f7b2c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1f7b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7b30: 0xc4182b  sltu        $v1, $a2, $a0
    ctx->pc = 0x1f7b30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1f7b34: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7B34u;
    {
        const bool branch_taken_0x1f7b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B34u;
        // 0x1f7b38: 0x2c4102a  slt         $v0, $s6, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b34) {
            ctx->pc = 0x1F7B4Cu;
            goto label_1f7b4c;
        }
    }
    ctx->pc = 0x1F7B3Cu;
    // 0x1f7b3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7B3Cu;
    {
        const bool branch_taken_0x1f7b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7b3c) {
            ctx->pc = 0x1F7B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F7B3Cu;
            // 0x1f7b40: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7B50u;
            goto label_1f7b50;
        }
    }
    ctx->pc = 0x1F7B44u;
    // 0x1f7b44: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1f7b44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7b48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f7b4c:
    // 0x1f7b4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f7b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1f7b50:
    // 0x1f7b50: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1f7b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f7b54: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7B54u;
    {
        const bool branch_taken_0x1f7b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B54u;
        // 0x1f7b58: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b54) {
            ctx->pc = 0x1F7B70u;
            goto label_1f7b70;
        }
    }
    ctx->pc = 0x1F7B5Cu;
    // 0x1f7b5c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1f7b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f7b60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1f7b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f7b64: 0x1471fff0  bne         $v1, $s1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1F7B64u;
    {
        const bool branch_taken_0x1f7b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x1F7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B64u;
        // 0x1f7b68: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b64) {
            ctx->pc = 0x1F7B28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f7b28;
        }
    }
    ctx->pc = 0x1F7B6Cu;
    // 0x1f7b6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f7b70:
    // 0x1f7b70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f7b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1f7b74: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7B74u;
    {
        const bool branch_taken_0x1f7b74 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B74u;
        // 0x1f7b78: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b74) {
            ctx->pc = 0x1F7B90u;
            goto label_1f7b90;
        }
    }
    ctx->pc = 0x1F7B7Cu;
    // 0x1f7b7c: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1f7b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7b80: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x1f7b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f7b84: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x1f7b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1f7b88: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1f7b88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x1f7b8c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x1f7b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_1f7b90:
    // 0x1f7b90: 0x1240ffb9  beqz        $s2, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1F7B90u;
    {
        const bool branch_taken_0x1f7b90 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B90u;
        // 0x1f7b94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b90) {
            ctx->pc = 0x1F7A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f7a78;
        }
    }
    ctx->pc = 0x1F7B98u;
label_1f7b98:
    // 0x1f7b98: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F7B98u;
    {
        const bool branch_taken_0x1f7b98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B98u;
        // 0x1f7b9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b98) {
            ctx->pc = 0x1F7BBCu;
            goto label_1f7bbc;
        }
    }
    ctx->pc = 0x1F7BA0u;
    // 0x1f7ba0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f7ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f7ba4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7BA4u;
    {
        const bool branch_taken_0x1f7ba4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BA4u;
        // 0x1f7ba8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7ba4) {
            ctx->pc = 0x1F7BBCu;
            goto label_1f7bbc;
        }
    }
    ctx->pc = 0x1F7BACu;
    // 0x1f7bac: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7BACu;
    {
        const bool branch_taken_0x1f7bac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F7BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BACu;
        // 0x1f7bb0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bac) {
            ctx->pc = 0x1F7BBCu;
            goto label_1f7bbc;
        }
    }
    ctx->pc = 0x1F7BB4u;
    // 0x1f7bb4: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7BB4u;
    {
        const bool branch_taken_0x1f7bb4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BB4u;
        // 0x1f7bb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bb4) {
            ctx->pc = 0x1F7BC4u;
            goto label_1f7bc4;
        }
    }
    ctx->pc = 0x1F7BBCu;
label_1f7bbc:
    // 0x1f7bbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f7bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7bc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f7bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f7bc4:
    // 0x1f7bc4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F7BC4u;
    {
        const bool branch_taken_0x1f7bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F7BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BC4u;
        // 0x1f7bc8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bc4) {
            ctx->pc = 0x1F7BE4u;
            goto label_1f7be4;
        }
    }
    ctx->pc = 0x1F7BCCu;
    // 0x1f7bcc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F7BCCu;
    {
        const bool branch_taken_0x1f7bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BCCu;
        // 0x1f7bd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bcc) {
            ctx->pc = 0x1F7BF4u;
            goto label_1f7bf4;
        }
    }
    ctx->pc = 0x1F7BD4u;
    // 0x1f7bd4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F7BD4u;
    SET_GPR_U32(ctx, 31, 0x1F7BDCu);
    ctx->pc = 0x1F7BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7BD4u;
    // 0x1f7bd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F7BD4u, 0x1F7BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BDCu;
label_1f7bdc:
    // 0x1f7bdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F7BDCu;
    {
        const bool branch_taken_0x1f7bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BDCu;
        // 0x1f7be0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bdc) {
            ctx->pc = 0x1F7BF4u;
            goto label_1f7bf4;
        }
    }
    ctx->pc = 0x1F7BE4u;
label_1f7be4:
    // 0x1f7be4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7BE4u;
    {
        const bool branch_taken_0x1f7be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f7be4) {
            ctx->pc = 0x1F7BF4u;
            goto label_1f7bf4;
        }
    }
    ctx->pc = 0x1F7BECu;
    // 0x1f7bec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F7BECu;
    SET_GPR_U32(ctx, 31, 0x1F7BF4u);
    ctx->pc = 0x1F7BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7BECu;
    // 0x1f7bf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F7BECu, 0x1F7BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7BF4u;
label_1f7bf4:
    // 0x1f7bf4: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x1F7BF4u;
    {
        const bool branch_taken_0x1f7bf4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7BF4u;
        // 0x1f7bf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7bf4) {
            ctx->pc = 0x1F7C30u;
            goto label_1f7c30;
        }
    }
    ctx->pc = 0x1F7BFCu;
    // 0x1f7bfc: 0x241701ff  addiu       $s7, $zero, 0x1FF
    ctx->pc = 0x1f7bfcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f7c00: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1f7c00u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1f7c04: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x1f7c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f7c08:
    // 0x1f7c08: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1f7c08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f7c0c: 0x10d70004  beq         $a2, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F7C0Cu;
    {
        const bool branch_taken_0x1f7c0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 23));
        ctx->pc = 0x1F7C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C0Cu;
        // 0x1f7c10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c0c) {
            ctx->pc = 0x1F7C20u;
            goto label_1f7c20;
        }
    }
    ctx->pc = 0x1F7C14u;
    // 0x1f7c14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F7C14u;
    SET_GPR_U32(ctx, 31, 0x1F7C1Cu);
    ctx->pc = 0x1F7C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C14u;
    // 0x1f7c18: 0x26c50a98  addiu       $a1, $s6, 0xA98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 2712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F7C14u, 0x1F7C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C1Cu;
label_1f7c1c:
    // 0x1f7c1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f7c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f7c20:
    // 0x1f7c20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f7c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f7c24: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x1f7c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x1f7c28: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F7C28u;
    {
        const bool branch_taken_0x1f7c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C28u;
        // 0x1f7c2c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7c28) {
            ctx->pc = 0x1F7C08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f7c08;
        }
    }
    ctx->pc = 0x1F7C30u;
label_1f7c30:
    // 0x1f7c30: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1F7C30u;
    SET_GPR_U32(ctx, 31, 0x1F7C38u);
    ctx->pc = 0x1F7C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C30u;
    // 0x1f7c34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1F7C30u, 0x1F7C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C38u;
label_1f7c38:
    // 0x1f7c38: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1F7C38u;
    SET_GPR_U32(ctx, 31, 0x1F7C40u);
    ctx->pc = 0x1F7C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7C38u;
    // 0x1f7c3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1F7C38u, 0x1F7C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7C40u;
label_1f7c40:
    // 0x1f7c40: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1f7c40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7c44: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1f7c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f7c48: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1f7c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f7c4c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1f7c4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f7c50: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1f7c50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f7c54: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1f7c54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f7c58: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1f7c58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f7c5c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f7c5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f7c60: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1f7c60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f7c64: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f7c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f7c68: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7C68u;
        // 0x1f7c6c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7C70u;
}
