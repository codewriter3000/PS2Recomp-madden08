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

// Function: sub_001E1A80
// Address: 0x1e1a80 - 0x1e1f30
void sub_001E1A80_0x1e1a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1A80_0x1e1a80");
#endif

    switch (ctx->pc) {
        case 0x1e1ad4u: goto label_1e1ad4;
        case 0x1e1af4u: goto label_1e1af4;
        case 0x1e1b18u: goto label_1e1b18;
        case 0x1e1b2cu: goto label_1e1b2c;
        case 0x1e1b4cu: goto label_1e1b4c;
        case 0x1e1c94u: goto label_1e1c94;
        case 0x1e1ce4u: goto label_1e1ce4;
        case 0x1e1d20u: goto label_1e1d20;
        case 0x1e1e6cu: goto label_1e1e6c;
        case 0x1e1eacu: goto label_1e1eac;
        default: break;
    }

    ctx->pc = 0x1e1a80u;

    // 0x1e1a80: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1e1a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1e1a84: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x1e1a84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1e1a88: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1e1a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1e1a8c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1e1a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1e1a90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e1a90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a94: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1e1a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1e1a98: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1e1a98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a9c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e1a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1e1aa0: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1e1aa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1aa4: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1e1aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1e1aa8: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x1e1aa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1aac: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1e1aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1e1ab0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e1ab0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ab4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1e1ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1e1ab8: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1e1ab8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1abc: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1e1abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1e1ac0: 0xafa7003c  sw          $a3, 0x3C($sp)
    ctx->pc = 0x1e1ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 7));
    // 0x1e1ac4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1e1ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1e1ac8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1e1ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1e1acc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E1ACCu;
    SET_GPR_U32(ctx, 31, 0x1E1AD4u);
    ctx->pc = 0x1E1AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1ACCu;
    // 0x1e1ad0: 0x241301ff  addiu       $s3, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E1ACCu, 0x1E1AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1AD4u;
label_1e1ad4:
    // 0x1e1ad4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e1ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e1ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1adc: 0x24a5a0e8  addiu       $a1, $a1, -0x5F18
    ctx->pc = 0x1e1adcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942952));
    // 0x1e1ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ae4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1e1ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e1ae8: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1e1ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1e1aec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1AECu;
    SET_GPR_U32(ctx, 31, 0x1E1AF4u);
    ctx->pc = 0x1E1AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1AECu;
    // 0x1e1af0: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1AECu, 0x1E1AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1AF4u;
label_1e1af4:
    // 0x1e1af4: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1af4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1af8: 0x15600008  bnez        $t3, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1AF8u;
    {
        const bool branch_taken_0x1e1af8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1AF8u;
        // 0x1e1afc: 0xafb3001c  sw          $s3, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1af8) {
            ctx->pc = 0x1E1B1Cu;
            goto label_1e1b1c;
        }
    }
    ctx->pc = 0x1E1B00u;
    // 0x1e1b00: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e1b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e1b04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e1b04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b08: 0x24a5a130  addiu       $a1, $a1, -0x5ED0
    ctx->pc = 0x1e1b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943024));
    // 0x1e1b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1B10u;
    SET_GPR_U32(ctx, 31, 0x1E1B18u);
    ctx->pc = 0x1E1B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B10u;
    // 0x1e1b14: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1B10u, 0x1E1B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B18u;
label_1e1b18:
    // 0x1e1b18: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1b18u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1b1c:
    // 0x1e1b1c: 0x15600004  bnez        $t3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1B1Cu;
    {
        const bool branch_taken_0x1e1b1c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B1Cu;
        // 0x1e1b20: 0xa7a00010  sh          $zero, 0x10($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b1c) {
            ctx->pc = 0x1E1B30u;
            goto label_1e1b30;
        }
    }
    ctx->pc = 0x1E1B24u;
    // 0x1e1b24: 0xc078492  jal         func_1E1248
    ctx->pc = 0x1E1B24u;
    SET_GPR_U32(ctx, 31, 0x1E1B2Cu);
    ctx->pc = 0x1E1B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B24u;
    // 0x1e1b28: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1248u, 0x1E1B24u, 0x1E1B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B2Cu;
