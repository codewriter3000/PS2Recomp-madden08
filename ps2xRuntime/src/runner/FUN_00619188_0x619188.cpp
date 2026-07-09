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

// Function: FUN_00619188
// Address: 0x619188 - 0x6191b0
void FUN_00619188_0x619188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619188_0x619188");
#endif

    switch (ctx->pc) {
        case 0x619198u: goto label_619198;
        default: break;
    }

    ctx->pc = 0x619188u;

    // 0x619188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x619188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61918c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61918cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619190: 0xc1862f4  jal         func_618BD0
    ctx->pc = 0x619190u;
    SET_GPR_U32(ctx, 31, 0x619198u);
    ctx->pc = 0x618BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BD0u, 0x619190u, 0x619198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619198u;
label_619198:
    // 0x619198: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x619198u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61919c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61919Cu;
    {
        const bool branch_taken_0x61919c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x61919c) {
            ctx->pc = 0x6191A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61919Cu;
            // 0x6191a0: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6191A4u;
            goto label_6191a4;
        }
    }
    ctx->pc = 0x6191A4u;
label_6191a4:
    // 0x6191a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6191a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6191a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6191A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6191ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6191A8u;
        // 0x6191ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6191A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6191B0u;
}
