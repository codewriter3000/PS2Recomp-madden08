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

// Function: FUN_007470e8
// Address: 0x7470e8 - 0x747108
void FUN_007470e8_0x7470e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007470e8_0x7470e8");
#endif

    switch (ctx->pc) {
        case 0x7470fcu: goto label_7470fc;
        default: break;
    }

    ctx->pc = 0x7470e8u;

    // 0x7470e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7470e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7470ec: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7470ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7470f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7470f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7470f4: 0xc117104  jal         func_45C410
    ctx->pc = 0x7470F4u;
    SET_GPR_U32(ctx, 31, 0x7470FCu);
    ctx->pc = 0x7470F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7470F4u;
    // 0x7470f8: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x7470F4u, 0x7470FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7470FCu;
label_7470fc:
    // 0x7470fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7470fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x747100: 0x3e00008  jr          $ra
    ctx->pc = 0x747100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747100u;
        // 0x747104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747108u;
}