label_1e1b2c:
    // 0x1e1b2c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1b2cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1b30:
    // 0x1e1b30: 0x15600007  bnez        $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1B30u;
    {
        const bool branch_taken_0x1e1b30 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B30u;
        // 0x1e1b34: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b30) {
            ctx->pc = 0x1E1B50u;
            goto label_1e1b50;
        }
    }
    ctx->pc = 0x1E1B38u;
    // 0x1e1b38: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e1b38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e1b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b40: 0x24a57838  addiu       $a1, $a1, 0x7838
    ctx->pc = 0x1e1b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30776));
    // 0x1e1b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E1B44u;
    SET_GPR_U32(ctx, 31, 0x1E1B4Cu);
    ctx->pc = 0x1E1B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B44u;
    // 0x1e1b48: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1B44u, 0x1E1B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B4Cu;
label_1e1b4c:
    // 0x1e1b4c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1b4cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1b50:
    // 0x1e1b50: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1e1b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1b54: 0x2609ffff  addiu       $t1, $s0, -0x1
    ctx->pc = 0x1e1b54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1e1b58: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x1e1b58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e1b5c: 0x15600018  bnez        $t3, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E1B5Cu;
    {
        const bool branch_taken_0x1e1b5c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B5Cu;
        // 0x1e1b60: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b5c) {
            ctx->pc = 0x1E1BC0u;
            goto label_1e1bc0;
        }
    }
    ctx->pc = 0x1E1B64u;
    // 0x1e1b64: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1e1b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e1b68: 0x50930016  beql        $a0, $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1E1B68u;
    {
        const bool branch_taken_0x1e1b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        if (branch_taken_0x1e1b68) {
            ctx->pc = 0x1E1B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1B68u;
            // 0x1e1b6c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1BC4u;
            goto label_1e1bc4;
        }
    }
    ctx->pc = 0x1E1B70u;
    // 0x1e1b70: 0x90001b  divu        $zero, $a0, $s0
    ctx->pc = 0x1e1b70u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1e1b74: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1B74u;
    {
        const bool branch_taken_0x1e1b74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1b74) {
            ctx->pc = 0x1E1B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1B74u;
            // 0x1e1b78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1B7Cu;
            goto label_1e1b7c;
        }
    }
    ctx->pc = 0x1E1B7Cu;
label_1e1b7c:
    // 0x1e1b7c: 0x1012  mflo        $v0
    ctx->pc = 0x1e1b7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e1b80: 0x1810  mfhi        $v1
    ctx->pc = 0x1e1b80u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1e1b84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e1b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b88: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E1B88u;
    {
        const bool branch_taken_0x1e1b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B88u;
        // 0x1e1b8c: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b88) {
            ctx->pc = 0x1E1BB8u;
            goto label_1e1bb8;
        }
    }
    ctx->pc = 0x1E1B90u;
    // 0x1e1b90: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x1e1b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1e1b94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1B94u;
    {
        const bool branch_taken_0x1e1b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1B94u;
        // 0x1e1b98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1b94) {
            ctx->pc = 0x1E1BBCu;
            goto label_1e1bbc;
        }
    }
    ctx->pc = 0x1E1B9Cu;
    // 0x1e1b9c: 0x2c82000a  sltiu       $v0, $a0, 0xA
    ctx->pc = 0x1e1b9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1e1ba0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1BA0u;
    {
        const bool branch_taken_0x1e1ba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BA0u;
        // 0x1e1ba4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ba0) {
            ctx->pc = 0x1E1BBCu;
            goto label_1e1bbc;
        }
    }
    ctx->pc = 0x1E1BA8u;
    // 0x1e1ba8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1BA8u;
    {
        const bool branch_taken_0x1e1ba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ba8) {
            ctx->pc = 0x1E1BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1BA8u;
            // 0x1e1bac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1BB0u;
            goto label_1e1bb0;
        }
    }
    ctx->pc = 0x1E1BB0u;
label_1e1bb0:
    // 0x1e1bb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1BB0u;
    {
        const bool branch_taken_0x1e1bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BB0u;
        // 0x1e1bb4: 0x30a300ff  andi        $v1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1bb0) {
            ctx->pc = 0x1E1BBCu;
            goto label_1e1bbc;
        }
    }
    ctx->pc = 0x1E1BB8u;
