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

// Function: FUN_00363820
// Address: 0x363820 - 0x363860
void FUN_00363820_0x363820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363820_0x363820");
#endif

    switch (ctx->pc) {
        case 0x363840u: goto label_363840;
        case 0x36384cu: goto label_36384c;
        default: break;
    }

    ctx->pc = 0x363820u;

    // 0x363820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x363820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x363824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x363824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x363828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36382c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36382cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363830: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x363830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x363834: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x363834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x363838: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x363838u;
    SET_GPR_U32(ctx, 31, 0x363840u);
    ctx->pc = 0x36383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363838u;
    // 0x36383c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x363838u, 0x363840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363840u;
label_363840:
    // 0x363840: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x363840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x363844: 0xc115d5a  jal         func_457568
    ctx->pc = 0x363844u;
    SET_GPR_U32(ctx, 31, 0x36384Cu);
    ctx->pc = 0x363848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363844u;
    // 0x363848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363844u, 0x36384Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36384Cu;
label_36384c:
    // 0x36384c: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x36384cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
    // 0x363850: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x363850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x363854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x363858: 0x3e00008  jr          $ra
    ctx->pc = 0x363858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363858u;
        // 0x36385c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363860u;
}
