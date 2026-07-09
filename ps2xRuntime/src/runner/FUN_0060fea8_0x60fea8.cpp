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

// Function: FUN_0060fea8
// Address: 0x60fea8 - 0x60fec8
void FUN_0060fea8_0x60fea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060fea8_0x60fea8");
#endif

    switch (ctx->pc) {
        case 0x60feb8u: goto label_60feb8;
        default: break;
    }

    ctx->pc = 0x60fea8u;

    // 0x60fea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x60fea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60feac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60feacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60feb0: 0xc1833d2  jal         func_60CF48
    ctx->pc = 0x60FEB0u;
    SET_GPR_U32(ctx, 31, 0x60FEB8u);
    ctx->pc = 0x60CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60CF48u, 0x60FEB0u, 0x60FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60FEB8u;
label_60feb8:
    // 0x60feb8: 0x93829be9  lbu         $v0, -0x6417($gp)
    ctx->pc = 0x60feb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941673)));
    // 0x60febc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60febcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60fec0: 0x3e00008  jr          $ra
    ctx->pc = 0x60FEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60FEC0u;
        // 0x60fec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60FEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60FEC8u;
}