label_1e1bb8:
    // 0x1e1bb8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e1bb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1bbc:
    // 0x1e1bbc: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x1e1bbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1e1bc0:
    // 0x1e1bc0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e1bc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1bc4:
    // 0x1e1bc4: 0x15600028  bnez        $t3, . + 4 + (0x28 << 2)
    ctx->pc = 0x1E1BC4u;
    {
        const bool branch_taken_0x1e1bc4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BC4u;
        // 0x1e1bc8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1bc4) {
            ctx->pc = 0x1E1C68u;
            goto label_1e1c68;
        }
    }
    ctx->pc = 0x1E1BCCu;
    // 0x1e1bcc: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x1e1bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1e1bd0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E1BD0u;
    {
        const bool branch_taken_0x1e1bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1BD0u;
        // 0x1e1bd4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1bd0) {
            ctx->pc = 0x1E1C48u;
            goto label_1e1c48;
        }
    }
    ctx->pc = 0x1E1BD8u;
    // 0x1e1bd8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e1bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e1bdc: 0x2441818  mult        $v1, $s2, $a0
    ctx->pc = 0x1e1bdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1be0: 0x2442818  mult        $a1, $s2, $a0
    ctx->pc = 0x1e1be0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e1be4: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e1be8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1BE8u;
    {
        const bool branch_taken_0x1e1be8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1be8) {
            ctx->pc = 0x1E1BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1BE8u;
            // 0x1e1bec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1BF0u;
            goto label_1e1bf0;
        }
    }
    ctx->pc = 0x1E1BF0u;
label_1e1bf0:
    // 0x1e1bf0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1e1bf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1e1bf4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1e1bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e1bf8: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1e1bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e1bfc: 0x834021  addu        $t0, $a0, $v1
    ctx->pc = 0x1e1bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1e1c00: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1e1c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e1c04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1e1c04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1e1c08: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1e1c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e1c0c: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x1e1c0cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e1c10: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x1e1c10u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e1c14: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1e1c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1e1c18: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x1e1c18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e1c1c: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x1e1c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e1c20: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x1e1c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e1c24: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x1e1c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1e1c28: 0x691818  mult        $v1, $v1, $t1
    ctx->pc = 0x1e1c28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1c2c: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1e1c2cu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e1c30: 0x1012  mflo        $v0
    ctx->pc = 0x1e1c30u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e1c34: 0x70001b  divu        $zero, $v1, $s0
    ctx->pc = 0x1e1c34u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1e1c38: 0xc29823  subu        $s3, $a2, $v0
    ctx->pc = 0x1e1c38u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1e1c3c: 0x1812  mflo        $v1
    ctx->pc = 0x1e1c3cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1e1c40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1C40u;
    {
        const bool branch_taken_0x1e1c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C40u;
        // 0x1e1c44: 0xe38823  subu        $s1, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c40) {
            ctx->pc = 0x1E1C68u;
            goto label_1e1c68;
        }
    }
    ctx->pc = 0x1E1C48u;
label_1e1c48:
    // 0x1e1c48: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e1c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e1c4c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e1c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e1c50: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1e1c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1c54: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e1c58: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x1e1c58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1c5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e1c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e1c60: 0x90910001  lbu         $s1, 0x1($a0)
    ctx->pc = 0x1e1c60u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1e1c64: 0x90730000  lbu         $s3, 0x0($v1)
    ctx->pc = 0x1e1c64u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_1e1c68:
    // 0x1e1c68: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1e1c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1e1c6c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x1e1c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x1e1c70: 0x15600009  bnez        $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1C70u;
    {
        const bool branch_taken_0x1e1c70 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C70u;
        // 0x1e1c74: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c70) {
            ctx->pc = 0x1E1C98u;
            goto label_1e1c98;
        }
    }
    ctx->pc = 0x1E1C78u;
    // 0x1e1c78: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1e1c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1e1c7c: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1e1c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1e1c80: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1e1c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e1c84: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1e1c84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1e1c88: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1e1c88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e1c8c: 0xc0782e6  jal         func_1E0B98
    ctx->pc = 0x1E1C8Cu;
    SET_GPR_U32(ctx, 31, 0x1E1C94u);
    ctx->pc = 0x1E1C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C8Cu;
    // 0x1e1c90: 0x27a9002c  addiu       $t1, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0B98u, 0x1E1C8Cu, 0x1E1C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C94u;
