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

// Function: FUN_001a8040
// Address: 0x1a8040 - 0x1a8110
void FUN_001a8040_0x1a8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a8040_0x1a8040");
#endif

    switch (ctx->pc) {
        case 0x1a8084u: goto label_1a8084;
        case 0x1a8098u: goto label_1a8098;
        case 0x1a80e0u: goto label_1a80e0;
        case 0x1a80f8u: goto label_1a80f8;
        default: break;
    }

    ctx->pc = 0x1a8040u;

    // 0x1a8040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8044: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1a8044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1a8048: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a804c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1a804cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1a8050: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1a8050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8054: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a8054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a8058: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a8058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a805c: 0x24a5b520  addiu       $a1, $a1, -0x4AE0
    ctx->pc = 0x1a805cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948128));
    // 0x1a8060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a8060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a8064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a8064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8068: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1a8068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1a806c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1a806cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8070: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1a8070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1a8074: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a8074u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8078: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1a8078u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a807c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A807Cu;
    SET_GPR_U32(ctx, 31, 0x1A8084u);
    ctx->pc = 0x1A8080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A807Cu;
    // 0x1a8080: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A807Cu, 0x1A8084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8084u;
label_1a8084:
    // 0x1a8084: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8088: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A8088u;
    {
        const bool branch_taken_0x1a8088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8088u;
        // 0x1a808c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8088) {
            ctx->pc = 0x1A809Cu;
            goto label_1a809c;
        }
    }
    ctx->pc = 0x1A8090u;
    // 0x1a8090: 0xc069cf0  jal         func_1A73C0
    ctx->pc = 0x1A8090u;
    SET_GPR_U32(ctx, 31, 0x1A8098u);
    ctx->pc = 0x1A8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8090u;
    // 0x1a8094: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A73C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A73C0u, 0x1A8090u, 0x1A8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8098u;
label_1a8098:
    // 0x1a8098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a8098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a809c:
    // 0x1a809c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A809Cu;
    {
        const bool branch_taken_0x1a809c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A80A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A809Cu;
        // 0x1a80a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a809c) {
            ctx->pc = 0x1A80C0u;
            goto label_1a80c0;
        }
    }
    ctx->pc = 0x1A80A4u;
    // 0x1a80a4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a80a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a80a8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A80A8u;
    {
        const bool branch_taken_0x1a80a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A80ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80A8u;
        // 0x1a80ac: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80a8) {
            ctx->pc = 0x1A80C0u;
            goto label_1a80c0;
        }
    }
    ctx->pc = 0x1A80B0u;
    // 0x1a80b0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A80B0u;
    {
        const bool branch_taken_0x1a80b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80B0u;
        // 0x1a80b4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80b0) {
            ctx->pc = 0x1A80C0u;
            goto label_1a80c0;
        }
    }
    ctx->pc = 0x1A80B8u;
    // 0x1a80b8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A80B8u;
    {
        const bool branch_taken_0x1a80b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80B8u;
        // 0x1a80bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80b8) {
            ctx->pc = 0x1A80C8u;
            goto label_1a80c8;
        }
    }
    ctx->pc = 0x1A80C0u;
label_1a80c0:
    // 0x1a80c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a80c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a80c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a80c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a80c8:
    // 0x1a80c8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A80C8u;
    {
        const bool branch_taken_0x1a80c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80C8u;
        // 0x1a80cc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80c8) {
            ctx->pc = 0x1A80E8u;
            goto label_1a80e8;
        }
    }
    ctx->pc = 0x1A80D0u;
    // 0x1a80d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A80D0u;
    {
        const bool branch_taken_0x1a80d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A80D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80D0u;
        // 0x1a80d4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80d0) {
            ctx->pc = 0x1A80F8u;
            goto label_1a80f8;
        }
    }
    ctx->pc = 0x1A80D8u;
    // 0x1a80d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A80D8u;
    SET_GPR_U32(ctx, 31, 0x1A80E0u);
    ctx->pc = 0x1A80DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80D8u;
    // 0x1a80dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A80D8u, 0x1A80E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80E0u;
label_1a80e0:
    // 0x1a80e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A80E0u;
    {
        const bool branch_taken_0x1a80e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A80E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80E0u;
        // 0x1a80e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80e0) {
            ctx->pc = 0x1A80F8u;
            goto label_1a80f8;
        }
    }
    ctx->pc = 0x1A80E8u;
label_1a80e8:
    // 0x1a80e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A80E8u;
    {
        const bool branch_taken_0x1a80e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A80E8u;
        // 0x1a80ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a80e8) {
            ctx->pc = 0x1A80FCu;
            goto label_1a80fc;
        }
    }
    ctx->pc = 0x1A80F0u;
    // 0x1a80f0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A80F0u;
    SET_GPR_U32(ctx, 31, 0x1A80F8u);
    ctx->pc = 0x1A80F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A80F0u;
    // 0x1a80f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A80F0u, 0x1A80F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A80F8u;
label_1a80f8:
    // 0x1a80f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a80f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a80fc:
    // 0x1a80fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a80fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8100: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a8100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a8104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8108: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8108u;
        // 0x1a810c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8110u;
}
