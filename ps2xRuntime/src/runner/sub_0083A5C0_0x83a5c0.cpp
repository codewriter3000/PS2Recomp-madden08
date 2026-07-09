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

// Function: sub_0083A5C0
// Address: 0x83a5c0 - 0x83a660
void sub_0083A5C0_0x83a5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A5C0_0x83a5c0");
#endif

    switch (ctx->pc) {
        case 0x83a604u: goto label_83a604;
        case 0x83a614u: goto label_83a614;
        case 0x83a61cu: goto label_83a61c;
        case 0x83a624u: goto label_83a624;
        case 0x83a62cu: goto label_83a62c;
        case 0x83a640u: goto label_83a640;
        default: break;
    }

    ctx->pc = 0x83a5c0u;

    // 0x83a5c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83a5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83a5c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83a5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83a5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83a5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83a5cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83a5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a5d4: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x83A5D4u;
    {
        const bool branch_taken_0x83a5d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A5D4u;
        // 0x83a5d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a5d4) {
            ctx->pc = 0x83A62Cu;
            goto label_83a62c;
        }
    }
    ctx->pc = 0x83A5DCu;
    // 0x83a5dc: 0x3c024658  lui         $v0, 0x4658
    ctx->pc = 0x83a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18008 << 16));
    // 0x83a5e0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83a5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83a5e4: 0x34424253  ori         $v0, $v0, 0x4253
    ctx->pc = 0x83a5e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16979);
    // 0x83a5e8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x83A5E8u;
    {
        const bool branch_taken_0x83a5e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x83A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A5E8u;
        // 0x83a5ec: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a5e8) {
            ctx->pc = 0x83A630u;
            goto label_83a630;
        }
    }
    ctx->pc = 0x83A5F0u;
    // 0x83a5f0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x83a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x83a5f4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x83A5F4u;
    {
        const bool branch_taken_0x83a5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83a5f4) {
            ctx->pc = 0x83A5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A5F4u;
            // 0x83a5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A608u;
            goto label_83a608;
        }
    }
    ctx->pc = 0x83A5FCu;
    // 0x83a5fc: 0xc20e9ee  jal         func_83A7B8
    ctx->pc = 0x83A5FCu;
    SET_GPR_U32(ctx, 31, 0x83A604u);
    ctx->pc = 0x83A7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A7B8u, 0x83A5FCu, 0x83A604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A604u;
label_83a604:
    // 0x83a604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83a604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_83a608:
    // 0x83a608: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83a608u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a60c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83A60Cu;
    SET_GPR_U32(ctx, 31, 0x83A614u);
    ctx->pc = 0x83A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A60Cu;
    // 0x83a610: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83A60Cu, 0x83A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A614u;
label_83a614:
    // 0x83a614: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83A614u;
    SET_GPR_U32(ctx, 31, 0x83A61Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83A614u, 0x83A61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A61Cu;
label_83a61c:
    // 0x83a61c: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x83A61Cu;
    SET_GPR_U32(ctx, 31, 0x83A624u);
    ctx->pc = 0x83A620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A61Cu;
    // 0x83a620: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x83A61Cu, 0x83A624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A624u;
label_83a624:
    // 0x83a624: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83A624u;
    SET_GPR_U32(ctx, 31, 0x83A62Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83A624u, 0x83A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A62Cu;
label_83a62c:
    // 0x83a62c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x83a62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_83a630:
    // 0x83a630: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x83A630u;
    {
        const bool branch_taken_0x83a630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83a630) {
            ctx->pc = 0x83A634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A630u;
            // 0x83a634: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A644u;
            goto label_83a644;
        }
    }
    ctx->pc = 0x83A638u;
    // 0x83a638: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x83A638u;
    SET_GPR_U32(ctx, 31, 0x83A640u);
    ctx->pc = 0x83A63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A638u;
    // 0x83a63c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x83A638u, 0x83A640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A640u;
label_83a640:
    // 0x83a640: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83a640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83a644:
    // 0x83a644: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83a644u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a64c: 0x3e00008  jr          $ra
    ctx->pc = 0x83A64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A64Cu;
        // 0x83a650: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A654u;
    // 0x83a654: 0x0  nop
    ctx->pc = 0x83a654u;
    // NOP
    // 0x83a658: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x83a658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x83a65c: 0x0  nop
    ctx->pc = 0x83a65cu;
    // NOP
}
