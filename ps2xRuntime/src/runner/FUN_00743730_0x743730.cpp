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

// Function: FUN_00743730
// Address: 0x743730 - 0x743778
void FUN_00743730_0x743730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00743730_0x743730");
#endif

    switch (ctx->pc) {
        case 0x743758u: goto label_743758;
        case 0x743760u: goto label_743760;
        case 0x743768u: goto label_743768;
        default: break;
    }

    ctx->pc = 0x743730u;

    // 0x743730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x743730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x743734: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x743734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x743738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74373c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74373cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743740: 0xae000114  sw          $zero, 0x114($s0)
    ctx->pc = 0x743740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 0));
    // 0x743744: 0xae000118  sw          $zero, 0x118($s0)
    ctx->pc = 0x743744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 0));
    // 0x743748: 0xae00011c  sw          $zero, 0x11C($s0)
    ctx->pc = 0x743748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 284), GPR_U32(ctx, 0));
    // 0x74374c: 0xae0004b0  sw          $zero, 0x4B0($s0)
    ctx->pc = 0x74374cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1200), GPR_U32(ctx, 0));
    // 0x743750: 0xc1d0dde  jal         func_743778
    ctx->pc = 0x743750u;
    SET_GPR_U32(ctx, 31, 0x743758u);
    ctx->pc = 0x743754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743750u;
    // 0x743754: 0xae0004b4  sw          $zero, 0x4B4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743778u, 0x743750u, 0x743758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743758u;
label_743758:
    // 0x743758: 0xc1d1316  jal         func_744C58
    ctx->pc = 0x743758u;
    SET_GPR_U32(ctx, 31, 0x743760u);
    ctx->pc = 0x74375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743758u;
    // 0x74375c: 0x260404c0  addiu       $a0, $s0, 0x4C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744C58u, 0x743758u, 0x743760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743760u;
label_743760:
    // 0x743760: 0xc1d0dc0  jal         func_743700
    ctx->pc = 0x743760u;
    SET_GPR_U32(ctx, 31, 0x743768u);
    ctx->pc = 0x743764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743760u;
    // 0x743764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743700u, 0x743760u, 0x743768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743768u;
label_743768:
    // 0x743768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x743768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74376c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74376cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743770: 0x3e00008  jr          $ra
    ctx->pc = 0x743770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743770u;
        // 0x743774: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743778u;
}