label_1e1c94:
    // 0x1e1c94: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1c94u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1c98:
    // 0x1e1c98: 0x15600005  bnez        $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1C98u;
    {
        const bool branch_taken_0x1e1c98 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1C98u;
        // 0x1e1c9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1c98) {
            ctx->pc = 0x1E1CB0u;
            goto label_1e1cb0;
        }
    }
    ctx->pc = 0x1E1CA0u;
    // 0x1e1ca0: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x1e1ca0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ca4: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1e1ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e1ca8: 0x3a02000f  xori        $v0, $s0, 0xF
    ctx->pc = 0x1e1ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)15);
    // 0x1e1cac: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x1e1cacu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_1e1cb0:
    // 0x1e1cb0: 0x1560000d  bnez        $t3, . + 4 + (0xD << 2)
    ctx->pc = 0x1E1CB0u;
    {
        const bool branch_taken_0x1e1cb0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CB0u;
        // 0x1e1cb4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cb0) {
            ctx->pc = 0x1E1CE8u;
            goto label_1e1ce8;
        }
    }
    ctx->pc = 0x1E1CB8u;
    // 0x1e1cb8: 0x24021fff  addiu       $v0, $zero, 0x1FFF
    ctx->pc = 0x1e1cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e1cbc: 0x12e20003  beq         $s7, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E1CBCu;
    {
        const bool branch_taken_0x1e1cbc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CBCu;
        // 0x1e1cc0: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cbc) {
            ctx->pc = 0x1E1CCCu;
            goto label_1e1ccc;
        }
    }
    ctx->pc = 0x1E1CC4u;
    // 0x1e1cc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1CC4u;
    {
        const bool branch_taken_0x1e1cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CC4u;
        // 0x1e1cc8: 0xafb70030  sw          $s7, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1cc4) {
            ctx->pc = 0x1E1CE8u;
            goto label_1e1ce8;
        }
    }
    ctx->pc = 0x1E1CCCu;
label_1e1ccc:
    // 0x1e1ccc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e1cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1cd0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1e1cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e1cd4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e1cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1cd8: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1e1cd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e1cdc: 0xc068012  jal         func_1A0048
    ctx->pc = 0x1E1CDCu;
    SET_GPR_U32(ctx, 31, 0x1E1CE4u);
    ctx->pc = 0x1E1CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CDCu;
    // 0x1e1ce0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x1E1CDCu, 0x1E1CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CE4u;
label_1e1ce4:
    // 0x1e1ce4: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1ce4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1ce8:
    // 0x1e1ce8: 0x15600059  bnez        $t3, . + 4 + (0x59 << 2)
    ctx->pc = 0x1E1CE8u;
    {
        const bool branch_taken_0x1e1ce8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CE8u;
        // 0x1e1cec: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ce8) {
            ctx->pc = 0x1E1E50u;
            goto label_1e1e50;
        }
    }
    ctx->pc = 0x1E1CF0u;
    // 0x1e1cf0: 0x27a20034  addiu       $v0, $sp, 0x34
    ctx->pc = 0x1e1cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1e1cf4: 0x8fab003c  lw          $t3, 0x3C($sp)
    ctx->pc = 0x1e1cf4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1e1cf8: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x1e1cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1cfc: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1e1cfcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d00: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1e1d00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1e1d04: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x1e1d04u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d08: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1e1d08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e1d0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e1d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e1d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e1d14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e1d14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d18: 0xc0680b8  jal         func_1A02E0
    ctx->pc = 0x1E1D18u;
    SET_GPR_U32(ctx, 31, 0x1E1D20u);
    ctx->pc = 0x1E1D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1D18u;
    // 0x1e1d1c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A02E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A02E0u, 0x1E1D18u, 0x1E1D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1D20u;
