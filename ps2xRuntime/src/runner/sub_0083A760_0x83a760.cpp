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

// Function: sub_0083A760
// Address: 0x83a760 - 0x83a7b8
void sub_0083A760_0x83a760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A760_0x83a760");
#endif

    switch (ctx->pc) {
        case 0x83a788u: goto label_83a788;
        case 0x83a794u: goto label_83a794;
        default: break;
    }

    ctx->pc = 0x83a760u;

    // 0x83a760: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83a760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83a764: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83a764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83a768: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83a768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83a76c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83a76cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83a770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83a774: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x83a774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x83a778: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83A778u;
    {
        const bool branch_taken_0x83a778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A778u;
        // 0x83a77c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a778) {
            ctx->pc = 0x83A788u;
            goto label_83a788;
        }
    }
    ctx->pc = 0x83A780u;
    // 0x83a780: 0xc20e9ee  jal         func_83A7B8
    ctx->pc = 0x83A780u;
    SET_GPR_U32(ctx, 31, 0x83A788u);
    ctx->pc = 0x83A7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A7B8u, 0x83A780u, 0x83A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A788u;
label_83a788:
    // 0x83a788: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83a788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a78c: 0xc1e66a6  jal         func_799A98
    ctx->pc = 0x83A78Cu;
    SET_GPR_U32(ctx, 31, 0x83A794u);
    ctx->pc = 0x83A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A78Cu;
    // 0x83a790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799A98u, 0x83A78Cu, 0x83A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A794u;
label_83a794:
    // 0x83a794: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x83a794u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x83a798: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x83a798u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x83a79c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a79cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a7a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83a7a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83a7a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83a7a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83a7a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a7a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a7ac: 0x3e00008  jr          $ra
    ctx->pc = 0x83A7ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A7ACu;
        // 0x83a7b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A7ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A7B4u;
    // 0x83a7b4: 0x0  nop
    ctx->pc = 0x83a7b4u;
    // NOP
}
