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

// Function: FUN_00447218
// Address: 0x447218 - 0x447244
void FUN_00447218_0x447218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00447218_0x447218");
#endif

    switch (ctx->pc) {
        case 0x44722cu: goto label_44722c;
        case 0x447234u: goto label_447234;
        default: break;
    }

    ctx->pc = 0x447218u;

    // 0x447218: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44721c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44721cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447224: 0xc111c08  jal         func_447020
    ctx->pc = 0x447224u;
    SET_GPR_U32(ctx, 31, 0x44722Cu);
    ctx->pc = 0x447228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447224u;
    // 0x447228: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447020u, 0x447224u, 0x44722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44722Cu;
label_44722c:
    // 0x44722c: 0xc111c18  jal         func_447060
    ctx->pc = 0x44722Cu;
    SET_GPR_U32(ctx, 31, 0x447234u);
    ctx->pc = 0x447230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44722Cu;
    // 0x447230: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x447060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x447060u, 0x44722Cu, 0x447234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447234u;
label_447234:
    // 0x447234: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x447234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x447238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44723c: 0x3e00008  jr          $ra
    ctx->pc = 0x44723Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44723Cu;
        // 0x447240: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44723Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447244u;
}