label_1e1d20:
    // 0x1e1d20: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1d20u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1d24: 0x5560006e  bnel        $t3, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x1E1D24u;
    {
        const bool branch_taken_0x1e1d24 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1d24) {
            ctx->pc = 0x1E1D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1D24u;
            // 0x1e1d28: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1EE0u;
            goto label_1e1ee0;
        }
    }
    ctx->pc = 0x1E1D2Cu;
    // 0x1e1d2c: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1e1d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1e1d30: 0x10900047  beq         $a0, $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E1D30u;
    {
        const bool branch_taken_0x1e1d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x1E1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D30u;
        // 0x1e1d34: 0x8fa60028  lw          $a2, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d30) {
            ctx->pc = 0x1E1E50u;
            goto label_1e1e50;
        }
    }
    ctx->pc = 0x1E1D38u;
    // 0x1e1d38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e1d38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e1d3c: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1D3Cu;
    {
        const bool branch_taken_0x1e1d3c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D3Cu;
        // 0x1e1d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d3c) {
            ctx->pc = 0x1E1D5Cu;
            goto label_1e1d5c;
        }
    }
    ctx->pc = 0x1E1D44u;
    // 0x1e1d44: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x1e1d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e1d48: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1e1d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1e1d4c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1D4Cu;
    {
        const bool branch_taken_0x1e1d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E1D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D4Cu;
        // 0x1e1d50: 0x206102b  sltu        $v0, $s0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d4c) {
            ctx->pc = 0x1E1D60u;
            goto label_1e1d60;
        }
    }
    ctx->pc = 0x1E1D54u;
    // 0x1e1d54: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1E1D54u;
    {
        const bool branch_taken_0x1e1d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D54u;
        // 0x1e1d58: 0x160282d  daddu       $a1, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d54) {
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1D5Cu;
label_1e1d5c:
    // 0x1e1d5c: 0x206102b  sltu        $v0, $s0, $a2
    ctx->pc = 0x1e1d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_1e1d60:
    // 0x1e1d60: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1D60u;
    {
        const bool branch_taken_0x1e1d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D60u;
        // 0x1e1d64: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d60) {
            ctx->pc = 0x1E1D80u;
            goto label_1e1d80;
        }
    }
    ctx->pc = 0x1E1D68u;
    // 0x1e1d68: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e1d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e1d6c: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1e1d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1d70: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e1d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e1d74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1d78: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1E1D78u;
    {
        const bool branch_taken_0x1e1d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D78u;
        // 0x1e1d7c: 0x80450002  lb          $a1, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d78) {
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1D80u;
label_1e1d80:
    // 0x1e1d80: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x1e1d80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1e1d84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E1D84u;
    {
        const bool branch_taken_0x1e1d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D84u;
        // 0x1e1d88: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d84) {
            ctx->pc = 0x1E1DA0u;
            goto label_1e1da0;
        }
    }
    ctx->pc = 0x1E1D8Cu;
    // 0x1e1d8c: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1e1d8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1d90: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e1d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e1d94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1d98: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1E1D98u;
    {
        const bool branch_taken_0x1e1d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1D98u;
        // 0x1e1d9c: 0x80450003  lb          $a1, 0x3($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1d98) {
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1DA0u;
label_1e1da0:
    // 0x1e1da0: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1e1da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1e1da4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1e1da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1e1da8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1DA8u;
    {
        const bool branch_taken_0x1e1da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DA8u;
        // 0x1e1dac: 0x24030006  addiu       $v1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1da8) {
            ctx->pc = 0x1E1DC8u;
            goto label_1e1dc8;
        }
    }
    ctx->pc = 0x1E1DB0u;
    // 0x1e1db0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e1db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1e1db4: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1e1db4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1db8: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e1db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e1dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1dc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1DC0u;
    {
        const bool branch_taken_0x1e1dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DC0u;
        // 0x1e1dc4: 0x80450005  lb          $a1, 0x5($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1dc0) {
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1DC8u;
label_1e1dc8:
    // 0x1e1dc8: 0x90102b  sltu        $v0, $a0, $s0
    ctx->pc = 0x1e1dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1e1dcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E1DCCu;
    {
        const bool branch_taken_0x1e1dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1DCCu;
        // 0x1e1dd0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1dcc) {
            ctx->pc = 0x1E1DE4u;
            goto label_1e1de4;
        }
    }
    ctx->pc = 0x1E1DD4u;
    // 0x1e1dd4: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x1e1dd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1dd8: 0x24423cb8  addiu       $v0, $v0, 0x3CB8
    ctx->pc = 0x1e1dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15544));
    // 0x1e1ddc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1de0: 0x80450004  lb          $a1, 0x4($v0)
    ctx->pc = 0x1e1de0u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_1e1de4:
    // 0x1e1de4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x1e1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1e1de8: 0x24a60064  addiu       $a2, $a1, 0x64
    ctx->pc = 0x1e1de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
    // 0x1e1dec: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e1decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e1df0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1DF0u;
    {
        const bool branch_taken_0x1e1df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1df0) {
            ctx->pc = 0x1E1DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1DF0u;
            // 0x1e1df4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1DF8u;
            goto label_1e1df8;
        }
    }
    ctx->pc = 0x1E1DF8u;
