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

// Function: sub_0045A760
// Address: 0x45a760 - 0x45a798
void sub_0045A760_0x45a760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045A760_0x45a760");
#endif

    switch (ctx->pc) {
        case 0x45a780u: goto label_45a780;
        default: break;
    }

    ctx->pc = 0x45a760u;

    // 0x45a760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45a760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45a764: 0x3c057479  lui         $a1, 0x7479
    ctx->pc = 0x45a764u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29817 << 16));
    // 0x45a768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45a76c: 0x34a57065  ori         $a1, $a1, 0x7065
    ctx->pc = 0x45a76cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28773);
    // 0x45a770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45a770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a774: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45a774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a778: 0xc0f8b70  jal         func_3E2DC0
    ctx->pc = 0x45A778u;
    SET_GPR_U32(ctx, 31, 0x45A780u);
    ctx->pc = 0x45A77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A778u;
    // 0x45a77c: 0x8c840080  lw          $a0, 0x80($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DC0u, 0x45A778u, 0x45A780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A780u;
label_45a780:
    // 0x45a780: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x45a780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x45a784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45a784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45a788: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x45a788u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x45a78c: 0x3e00008  jr          $ra
    ctx->pc = 0x45A78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A78Cu;
        // 0x45a790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45A78Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45A794u;
    // 0x45a794: 0x0  nop
    ctx->pc = 0x45a794u;
    // NOP
}
