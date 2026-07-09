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

// Function: sub_003C2730
// Address: 0x3c2730 - 0x3c2798
void sub_003C2730_0x3c2730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2730_0x3c2730");
#endif

    switch (ctx->pc) {
        case 0x3c2764u: goto label_3c2764;
        case 0x3c2780u: goto label_3c2780;
        default: break;
    }

    ctx->pc = 0x3c2730u;

    // 0x3c2730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c2730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c2734: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c2738: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c273c: 0x24422d38  addiu       $v0, $v0, 0x2D38
    ctx->pc = 0x3c273cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11576));
    // 0x3c2740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c2740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c2744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c2744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c274c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3c274cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3c2750: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c2750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3c2754: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C2754u;
    {
        const bool branch_taken_0x3c2754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2754u;
        // 0x3c2758: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2754) {
            ctx->pc = 0x3C2764u;
            goto label_3c2764;
        }
    }
    ctx->pc = 0x3C275Cu;
    // 0x3c275c: 0xc0f09e6  jal         func_3C2798
    ctx->pc = 0x3C275Cu;
    SET_GPR_U32(ctx, 31, 0x3C2764u);
    ctx->pc = 0x3C2798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2798u, 0x3C275Cu, 0x3C2764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2764u;
label_3c2764:
    // 0x3c2764: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c2764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c2768: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3c2768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3c276c: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3c276cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3c2770: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3C2770u;
    {
        const bool branch_taken_0x3c2770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2770u;
        // 0x3c2774: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2770) {
            ctx->pc = 0x3C2780u;
            goto label_3c2780;
        }
    }
    ctx->pc = 0x3C2778u;
    // 0x3c2778: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3C2778u;
    SET_GPR_U32(ctx, 31, 0x3C2780u);
    ctx->pc = 0x3C277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2778u;
    // 0x3c277c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3C2778u, 0x3C2780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2780u;
label_3c2780:
    // 0x3c2780: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c2784: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c2784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c2788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c278c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C278Cu;
        // 0x3c2790: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2794u;
    // 0x3c2794: 0x0  nop
    ctx->pc = 0x3c2794u;
    // NOP
}