label_1e1df8:
    // 0x1e1df8: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1e1df8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e1dfc: 0x24031fff  addiu       $v1, $zero, 0x1FFF
    ctx->pc = 0x1e1dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1e1e00: 0x1012  mflo        $v0
    ctx->pc = 0x1e1e00u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e1e04: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e1e04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e1e08: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e1e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e1e0c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e1e0cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e1e10: 0x1012  mflo        $v0
    ctx->pc = 0x1e1e10u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e1e14: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1e1e14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e1e18: 0x16e3000d  bne         $s7, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E1E18u;
    {
        const bool branch_taken_0x1e1e18 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E1E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E18u;
        // 0x1e1e1c: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e18) {
            ctx->pc = 0x1E1E50u;
            goto label_1e1e50;
        }
    }
    ctx->pc = 0x1E1E20u;
    // 0x1e1e20: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1e1e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1e24: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1E24u;
    {
        const bool branch_taken_0x1e1e24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1e24) {
            ctx->pc = 0x1E1E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1E24u;
            // 0x1e1e28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1E2Cu;
            goto label_1e1e2c;
        }
    }
    ctx->pc = 0x1E1E2Cu;
label_1e1e2c:
    // 0x1e1e2c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1e1e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e1e30: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x1e1e30u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e1e34: 0x1012  mflo        $v0
    ctx->pc = 0x1e1e34u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e1e38: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1e1e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e1e3c: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1e1e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1e1e40: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1e1e40u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1e1e44: 0x1012  mflo        $v0
    ctx->pc = 0x1e1e44u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1e1e48: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x1e1e48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1e1e4c: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1e1e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_1e1e50:
    // 0x1e1e50: 0x15600023  bnez        $t3, . + 4 + (0x23 << 2)
    ctx->pc = 0x1E1E50u;
    {
        const bool branch_taken_0x1e1e50 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E50u;
        // 0x1e1e54: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e50) {
            ctx->pc = 0x1E1EE0u;
            goto label_1e1ee0;
        }
    }
    ctx->pc = 0x1E1E58u;
    // 0x1e1e58: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1e1e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1e1e5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e1e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e1e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e64: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1E1E64u;
    SET_GPR_U32(ctx, 31, 0x1E1E6Cu);
    ctx->pc = 0x1E1E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1E64u;
    // 0x1e1e68: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1E1E64u, 0x1E1E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1E6Cu;
label_1e1e6c:
    // 0x1e1e6c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1e6cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e70: 0x1560001b  bnez        $t3, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E1E70u;
    {
        const bool branch_taken_0x1e1e70 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E70u;
        // 0x1e1e74: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e70) {
            ctx->pc = 0x1E1EE0u;
            goto label_1e1ee0;
        }
    }
    ctx->pc = 0x1E1E78u;
    // 0x1e1e78: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x1e1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1e1e7c: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x1e1e7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1e1e80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E1E80u;
    {
        const bool branch_taken_0x1e1e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1E80u;
        // 0x1e1e84: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1e80) {
            ctx->pc = 0x1E1E94u;
            goto label_1e1e94;
        }
    }
    ctx->pc = 0x1E1E88u;
    // 0x1e1e88: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x1e1e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1e1e8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e1e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e1e90: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1e1e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_1e1e94:
    // 0x1e1e94: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x1e1e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1e1e98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1e1e98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1e9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e1e9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ea0: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x1e1ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1e1ea4: 0xc0681ea  jal         func_1A07A8
    ctx->pc = 0x1E1EA4u;
    SET_GPR_U32(ctx, 31, 0x1E1EACu);
    ctx->pc = 0x1E1EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1EA4u;
    // 0x1e1ea8: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A07A8u, 0x1E1EA4u, 0x1E1EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1EACu;
