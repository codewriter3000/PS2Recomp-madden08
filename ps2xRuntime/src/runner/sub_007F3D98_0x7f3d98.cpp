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

// Function: sub_007F3D98
// Address: 0x7f3d98 - 0x7f3dc8
void sub_007F3D98_0x7f3d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F3D98_0x7f3d98");
#endif

    switch (ctx->pc) {
        case 0x7f3db0u: goto label_7f3db0;
        case 0x7f3db8u: goto label_7f3db8;
        default: break;
    }

    ctx->pc = 0x7f3d98u;

    // 0x7f3d98: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7f3d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3d9c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f3d9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f3da0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7f3da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3da4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f3da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f3da8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x7F3DA8u;
    SET_GPR_U32(ctx, 31, 0x7F3DB0u);
    ctx->pc = 0x7F3DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3DA8u;
    // 0x7f3dac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x7F3DA8u, 0x7F3DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3DB0u;
label_7f3db0:
    // 0x7f3db0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x7F3DB0u;
    SET_GPR_U32(ctx, 31, 0x7F3DB8u);
    ctx->pc = 0x7F3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3DB0u;
    // 0x7f3db4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x7F3DB0u, 0x7F3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3DB8u;
label_7f3db8:
    // 0x7f3db8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f3db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F3DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3DBCu;
        // 0x7f3dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3DC4u;
    // 0x7f3dc4: 0x0  nop
    ctx->pc = 0x7f3dc4u;
    // NOP
}
