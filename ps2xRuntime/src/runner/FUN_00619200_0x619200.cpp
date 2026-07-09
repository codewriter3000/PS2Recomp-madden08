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

// Function: FUN_00619200
// Address: 0x619200 - 0x619228
void FUN_00619200_0x619200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619200_0x619200");
#endif

    switch (ctx->pc) {
        case 0x619210u: goto label_619210;
        default: break;
    }

    ctx->pc = 0x619200u;

    // 0x619200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x619200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x619204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619208: 0xc1862f4  jal         func_618BD0
    ctx->pc = 0x619208u;
    SET_GPR_U32(ctx, 31, 0x619210u);
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x619208u, 0x619210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619210u;
label_619210:
    // 0x619210: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x619210u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x619214: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x619214u;
    {
        const bool branch_taken_0x619214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x619214) {
            ctx->pc = 0x619218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619214u;
            // 0x619218: 0xc4400004  lwc1        $f0, 0x4($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x61921Cu;
            goto label_61921c;
        }
    }
    ctx->pc = 0x61921Cu;
label_61921c:
    // 0x61921c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61921cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619220: 0x3e00008  jr          $ra
    ctx->pc = 0x619220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619220u;
        // 0x619224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619228u;
}