label_1e1eac:
    // 0x1e1eac: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1e1eacu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1eb0: 0x1560000b  bnez        $t3, . + 4 + (0xB << 2)
    ctx->pc = 0x1E1EB0u;
    {
        const bool branch_taken_0x1e1eb0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1eb0) {
            ctx->pc = 0x1E1EE0u;
            goto label_1e1ee0;
        }
    }
    ctx->pc = 0x1E1EB8u;
    // 0x1e1eb8: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1EB8u;
    {
        const bool branch_taken_0x1e1eb8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EB8u;
        // 0x1e1ebc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1eb8) {
            ctx->pc = 0x1E1EC4u;
            goto label_1e1ec4;
        }
    }
    ctx->pc = 0x1E1EC0u;
    // 0x1e1ec0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x1e1ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_1e1ec4:
    // 0x1e1ec4: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E1EC4u;
    {
        const bool branch_taken_0x1e1ec4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1EC4u;
        // 0x1e1ec8: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ec4) {
            ctx->pc = 0x1E1ED0u;
            goto label_1e1ed0;
        }
    }
    ctx->pc = 0x1E1ECCu;
    // 0x1e1ecc: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1e1eccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1e1ed0:
    // 0x1e1ed0: 0x56c00009  bnel        $s6, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1ED0u;
    {
        const bool branch_taken_0x1e1ed0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ed0) {
            ctx->pc = 0x1E1ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1ED0u;
            // 0x1e1ed4: 0xaed00000  sw          $s0, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1EF8u;
            goto label_1e1ef8;
        }
    }
    ctx->pc = 0x1E1ED8u;
    // 0x1e1ed8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E1ED8u;
    {
        const bool branch_taken_0x1e1ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1ED8u;
        // 0x1e1edc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1ed8) {
            ctx->pc = 0x1E1EFCu;
            goto label_1e1efc;
        }
    }
    ctx->pc = 0x1E1EE0u;
label_1e1ee0:
    // 0x1e1ee0: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1EE0u;
    {
        const bool branch_taken_0x1e1ee0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ee0) {
            ctx->pc = 0x1E1EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1EE0u;
            // 0x1e1ee4: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1EE8u;
            goto label_1e1ee8;
        }
    }
    ctx->pc = 0x1E1EE8u;
label_1e1ee8:
    // 0x1e1ee8: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1EE8u;
    {
        const bool branch_taken_0x1e1ee8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ee8) {
            ctx->pc = 0x1E1EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1EE8u;
            // 0x1e1eec: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1EF0u;
            goto label_1e1ef0;
        }
    }
    ctx->pc = 0x1E1EF0u;
label_1e1ef0:
    // 0x1e1ef0: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E1EF0u;
    {
        const bool branch_taken_0x1e1ef0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1ef0) {
            ctx->pc = 0x1E1EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E1EF0u;
            // 0x1e1ef4: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E1EF8u;
            goto label_1e1ef8;
        }
    }
    ctx->pc = 0x1E1EF8u;
label_1e1ef8:
    // 0x1e1ef8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1e1ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1e1efc:
    // 0x1e1efc: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1e1efcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1f00: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1e1f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e1f04: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1e1f04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e1f08: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1e1f08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e1f0c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1e1f0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e1f10: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1e1f10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1f14: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e1f14u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1f18: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1e1f18u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1f1c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1e1f1cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1f20: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e1f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1f24: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1F24u;
        // 0x1e1f28: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1F2Cu;
    // 0x1e1f2c: 0x0  nop
    ctx->pc = 0x1e1f2cu;
    // NOP
}
