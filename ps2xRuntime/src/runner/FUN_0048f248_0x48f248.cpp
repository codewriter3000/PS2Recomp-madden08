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

// Function: FUN_0048f248
// Address: 0x48f248 - 0x48f280
void FUN_0048f248_0x48f248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048f248_0x48f248");
#endif

    switch (ctx->pc) {
        case 0x48f270u: goto label_48f270;
        default: break;
    }

    ctx->pc = 0x48f248u;

    // 0x48f248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48f248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48f24c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x48f24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x48f250: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x48f250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f254: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x48f254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x48f258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48f258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48f25c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x48f25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f260: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x48f260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x48f264: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x48f264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x48f268: 0xc2069ec  jal         func_81A7B0
    ctx->pc = 0x48F268u;
    SET_GPR_U32(ctx, 31, 0x48F270u);
    ctx->pc = 0x48F26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F268u;
    // 0x48f26c: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A7B0u, 0x48F268u, 0x48F270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F270u;
label_48f270:
    // 0x48f270: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48f270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f274: 0xaf8289f0  sw          $v0, -0x7610($gp)
    ctx->pc = 0x48f274u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937072), GPR_U32(ctx, 2));
    // 0x48f278: 0x3e00008  jr          $ra
    ctx->pc = 0x48F278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F278u;
        // 0x48f27c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F280u;
}
