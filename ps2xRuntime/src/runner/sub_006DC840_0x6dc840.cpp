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

// Function: sub_006DC840
// Address: 0x6dc840 - 0x6dc8b8
void sub_006DC840_0x6dc840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC840_0x6dc840");
#endif

    switch (ctx->pc) {
        case 0x6dc860u: goto label_6dc860;
        case 0x6dc874u: goto label_6dc874;
        case 0x6dc884u: goto label_6dc884;
        case 0x6dc89cu: goto label_6dc89c;
        default: break;
    }

    ctx->pc = 0x6dc840u;

    // 0x6dc840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dc840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dc844: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dc844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dc848: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dc848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dc84c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dc84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc850: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dc850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dc854: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dc854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc858: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x6DC858u;
    SET_GPR_U32(ctx, 31, 0x6DC860u);
    ctx->pc = 0x6DC85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC858u;
    // 0x6dc85c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x6DC858u, 0x6DC860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC860u;
label_6dc860:
    // 0x6dc860: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6dc860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dc864: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC864u;
    {
        const bool branch_taken_0x6dc864 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6DC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC864u;
        // 0x6dc868: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc864) {
            ctx->pc = 0x6DC88Cu;
            goto label_6dc88c;
        }
    }
    ctx->pc = 0x6DC86Cu;
    // 0x6dc86c: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x6DC86Cu;
    SET_GPR_U32(ctx, 31, 0x6DC874u);
    ctx->pc = 0x6DC870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC86Cu;
    // 0x6dc870: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x6DC86Cu, 0x6DC874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC874u;
label_6dc874:
    // 0x6dc874: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6dc874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc878: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6dc878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc87c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x6DC87Cu;
    SET_GPR_U32(ctx, 31, 0x6DC884u);
    ctx->pc = 0x6DC880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC87Cu;
    // 0x6dc880: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x6DC87Cu, 0x6DC884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC884u;
label_6dc884:
    // 0x6dc884: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DC884u;
    {
        const bool branch_taken_0x6dc884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC884u;
        // 0x6dc888: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc884) {
            ctx->pc = 0x6DC8A0u;
            goto label_6dc8a0;
        }
    }
    ctx->pc = 0x6DC88Cu;
label_6dc88c:
    // 0x6dc88c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dc88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc890: 0x24a599c0  addiu       $a1, $a1, -0x6640
    ctx->pc = 0x6dc890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941120));
    // 0x6dc894: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DC894u;
    SET_GPR_U32(ctx, 31, 0x6DC89Cu);
    ctx->pc = 0x6DC898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC894u;
    // 0x6dc898: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DC894u, 0x6DC89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC89Cu;
label_6dc89c:
    // 0x6dc89c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6dc89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6dc8a0:
    // 0x6dc8a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dc8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc8a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dc8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc8a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dc8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC8ACu;
        // 0x6dc8b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC8B4u;
    // 0x6dc8b4: 0x0  nop
    ctx->pc = 0x6dc8b4u;
    // NOP
}
