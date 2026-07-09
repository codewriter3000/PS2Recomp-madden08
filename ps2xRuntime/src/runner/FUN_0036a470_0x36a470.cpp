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

// Function: FUN_0036a470
// Address: 0x36a470 - 0x36a500
void FUN_0036a470_0x36a470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a470_0x36a470");
#endif

    switch (ctx->pc) {
        case 0x36a470u: goto label_36a470;
        case 0x36a474u: goto label_36a474;
        case 0x36a478u: goto label_36a478;
        case 0x36a47cu: goto label_36a47c;
        case 0x36a480u: goto label_36a480;
        case 0x36a484u: goto label_36a484;
        case 0x36a488u: goto label_36a488;
        case 0x36a48cu: goto label_36a48c;
        case 0x36a490u: goto label_36a490;
        case 0x36a494u: goto label_36a494;
        case 0x36a498u: goto label_36a498;
        case 0x36a49cu: goto label_36a49c;
        case 0x36a4a0u: goto label_36a4a0;
        case 0x36a4a4u: goto label_36a4a4;
        case 0x36a4a8u: goto label_36a4a8;
        case 0x36a4acu: goto label_36a4ac;
        case 0x36a4b0u: goto label_36a4b0;
        case 0x36a4b4u: goto label_36a4b4;
        case 0x36a4b8u: goto label_36a4b8;
        case 0x36a4bcu: goto label_36a4bc;
        case 0x36a4c0u: goto label_36a4c0;
        case 0x36a4c4u: goto label_36a4c4;
        case 0x36a4c8u: goto label_36a4c8;
        case 0x36a4ccu: goto label_36a4cc;
        case 0x36a4d0u: goto label_36a4d0;
        case 0x36a4d4u: goto label_36a4d4;
        case 0x36a4d8u: goto label_36a4d8;
        case 0x36a4dcu: goto label_36a4dc;
        case 0x36a4e0u: goto label_36a4e0;
        case 0x36a4e4u: goto label_36a4e4;
        case 0x36a4e8u: goto label_36a4e8;
        case 0x36a4ecu: goto label_36a4ec;
        case 0x36a4f0u: goto label_36a4f0;
        case 0x36a4f4u: goto label_36a4f4;
        case 0x36a4f8u: goto label_36a4f8;
        case 0x36a4fcu: goto label_36a4fc;
        default: break;
    }

    ctx->pc = 0x36a470u;

label_36a470:
    // 0x36a470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36a470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36a474:
    // 0x36a474: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36a474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36a478:
    // 0x36a478: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36a478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36a47c:
    // 0x36a47c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36a480:
    // 0x36a480: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36a480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a484:
    // 0x36a484: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36a488:
    // 0x36a488: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36a488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36a48c:
    // 0x36a48c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36a48cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36a490:
    // 0x36a490: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a494:
    // 0x36a494: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x36a494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36a498:
    // 0x36a498: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x36a498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_36a49c:
    // 0x36a49c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x36a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36a4a0:
    // 0x36a4a0: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x36a4a0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_36a4a4:
    // 0x36a4a4: 0x24910070  addiu       $s1, $a0, 0x70
    ctx->pc = 0x36a4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
label_36a4a8:
    // 0x36a4a8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x36a4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36a4ac:
    // 0x36a4ac: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_36a4b0:
    if (ctx->pc == 0x36A4B0u) {
        ctx->pc = 0x36A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4ACu;
        // 0x36a4b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4B4u;
        goto label_36a4b4;
    }
    ctx->pc = 0x36A4ACu;
    {
        const bool branch_taken_0x36a4ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4ACu;
        // 0x36a4b0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a4ac) {
            ctx->pc = 0x36A4E4u;
            goto label_36a4e4;
        }
    }
    ctx->pc = 0x36A4B4u;
label_36a4b4:
    // 0x36a4b4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x36a4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_36a4b8:
    // 0x36a4b8: 0xc116efa  jal         func_45BBE8
label_36a4bc:
    if (ctx->pc == 0x36A4BCu) {
        ctx->pc = 0x36A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4B8u;
        // 0x36a4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4C0u;
        goto label_36a4c0;
    }
    ctx->pc = 0x36A4B8u;
    SET_GPR_U32(ctx, 31, 0x36A4C0u);
    ctx->pc = 0x36A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A4B8u;
    // 0x36a4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36A4B8u, 0x36A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A4C0u;
label_36a4c0:
    // 0x36a4c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36a4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36a4c4:
    // 0x36a4c4: 0x846401f8  lh          $a0, 0x1F8($v1)
    ctx->pc = 0x36a4c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 504)));
label_36a4c8:
    // 0x36a4c8: 0x8c6501fc  lw          $a1, 0x1FC($v1)
    ctx->pc = 0x36a4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 508)));
label_36a4cc:
    // 0x36a4cc: 0xa0f809  jalr        $a1
label_36a4d0:
    if (ctx->pc == 0x36A4D0u) {
        ctx->pc = 0x36A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4CCu;
        // 0x36a4d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4D4u;
        goto label_36a4d4;
    }
    ctx->pc = 0x36A4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36A4D4u);
        ctx->pc = 0x36A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4CCu;
        // 0x36a4d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A4CCu, 0x36A4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A4D4u;
label_36a4d4:
    // 0x36a4d4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_36a4d8:
    if (ctx->pc == 0x36A4D8u) {
        ctx->pc = 0x36A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4D4u;
        // 0x36a4d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A4DCu;
        goto label_36a4dc;
    }
    ctx->pc = 0x36A4D4u;
    {
        const bool branch_taken_0x36a4d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4D4u;
        // 0x36a4d8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36a4d4) {
            ctx->pc = 0x36A4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36a4a8;
        }
    }
    ctx->pc = 0x36A4DCu;
label_36a4dc:
    // 0x36a4dc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x36a4dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36a4e0:
    // 0x36a4e0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x36a4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36a4e4:
    // 0x36a4e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36a4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36a4e8:
    // 0x36a4e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36a4e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36a4ec:
    // 0x36a4ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36a4ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36a4f0:
    // 0x36a4f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36a4f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a4f4:
    // 0x36a4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a4f8:
    // 0x36a4f8: 0x3e00008  jr          $ra
label_36a4fc:
    if (ctx->pc == 0x36A4FCu) {
        ctx->pc = 0x36A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4F8u;
        // 0x36a4fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A500u;
        goto label_fallthrough_0x36a4f8;
    }
    ctx->pc = 0x36A4F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A4F8u;
        // 0x36a4fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A4F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a4f8:
    ctx->pc = 0x36A500u;
}
