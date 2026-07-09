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

// Function: FUN_001f8020
// Address: 0x1f8020 - 0x1f8110
void FUN_001f8020_0x1f8020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f8020_0x1f8020");
#endif

    switch (ctx->pc) {
        case 0x1f8084u: goto label_1f8084;
        case 0x1f80a4u: goto label_1f80a4;
        case 0x1f80d4u: goto label_1f80d4;
        default: break;
    }

    ctx->pc = 0x1f8020u;

    // 0x1f8020: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f8020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f8024: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x1f8024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1f8028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f8028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f802c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1f802cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1f8030: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x1f8030u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f8034: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f8034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f8038: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f8038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f803c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1f803cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1f8040: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f8040u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8044: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1f8044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1f8048: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1f8048u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f804c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f804cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f8050: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f8050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8054: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x1f8054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x1f8058: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f8058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f805c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F805Cu;
    {
        const bool branch_taken_0x1f805c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F805Cu;
        // 0x1f8060: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f805c) {
            ctx->pc = 0x1F8068u;
            goto label_1f8068;
        }
    }
    ctx->pc = 0x1F8064u;
    // 0x1f8064: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f8064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1f8068:
    // 0x1f8068: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f8068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f806c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f806cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8070: 0x24a5bb68  addiu       $a1, $a1, -0x4498
    ctx->pc = 0x1f8070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949736));
    // 0x1f8074: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f8074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8078: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f8078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f807c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F807Cu;
    SET_GPR_U32(ctx, 31, 0x1F8084u);
    ctx->pc = 0x1F8080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F807Cu;
    // 0x1f8080: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F807Cu, 0x1F8084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8084u;
label_1f8084:
    // 0x1f8084: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1F8084u;
    {
        const bool branch_taken_0x1f8084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8084u;
        // 0x1f8088: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8084) {
            ctx->pc = 0x1F80F0u;
            goto label_1f80f0;
        }
    }
    ctx->pc = 0x1F808Cu;
    // 0x1f808c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f808cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f8090: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x1f8090u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f8094: 0x24a5f790  addiu       $a1, $a1, -0x870
    ctx->pc = 0x1f8094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965136));
    // 0x1f8098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f8098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f809c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F809Cu;
    SET_GPR_U32(ctx, 31, 0x1F80A4u);
    ctx->pc = 0x1F80A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F809Cu;
    // 0x1f80a0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F809Cu, 0x1F80A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80A4u;
label_1f80a4:
    // 0x1f80a4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1F80A4u;
    {
        const bool branch_taken_0x1f80a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F80A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80A4u;
        // 0x1f80a8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80a4) {
            ctx->pc = 0x1F80F0u;
            goto label_1f80f0;
        }
    }
    ctx->pc = 0x1F80ACu;
    // 0x1f80ac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f80acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f80b0: 0x1453000f  bne         $v0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x1F80B0u;
    {
        const bool branch_taken_0x1f80b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x1F80B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80B0u;
        // 0x1f80b4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80b0) {
            ctx->pc = 0x1F80F0u;
            goto label_1f80f0;
        }
    }
    ctx->pc = 0x1F80B8u;
    // 0x1f80b8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f80b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f80bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f80bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f80c0: 0x24a5fb18  addiu       $a1, $a1, -0x4E8
    ctx->pc = 0x1f80c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966040));
    // 0x1f80c4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1f80c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f80c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f80c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f80cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F80CCu;
    SET_GPR_U32(ctx, 31, 0x1F80D4u);
    ctx->pc = 0x1F80D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F80CCu;
    // 0x1f80d0: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F80CCu, 0x1F80D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F80D4u;
label_1f80d4:
    // 0x1f80d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F80D4u;
    {
        const bool branch_taken_0x1f80d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80D4u;
        // 0x1f80d8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80d4) {
            ctx->pc = 0x1F80F0u;
            goto label_1f80f0;
        }
    }
    ctx->pc = 0x1F80DCu;
    // 0x1f80dc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F80DCu;
    {
        const bool branch_taken_0x1f80dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F80DCu;
        // 0x1f80e0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f80dc) {
            ctx->pc = 0x1F80ECu;
            goto label_1f80ec;
        }
    }
    ctx->pc = 0x1F80E4u;
    // 0x1f80e4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1f80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f80e8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1f80e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1f80ec:
    // 0x1f80ec: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x1f80ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f80f0:
    // 0x1f80f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1f80f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f80f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f80f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f80f8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1f80f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f80fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f80fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8100: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1f8100u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f8104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8108: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8108u;
        // 0x1f810c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F8110u;
}
