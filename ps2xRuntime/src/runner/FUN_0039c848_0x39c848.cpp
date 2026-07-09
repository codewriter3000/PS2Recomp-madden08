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

// Function: FUN_0039c848
// Address: 0x39c848 - 0x39c8b8
void FUN_0039c848_0x39c848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c848_0x39c848");
#endif

    switch (ctx->pc) {
        case 0x39c848u: goto label_39c848;
        case 0x39c84cu: goto label_39c84c;
        case 0x39c850u: goto label_39c850;
        case 0x39c854u: goto label_39c854;
        case 0x39c858u: goto label_39c858;
        case 0x39c85cu: goto label_39c85c;
        case 0x39c860u: goto label_39c860;
        case 0x39c864u: goto label_39c864;
        case 0x39c868u: goto label_39c868;
        case 0x39c86cu: goto label_39c86c;
        case 0x39c870u: goto label_39c870;
        case 0x39c874u: goto label_39c874;
        case 0x39c878u: goto label_39c878;
        case 0x39c87cu: goto label_39c87c;
        case 0x39c880u: goto label_39c880;
        case 0x39c884u: goto label_39c884;
        case 0x39c888u: goto label_39c888;
        case 0x39c88cu: goto label_39c88c;
        case 0x39c890u: goto label_39c890;
        case 0x39c894u: goto label_39c894;
        case 0x39c898u: goto label_39c898;
        case 0x39c89cu: goto label_39c89c;
        case 0x39c8a0u: goto label_39c8a0;
        case 0x39c8a4u: goto label_39c8a4;
        case 0x39c8a8u: goto label_39c8a8;
        case 0x39c8acu: goto label_39c8ac;
        case 0x39c8b0u: goto label_39c8b0;
        case 0x39c8b4u: goto label_39c8b4;
        default: break;
    }

    ctx->pc = 0x39c848u;

label_39c848:
    // 0x39c848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39c848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39c84c:
    // 0x39c84c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c84cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39c850:
    // 0x39c850: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39c854:
    // 0x39c854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39c854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39c858:
    // 0x39c858: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39c85c:
    if (ctx->pc == 0x39C85Cu) {
        ctx->pc = 0x39C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C858u;
        // 0x39c85c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C860u;
        goto label_39c860;
    }
    ctx->pc = 0x39C858u;
    {
        const bool branch_taken_0x39c858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C858u;
        // 0x39c85c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c858) {
            ctx->pc = 0x39C89Cu;
            goto label_39c89c;
        }
    }
    ctx->pc = 0x39C860u;
label_39c860:
    // 0x39c860: 0x8f913a30  lw          $s1, 0x3A30($gp)
    ctx->pc = 0x39c860u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14896)));
label_39c864:
    // 0x39c864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x39c864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39c868:
    // 0x39c868: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x39c868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_39c86c:
    // 0x39c86c: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x39c86cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_39c870:
    // 0x39c870: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x39c870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_39c874:
    // 0x39c874: 0xc0e94d2  jal         func_3A5348
label_39c878:
    if (ctx->pc == 0x39C878u) {
        ctx->pc = 0x39C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C874u;
        // 0x39c878: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C87Cu;
        goto label_39c87c;
    }
    ctx->pc = 0x39C874u;
    SET_GPR_U32(ctx, 31, 0x39C87Cu);
    ctx->pc = 0x39C878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C874u;
    // 0x39c878: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39C874u, 0x39C87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C87Cu;
label_39c87c:
    // 0x39c87c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39c87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39c880:
    // 0x39c880: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x39c880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39c884:
    // 0x39c884: 0x40f809  jalr        $v0
label_39c888:
    if (ctx->pc == 0x39C888u) {
        ctx->pc = 0x39C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C884u;
        // 0x39c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C88Cu;
        goto label_39c88c;
    }
    ctx->pc = 0x39C884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39C88Cu);
        ctx->pc = 0x39C888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C884u;
        // 0x39c888: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C884u, 0x39C88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39C88Cu;
label_39c88c:
    // 0x39c88c: 0xc0e950e  jal         func_3A5438
label_39c890:
    if (ctx->pc == 0x39C890u) {
        ctx->pc = 0x39C890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C88Cu;
        // 0x39c890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C894u;
        goto label_39c894;
    }
    ctx->pc = 0x39C88Cu;
    SET_GPR_U32(ctx, 31, 0x39C894u);
    ctx->pc = 0x39C890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C88Cu;
    // 0x39c890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39C88Cu, 0x39C894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C894u;
label_39c894:
    // 0x39c894: 0x10000004  b           . + 4 + (0x4 << 2)
label_39c898:
    if (ctx->pc == 0x39C898u) {
        ctx->pc = 0x39C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C894u;
        // 0x39c898: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C89Cu;
        goto label_39c89c;
    }
    ctx->pc = 0x39C894u;
    {
        const bool branch_taken_0x39c894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C894u;
        // 0x39c898: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c894) {
            ctx->pc = 0x39C8A8u;
            goto label_39c8a8;
        }
    }
    ctx->pc = 0x39C89Cu;
label_39c89c:
    // 0x39c89c: 0xc0e94f0  jal         func_3A53C0
label_39c8a0:
    if (ctx->pc == 0x39C8A0u) {
        ctx->pc = 0x39C8A4u;
        goto label_39c8a4;
    }
    ctx->pc = 0x39C89Cu;
    SET_GPR_U32(ctx, 31, 0x39C8A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C89Cu, 0x39C8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C8A4u;
label_39c8a4:
    // 0x39c8a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39c8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39c8a8:
    // 0x39c8a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39c8a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39c8ac:
    // 0x39c8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39c8b0:
    // 0x39c8b0: 0x3e00008  jr          $ra
label_39c8b4:
    if (ctx->pc == 0x39C8B4u) {
        ctx->pc = 0x39C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8B0u;
        // 0x39c8b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39C8B8u;
        goto label_fallthrough_0x39c8b0;
    }
    ctx->pc = 0x39C8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C8B0u;
        // 0x39c8b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39c8b0:
    ctx->pc = 0x39C8B8u;
}
