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

// Function: FUN_005cfc88
// Address: 0x5cfc88 - 0x5cfca8
void FUN_005cfc88_0x5cfc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cfc88_0x5cfc88");
#endif

    switch (ctx->pc) {
        case 0x5cfc98u: goto label_5cfc98;
        default: break;
    }

    ctx->pc = 0x5cfc88u;

    // 0x5cfc88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cfc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cfc8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cfc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cfc90: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CFC90u;
    SET_GPR_U32(ctx, 31, 0x5CFC98u);
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CFC90u, 0x5CFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CFC98u;
label_5cfc98:
    // 0x5cfc98: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5cfc98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cfc9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cfc9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cfca0: 0x3e00008  jr          $ra
    ctx->pc = 0x5CFCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CFCA0u;
        // 0x5cfca4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CFCA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CFCA8u;
}
