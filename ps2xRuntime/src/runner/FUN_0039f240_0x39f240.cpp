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

// Function: FUN_0039f240
// Address: 0x39f240 - 0x39f270
void FUN_0039f240_0x39f240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f240_0x39f240");
#endif

    switch (ctx->pc) {
        case 0x39f25cu: goto label_39f25c;
        case 0x39f264u: goto label_39f264;
        default: break;
    }

    ctx->pc = 0x39f240u;

    // 0x39f240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f244: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f248: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39F248u;
    {
        const bool branch_taken_0x39f248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F248u;
        // 0x39f24c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f248) {
            ctx->pc = 0x39F25Cu;
            goto label_39f25c;
        }
    }
    ctx->pc = 0x39F250u;
    // 0x39f250: 0x8f823c28  lw          $v0, 0x3C28($gp)
    ctx->pc = 0x39f250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
    // 0x39f254: 0xc0e2aa4  jal         func_38AA90
    ctx->pc = 0x39F254u;
    SET_GPR_U32(ctx, 31, 0x39F25Cu);
    ctx->pc = 0x39F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F254u;
    // 0x39f258: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38AA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38AA90u, 0x39F254u, 0x39F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F25Cu;
label_39f25c:
    // 0x39f25c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F25Cu;
    SET_GPR_U32(ctx, 31, 0x39F264u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F25Cu, 0x39F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F264u;
label_39f264:
    // 0x39f264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f268: 0x3e00008  jr          $ra
    ctx->pc = 0x39F268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F268u;
        // 0x39f26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F270u;
}
